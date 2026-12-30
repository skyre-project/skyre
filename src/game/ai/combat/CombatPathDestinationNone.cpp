// CombatPathDestinationNone: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathDestinationNone.h
#include "types/CombatPathDestinationNone.h"
#include "types/CombatPathT.h"
namespace {
// Struct_1408db820_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db820_r {
    unsigned char _pad_0[0x82];
    char pathFlags;  // 82  src: GUESS (low)
    unsigned char _pad_83[0x81];
    char requestFlags;  // 104  src: GUESS (low)
    unsigned char _pad_105[0x3];
};
static_assert(sizeof(Struct_1408db820_r) == 0x108, "Struct_1408db820_r layout");
}

// sub_1408db820  name: CombatPathDestinationNone::SetupRequest  // src: FO4_PDB (order: between 1408db7e0 and 1408db940; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 41, here 34)
// Virtual call slot 0x28 on pathOwner; if result+0x104 bit0 is clear, set bit1 of result+0x82.
void* CombatPathDestinationNone::SetupRequest(CombatPathT* pathOwner /* src: GUESS (medium) */) {
    SKD_FN(1408db820);
    Struct_1408db820_r* r /* src: GUESS (low) */ = (Struct_1408db820_r*)pathOwner->GetRequest();
    if (!(r->requestFlags & 1))
        r->pathFlags |= 2;
    return r;
}
