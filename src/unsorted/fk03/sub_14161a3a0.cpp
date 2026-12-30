// name: AreBaseFormIDsEqual  // src: GUESS (confidence: low) (follows a1+0xC0 pointer, compares 32-bit +0x50 fields of both objects for equality)
// Compares the 32-bit field at +0x50 of *(a1 + 0xC0) against *(a2 + 0x50).
#include "types/UI_ScrollingList.h"

namespace {
// Struct_14161a3a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161a3a0_a2 {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14161a3a0_a2) == 0x58, "Struct_14161a3a0_a2 layout");
}

extern "C" bool sub_14161a3a0(const UI_ScrollingList* uiScrollingList, const Struct_14161a3a0_a2* item /* src: GUESS (low) */) {
    const Struct_14161a3a0_a2* unkC0 = (Struct_14161a3a0_a2*)uiScrollingList->category;
    if (unkC0)
        return (const unsigned int)unkC0->unk50 == (const unsigned int)item->unk50;
    return false;
}
