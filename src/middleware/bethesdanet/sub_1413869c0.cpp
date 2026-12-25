// name: bnet::OwnedPointer::~OwnedPointer_1413869c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413869c0: if fn (at +8) is non-null call fn(obj) (obj at +0); then zero obj.
#include <windows.h>
typedef void (*FnT)(void*);
struct Holder {
    void* obj;
    FnT fn;
};
extern "C" void sub_1413869c0(Holder* a1) {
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
