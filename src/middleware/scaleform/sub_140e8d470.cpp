// name: GArrayPagedBase::ClearAndRelease_140e8d470  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table; GTessellator::ClearAndRelease calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a pointer array: releases each element and the buffer via the global allocator vtable slot 0x60, then zeroes the header.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e8d470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d470_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e8d470_a1) == 0x20, "Struct_140e8d470_a1 layout");
}

extern "C" void* DAT_143275AE0;

extern "C" long long sub_140e8d470(Struct_140e8d470_a1* self) {
    long long n = self->unk08;
    if (n) {
        long long* cursor = &((long long*)self->unk18)[(n - 1)];
        do {
            --self->unk08;
            (*(void (**)(void*, void*))(*(char**)DAT_143275AE0 + 0x60))(DAT_143275AE0, (void*)*cursor);
            cursor += -1;
        } while (self->unk08);
        char* unk18 = (char*)self->unk18;
        self->unk08 = -1;
        (*(void (**)(void*, void*))(*(char**)DAT_143275AE0 + 0x60))(DAT_143275AE0, unk18);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
