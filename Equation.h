#pragma once

class Equation {
public:
    virtual void findRoots() const = 0;
    virtual ~Equation() = default;
};