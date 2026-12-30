// name: GetCurrentIndexedElementValue  // src: GUESS (confidence: low) (bounds-checks index at +0x70 against array at +0x58, then virtual-calls slot +0x88 on the element)
// sub_141612990: bounds-checked virtual dispatch (+0x88) on element at index [rcx+0x70] in span [rcx+0x58 .. rcx+0x60)
#include <stdint.h>

namespace {
// Struct_141612990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141612990_self {
    unsigned char _pad_0[0x58];
    void* begin;                        // 58  src: GUESS (medium)
    void* end;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    int index;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_141612990_self) == 0x78, "Struct_141612990_self layout");
}

extern "C" void* sub_141612990(Struct_141612990_self* self) {
    void** begin = (void**)self->begin;
    void** end = (void**)self->end;
    intptr_t idx = self->index;
    if ((uintptr_t)idx >= (uintptr_t)(end - begin) || (int)idx < 0)
        return 0;
    void* elem = begin[idx];
    return (*(void* (**)(void*))(*(char**)elem + 0x88))(elem);
}
