// name: hkPackfileData::finishedObjects  // src: FO4_PDB (hkPackfileData::finishedObjects, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140cbff30: returns 1 if the 32-bit field at +0x38 is non-zero, else 0 (full eax).
// hkfix: retail does `xor eax,eax; cmp [rcx+0x38],eax; setnz al` -- the whole of eax is 0/1 and the caller tests
// eax. A `bool` return only defines al, so the caller saw garbage in the upper bits.
#include <stdint.h>

namespace {
// Struct_140cbff30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbff30_a1 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140cbff30_a1) == 0x40, "Struct_140cbff30_a1 layout");
}

extern "C" int sub_140cbff30(const Struct_140cbff30_a1* record /* src: GUESS (high) */) {
    return (const uint32_t)record->unk38 != 0 ? 1 : 0;
}
