
#pragma once
class Money
{
private:
    long hryvnias;
    unsigned char kopecks;

public:
    
    long GetHryvnias() const { return hryvnias; }
    unsigned char GetKopecks() const { return kopecks; }
    bool SetHryvnias(long value);
    bool SetKopecks(unsigned char value);

    // Ініціалізація обох полів разом
    bool Init(long h, unsigned char k);

    void Read();
    void Display() const;
    const char* toString() const;

    Money Add(const Money& other) const;
    Money Divide(const Money& other) const;
    Money Divide(double number) const;
};
