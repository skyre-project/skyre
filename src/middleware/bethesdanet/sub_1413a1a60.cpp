// name: bnet::OwnedPointer::~OwnedPointer_1413a1a60  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413a1a60: if a1[1] is set, return a1[1](*a1); always zero *a1 afterwards.
typedef unsigned long long (*FnT)(unsigned long long);
namespace {
struct Clr {
    unsigned long long* p;
    ~Clr() { *p = 0; }
};
}
extern "C" unsigned long long sub_1413a1a60(unsigned long long* a1) {
    Clr g{a1};
    unsigned long long fn = a1[1];
    if (fn)
        return ((FnT)fn)(*a1);
    return fn;
}
