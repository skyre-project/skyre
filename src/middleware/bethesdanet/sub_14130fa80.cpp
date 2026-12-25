// name: bnet::Callback_MoveToHeapWithUser_14130fa80  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
#include <windows.h>
// sub_14130fa80: virtual-dispatch on a3 with self, store a2 into self's vtable slot 0x4c0, return self.
extern "C" void* sub_14130fa80(void* self, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, self);
    *(void**)(*(char**)self + 0x4c0) = a2;
    return self;
}
