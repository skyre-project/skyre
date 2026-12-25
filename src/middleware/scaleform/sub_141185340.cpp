// name: Scaleform::SysAllocMapper::GetBase  // src: FO4_PDB (matching code, 0x141185340 -> Scaleform::SysAllocMapper::GetBase, hash_exact)
// sub_141185340: returns the base pointer at +0x38 when the pointer at +0x338 is set, otherwise returns null.
#include <cstddef>

namespace {
// The fields this function reads of its object (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_141185340_mapper {
    unsigned char _pad_0[0x38];
    unsigned long long base;  // 38  // src: GUESS (confidence: medium) (returned as the base when the flag is set)
    unsigned char _pad_40[0x2F8];
    unsigned long long flag;  // 338 // src: GUESS (confidence: medium) (non-zero means a base is held)
};
static_assert(sizeof(Struct_141185340_mapper) == 0x340, "Struct_141185340_mapper layout");
static_assert(offsetof(Struct_141185340_mapper, base) == 0x38, "base offset");
static_assert(offsetof(Struct_141185340_mapper, flag) == 0x338, "flag offset");
}

extern "C" unsigned long long sub_141185340(Struct_141185340_mapper* self /* src: GUESS (high) */) {
    if (self->flag)
        return self->base;
    return 0;
}
