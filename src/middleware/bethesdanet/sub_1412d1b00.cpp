// name: bnet::OwnedPointer::~OwnedPointer_1412d1b00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412d1b00: if a1[1] is non-null, return a1[1](a1[0]); always zero a1[0] on exit.
extern "C" unsigned long long sub_1412d1b00(unsigned long long* callable);

namespace {
typedef unsigned long long (*Fn1412d1b00)(unsigned long long);
struct Clr1412d1b00 {
    unsigned long long* p;
    ~Clr1412d1b00() { *p = 0; }
};
}

extern "C" unsigned long long sub_1412d1b00(unsigned long long* callable /* src: GUESS (medium) */) {
    Clr1412d1b00 c = {callable};
    Fn1412d1b00 fn = (Fn1412d1b00)callable[1];
    if (fn)
        return fn(callable[0]);
    return (unsigned long long)fn;
}
