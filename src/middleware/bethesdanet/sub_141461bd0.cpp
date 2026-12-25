// name: bnet::OwnedPointer::~OwnedPointer_141461bd0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461bd0: if (a->fn) a->fn(a->obj); a->obj = 0;  (fn==null path just zeroes obj)
namespace {
struct Holder {
    void* obj;
    void (*fn)(void*);
};
}

extern "C" void sub_141461bd0(Holder* a1) {
    try {
        if (a1->fn) {
            a1->fn(a1->obj);
            a1->obj = 0;
        } else {
            a1->obj = 0;
        }
    } catch (...) {
        throw;
    }
}
