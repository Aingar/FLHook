//////////////////////////////////////////////////////////////////////
//	Project FLCoreSDK v1.1, modified for use in FLHook Plugin version
//--------------------------
//
//	File:			FLCoreDefs.h
//	Module:			
//	Description:	Common declarations
//
//	Web: www.skif.be/flcoresdk.php
//  
//
//////////////////////////////////////////////////////////////////////
#ifndef _FLCOREDEFS_H_
#define _FLCOREDEFS_H_

#pragma warning(disable: 4251 4002 4099 4302)

#define OBJECT_DATA_SIZE	2048

template <int size> struct TString
{
	int len;
	char data[size + 1];

	TString() :len(0) { data[0] = 0; }
};

class Vector
{
public:
	float x, y, z;

	Vector& operator-=(Vector& a) {
		this->x -= a.x;
		this->y -= a.y;
		this->z -= a.z;
		return *this;
	}
	Vector& operator+=(Vector& a) {
		this->x += a.x;
		this->y += a.y;
		this->z += a.z;
		return *this;
	}
	Vector operator-(Vector& a) {
		Vector ret;
		ret.x = this->x - a.x;
		ret.y = this->y - a.y;
		ret.z = this->z - a.z;
		return ret;
	}
	Vector operator+(Vector& a) {
		Vector ret;
		ret.x = this->x + a.x;
		ret.y = this->y + a.y;
		ret.z = this->z + a.z;
		return ret;
	}
};

class Matrix
{
public:
	float data[3][3];
};

class Transform
{
public:
	Vector pos;
	Matrix ori;
};

class Quaternion
{
public:
	float w, x, y, z;
};

#endif // _FLCOREDEFS_H_
