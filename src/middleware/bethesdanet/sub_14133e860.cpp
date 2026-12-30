// name: bnet::OwnedPointer::~OwnedPointer_14133e860  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invoke optional callback stored in {obj, fn} slot, then null obj.
#include <windows.h>

namespace {
struct CallbackSlot {
    void* obj;
    void (*fn)(void*);
};

}  // namespace
extern "C" void sub_14133e860(CallbackSlot* self /* src: GUESS (high) */) {
    try {
        void (*f)(void*) = self->fn;
        if (f) {
            f(self->obj);
        }
        self->obj = 0;
    } catch (...) {
        throw;
    }
}
