#ifndef F_HPP
#define F_HPP

class f{
    private:
    int attr;
    [[maybe_unused]]int a;

    public:
    explicit f(int a) : attr{a}{};
    void seta(int a);
    int geta() const;
    //int newfunc(){ return 16;}
};

#endif