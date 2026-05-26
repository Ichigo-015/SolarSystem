#include "gl/glut.h"
#include "stdlib.h"
#include "math.h"

#define PI 3.14

static float angle = 0.0;
const int n = 7200;
const int radius_mercury = 50;
const int radius_venus = 80;
const int radius_earth = 100;
const int radius_moon = 10;
const int radius_mars = 120;
const int radius_jupiter = 150;
const int radius_saturn = 180;
const int radius_uranus = 210;
const int radius_neptune = 240;

static GLfloat x = 0;
static GLfloat y = 0;
static GLfloat z = 300;
static GLfloat xRot = 0;
static GLfloat yRot = 0;


void timer(int p)   //ｶｨﾊｱﾆﾘｵｯﾊ
{
	glutPostRedisplay();
	angle += 1.0f;
	glutTimerFunc(10, timer, 0);
}
void SetupRC()
{
	// 设置光源参数
	GLfloat	ambientLight[] = { 0.2, 0.2, 0.2, 1.0f };//环境光
	GLfloat	diffuseLight[] = { 0.6f, 0.6f, 0.6f, 1.0f };//漫反射
	//GLfloat	specularLight[] = { 1.0f, 1.0f, 1.0f, 1.0f };//镜面反射
	GLfloat	lightPos[] = { 0, 0, 800, 1.0f };//齐次坐标中的光源位置
	glEnable(GL_DEPTH_TEST);		// 使能深度检测
	glEnable(GL_COLOR_MATERIAL);	// 使能材质
	glEnable(GL_LIGHTING);		// 使能光照
	glLightfv(GL_LIGHT0, GL_AMBIENT, ambientLight);
	//glLightfv(GL_LIGHT0, GL_DIFFUSE, diffuseLight);
	//glLightfv(GL_LIGHT0, GL_SPECULAR, specularLight);
	glLightfv(GL_LIGHT0, GL_POSITION, lightPos);
	glEnable(GL_LIGHT0);			// 启用灯光 0
	glColorMaterial(GL_FRONT, GL_AMBIENT_AND_DIFFUSE);
	glMaterialfv(GL_FRONT, GL_SPECULAR, diffuseLight);
	//glMaterialfv(GL_FRONT, GL_SPECULAR, specularLight);
	glMateriali(GL_FRONT, GL_SHININESS, 100);//镜面反射指数
	glClearColor(0.0f, 0.0f, 0.0f, 1.0f);	// 设置背景色
}

void draw_kidou(int R)
{
	glPushMatrix();

	glRotatef(1, -1.0, 1.0, 0);

	glColor3f(255, 255, 255);

	glBegin(GL_LINE_LOOP);
	for (int i = 0; i < n; ++i)
		glVertex3f(R * cos(2 * PI / n * i), R * sin(2 * PI / n * i), 0);

	glEnd();

	glPopMatrix();

}

void RenderScene()
{
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

	if (xRot != 0)
	{
		glRotatef(xRot, 1.0f, 0.0f, 0.0f);
		xRot = 0;
	}

	if (yRot != 0)
	{
		glRotatef(yRot, 0.0f, 1.0f, 0.0f);
		yRot = 0;
	}

	draw_kidou(radius_mercury);
	draw_kidou(radius_venus);
	draw_kidou(radius_earth);
	draw_kidou(radius_mars);
	draw_kidou(radius_jupiter);
	draw_kidou(radius_saturn);
	draw_kidou(radius_uranus);
	draw_kidou(radius_neptune);


	glPushMatrix(); //太陽
	glColor3ub(255, 169, 2);
	glutSolidSphere(40, 100, 100);
	glPopMatrix();



	glPushMatrix(); //マーキュリー
	glColor3ub(101, 152, 227);
	glRotatef(angle / 0.241, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_mercury, 0, 0);
	glutSolidSphere(3.5, 20, 20);
	glPopMatrix();

	glPushMatrix(); //ヴィーナス
	glColor3ub(185, 116, 49);
	glRotatef(angle / 0.615, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_venus, 0, 0);
	glutSolidSphere(4.9, 20, 20);
	glPopMatrix();

	glPushMatrix(); //地球
	glColor3ub(89, 132, 185);
	glRotatef(angle, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_earth, 0, 0);
	glutSolidSphere(5, 20, 20);
	glPopMatrix();

	glPushMatrix(); //つき
	glColor3ub(145, 143, 145);
	glRotatef(angle, 0.0f, 0.0f, 1.0f);
	glTranslatef(100, 0, 0);
	draw_kidou(radius_moon);
	glRotatef(12.17 * angle, 0.0f, 0.0f, 1.0f);
	glTranslatef(10, 0, 0);
	glutSolidSphere(1.25, 20, 20);
	glPopMatrix();

	glPushMatrix(); //マース
	glColor3ub(242, 124, 5);
	glRotatef(angle / 1.881, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_mars, 0, 0);
	glutSolidSphere(4, 20, 20);
	glPopMatrix();

	glPushMatrix(); //ジュピター
	glColor3ub(131, 96, 77);
	glRotatef(angle / 11.862, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_jupiter, 0, 0);
	glutSolidSphere(11, 20, 20);
	glPopMatrix();

	glPushMatrix(); //サターン
	glColor3ub(233, 209, 169);
	glRotatef(angle / 29.459, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_saturn, 0, 0);
	glutSolidSphere(10, 20, 20);

	glutWireTorus(2, 14, 2, 7200);
	glPopMatrix();

	glPushMatrix(); //ウラヌス
	glColor3ub(100, 181, 234);
	glRotatef(angle / 84.023, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_uranus, 0, 0);
	glutSolidSphere(7, 100, 100);
	glutWireTorus(1, 13, 2, 7200);
	glPopMatrix();

	glPushMatrix(); //ネプチューン
	glColor3ub(50, 137, 255);
	glRotatef(angle / 164.772, 0.0f, 0.0f, 1.0f);
	glTranslatef(radius_neptune, 0, 0);
	glutSolidSphere(6.5, 100, 100);
	glPopMatrix();

	glPopMatrix();

	glutSwapBuffers();
}

void changeSize(int w, int h)
{
	if (h == 0)
		h = 1;     // 防止除数即高度为0
	float ratio = 1.0 * w / h;        //计算窗口的宽高比
	glMatrixMode(GL_PROJECTION); //将当前矩阵设置为投影方式    
	glLoadIdentity();          // 单位化投影矩阵         
	glViewport(0, 0, w, h);      // 设置视口位置和大小 
	gluPerspective(60.0, ratio, 1.0, 1000.0);   //设置透视投影矩阵
	glMatrixMode(GL_MODELVIEW);   //设置模型视图矩阵      
	glLoadIdentity();         // 单位化模型视图矩阵
	gluLookAt(x, y, z, x, y, 0, 0.0f, 1.0f, 0.0f);   //设置视点位置
}

void SpecialKey(GLint PressKey, GLint xMouse, GLint yMouse)
{
	switch (PressKey)
	{
	case GLUT_KEY_UP:
		xRot -= 2.0f;
		break;
	case GLUT_KEY_DOWN:
		xRot += 2.0f;
		break;
	case GLUT_KEY_LEFT:
		yRot -= 2.0f;
		break;
	case GLUT_KEY_RIGHT:
		yRot += 2.0f;
		break;
	}
	xRot = (GLfloat)((const int)xRot % 360);
	yRot = (GLfloat)((const int)yRot % 360);

	glutPostRedisplay();
}void scale(int x_, int y_, int z_){	x += x_;	y += y_;	z += z_;	glLoadIdentity();	gluLookAt(x, y, z, x, y, 0, 0, 1, 0);}void Keyboard(unsigned char key, int x, int y)
{
	if (key == 'x' || key == 'X')
	{
		scale(0, 0, 3);
		glutPostRedisplay();

	}
	if (key == 'z' || key == 'Z')
	{
		scale(0, 0, -3);
		glutPostRedisplay();
	}
	if (key == 'a' || key == 'A')
	{
		scale(-3, 0, 0);
		glutPostRedisplay();
	}
	if (key == 'd' || key == 'D')
	{
		scale(3, 0, 0);
		glutPostRedisplay();
	}
	if (key == 'w' || key == 'W')
	{
		scale(0, 3, 0);
		glutPostRedisplay();
	}
	if (key == 's' || key == 'S')
	{
		scale(0, -3, 0);
		glutPostRedisplay();
	}
	else if (key == 0x1b)
		exit(0);
}
void main(int argc, char** argv)
{
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_DEPTH | GLUT_RGB);
	glutInitWindowPosition(0, 0);
	glutInitWindowSize(2560, 1600);
	glutCreateWindow("ソーラーシステム");
	SetupRC();
	glutDisplayFunc(RenderScene);
	glutTimerFunc(10, timer, 0);
	glutReshapeFunc(changeSize);
	glutSpecialFunc(SpecialKey);
	glutKeyboardFunc(Keyboard);
	glutMainLoop();
}