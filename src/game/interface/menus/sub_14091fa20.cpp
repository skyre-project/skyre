// name: CompareInventoryEntryNames  // src: GUESS (confidence: low) (strcmp-style loop over names from sub_1401e8460, ties broken by word at +0x50; a sort comparator for)
// sub_14091fa20: compare two forms' names (via sub_1401e8460); on equal names return word[+0x50] difference
#include "types/TESForm.h"

namespace {
// Struct_14091fa20_lhs_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14091fa20_lhs::unk00; class not known)
struct Struct_14091fa20_lhs_unk00 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned short unk50;  // 50
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_14091fa20_lhs_unk00) == 0x58, "Struct_14091fa20_lhs_unk00 layout");
}

namespace {
// Struct_14091fa20_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091fa20_lhs {
    Struct_14091fa20_lhs_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14091fa20_lhs) == 0x8, "Struct_14091fa20_lhs layout");
}

extern "C" int sub_14091fa20(Struct_14091fa20_lhs* lhs /* src: GUESS (medium) */, Struct_14091fa20_lhs* rhs /* src: GUESS (medium) */) {
    TESForm* rhsForm = (TESForm*)rhs->unk00->unk40;  // src: GUESS (medium)
    TESForm* lhsForm = (TESForm*)lhs->unk00->unk40;  // src: GUESS (medium)
    const unsigned char* rhsName = (const unsigned char*)rhsForm->GetFullName();  // src: GUESS (medium)
    const unsigned char* lhsName = (const unsigned char*)lhsForm->GetFullName();  // src: GUESS (medium)
    long long nameOffset = rhsName - lhsName;  // src: GUESS (low)
    int cmp;  // src: GUESS (high)
    for (;;) {
        unsigned char ch = *lhsName;  // src: GUESS (medium)
        if (ch != lhsName[nameOffset]) {
            cmp = (ch < lhsName[nameOffset]) ? -1 : 1;
            break;
        }
        ++lhsName;
        if (!ch) {
            cmp = 0;
            break;
        }
    }
    // equal names: fall back to the word at +0x50 of each object
    if (cmp == 0) {
        return (int)lhs->unk00->unk50 - (int)rhs->unk00->unk50;
    }
    return cmp;  // src: GUESS (low)
}
