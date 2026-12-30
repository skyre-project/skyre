// name: bnet::Callback_MoveToHeapWithUser_14131dbb0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131dbb0: vcall source->[0x18](source,dest); *(u64*)(*(char**)dest+0x4C0)=user; return dest
#include <stdint.h>

extern "C" void* sub_14131dbb0(void* dest /* src: GUESS (high) */, uint64_t user /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(uint64_t*)(*(char**)dest + 0x4C0) = user;
    return dest;
}
