#pragma once
class Reservoir
{
    char* name;
    double width;
    double length;
    double debth;


public:
    Reservoir();
    Reservoir(char* n, double w, double l, double d);
    ~Reservoir();

    double Capacity()const;
    double Square()const;
    bool Test(const char* type);
    bool TestSquare(Reservoir& b);
    void Copy(const Reservoir& b);

    //---------------------------------------------------------

    void SetName(char* n);
    void SetWidth(double w);
    void SetLength(double l);
    void SetDebth(double d);

    char* GetName();
    double GetWidth();
    double GetLength();
    double GetDebth();

    void Input();
};

