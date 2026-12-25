// name: bnet::Callback_MoveToHeapWithUser_14131dbb0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131dbb0: vcall a3->[0x18](a3,a1); *(u64*)(*(char**)a1+0x4C0)=a2; return a1
#include <stdint.h>

extern "C" void* sub_14131dbb0(void* a1, uint64_t a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(uint64_t*)(*(char**)a1 + 0x4C0) = a2;
    return a1;
}
