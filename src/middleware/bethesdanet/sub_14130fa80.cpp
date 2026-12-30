// name: bnet::Callback_MoveToHeapWithUser_14130fa80  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
#include <windows.h>
// sub_14130fa80: virtual-dispatch on source with self, store user into self's vtable slot 0x4c0, return self.
extern "C" void* sub_14130fa80(void* self, void* user /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, self);
    *(void**)(*(char**)self + 0x4c0) = user;
    return self;
}
