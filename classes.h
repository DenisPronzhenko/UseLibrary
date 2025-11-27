#pragma once
#ifndef CLASSES_H
#define CLASSES_H

#include <iostream>
using namespace std;

#ifdef MYLIBRARY_EXPORTS
#define API __declspec(dllexport)
#else
#define API __declspec(dllimport)
#endif

class API Base
{
public:
    virtual void myname();
    virtual ~Base() {}
};

class API DerA : public virtual Base
{
public:
    void myname() override;
};

class API DerB : public virtual Base
{
public:
    void myname() override;
};

class API DerAB : public DerA, public DerB
{
public:
    void myname() override;
};

#endif
