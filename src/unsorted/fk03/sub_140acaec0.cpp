// name: fk03_GetCachedOrFallbackPointer  // src: GUESS (confidence: low) (returns self+0x40 if set, else reads a chained field through the first-pointer at +0x78/+0x130; no n)
// sub_140acaec0: returns pointer at +0x40, or falls back to *(*(this) + 0x78) + 0x130
#include <stdint.h>

namespace {
// Struct_140acaec0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaec0_result {
    unsigned char _pad_0[0x130];
    void* unk130;  // 130
};
static_assert(sizeof(Struct_140acaec0_result) == 0x138, "Struct_140acaec0_result layout");
}

namespace {
// Struct_140acaec0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acaec0_base {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140acaec0_base) == 0x80, "Struct_140acaec0_base layout");
}

namespace {
// Struct_140acaec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acaec0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* cachedResult;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acaec0_self) == 0x48, "Struct_140acaec0_self layout");
}

extern "C" void* sub_140acaec0(Struct_140acaec0_self* self) {
    Struct_140acaec0_result* result = (Struct_140acaec0_result*)self->cachedResult;
    if (!result) {
        Struct_140acaec0_base* base = (Struct_140acaec0_base*)self->unk00;
        result = (Struct_140acaec0_result*)base->unk78;
        if (result)
            return result->unk130;
    }
    return result;
}
