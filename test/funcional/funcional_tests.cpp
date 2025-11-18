#include <iostream>
#include <cmath>
#include <cassert>
#include "..\..\src\lib\model.h"
#include "..\..\src\lib\flow.h"
#include "..\..\src\lib\system.h"
using namespace std;

void exponentialFuncionalTest()
{
    Model model;
    System pop1, pop2;
    pop1.setValue(100);
    pop2.setValue(0);

    class Exponential : public Flow
    {
    private:
        System &s;

    public:
        Exponential(System &s) : s(s) {}
        virtual double equation() override
        {
            return s.getValue() * 0.01;
        }
    };

    Exponential exponencial(pop1);

    exponencial.setTarget(&pop2);
    exponencial.setOrigin(&pop1);

    model.add(&pop1);
    model.add(&pop2);
    model.add(&exponencial);

    model.runSimulation();

    assert(abs(pop1.getValue() - 36.6032) < 0.0001);
    assert(abs(pop2.getValue() - 63.3968) < 0.0001);
}

void logisticalFuncionalTest()
{
    Model model;
    System p1, p2;
    p1.setValue(100);
    p2.setValue(10);

    class Logistica : public Flow
    {
    private:
        System &s;

    public:
        Logistica(System &s) : s(s) {}
        virtual double equation() override
        {
            return 0.01 * s.getValue() * (1 - s.getValue() / 70);
        }
    };

    Logistica logistica(p2);

    logistica.setTarget(&p2);
    logistica.setOrigin(&p1);

    model.add(&p1);
    model.add(&p2);
    model.add(&logistica);

    model.runSimulation();
    assert(abs(p1.getValue() - 88.2167) < 0.0001);
    assert(abs(p2.getValue() - 21.7833) < 0.0001);
}

void complexFuncionalTest()
{
    Model model;
    System q1, q2, q3, q4, q5;
    q1.setValue(100);
    q2.setValue(0);
    q3.setValue(100);
    q4.setValue(0);
    q5.setValue(0);

    class MeuFluxo : public Flow
    {
    private:
        System &s;

    public:
        MeuFluxo(System &s) : s(s) {}
        virtual double equation() override
        {
            return 0.01 * s.getValue();
        }
    };

    MeuFluxo f(q1);
    MeuFluxo g(q1);
    MeuFluxo r(q2);
    MeuFluxo t(q2);
    MeuFluxo u(q3);
    MeuFluxo v(q4);

    f.setTarget(&q2);
    f.setOrigin(&q1);
    g.setTarget(&q3);
    g.setOrigin(&q1);
    r.setTarget(&q5);
    r.setOrigin(&q2);
    t.setTarget(&q3);
    t.setOrigin(&q2);
    u.setTarget(&q4);
    u.setOrigin(&q3);
    v.setTarget(&q1);
    v.setOrigin(&q4);

    model.add(&q1);
    model.add(&q2);
    model.add(&q3);
    model.add(&q4);
    model.add(&q5);
    model.add(&f);
    model.add(&g);
    model.add(&r);
    model.add(&t);
    model.add(&u);
    model.add(&v);

    model.runSimulation();

    assert(abs(q1.getValue() - 31.8513) < 0.0001);
    assert(abs(q2.getValue() - 18.4003) < 0.0001);
    assert(abs(q3.getValue() - 77.1143) < 0.0001);
    assert(abs(q4.getValue() - 56.1728) < 0.0001);
    assert(abs(q5.getValue() - 16.4612) < 0.0001);
}
