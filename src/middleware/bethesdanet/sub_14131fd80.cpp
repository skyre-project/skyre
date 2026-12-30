// name: bnet::OwnedPointer::~OwnedPointer_14131fd80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131fd80: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r;
namespace {
struct ClearGuard {
    void** p;
    ~ClearGuard() { *p = nullptr; }
};
}

extern "C" void* sub_14131fd80(void** self /* src: GUESS (high) */) {
    ClearGuard g{self};
    typedef void* (*Fn)(void*);
    Fn f = (Fn)self[1];
    if (f)
        return f(*self);
    return f;
}
