// name: bnet::OwnedPointer::~OwnedPointer_14133e860  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invoke optional callback stored in {obj, fn} slot, then null obj.
#include <windows.h>

namespace {
struct CallbackSlot {
    void* obj;
    void (*fn)(void*);
};

}  // namespace
extern "C" void sub_14133e860(CallbackSlot* a1) {
    try {
        void (*f)(void*) = a1->fn;
        if (f) {
            f(a1->obj);
        }
        a1->obj = 0;
    } catch (...) {
        throw;
    }
}
