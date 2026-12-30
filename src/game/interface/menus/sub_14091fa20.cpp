// name: CompareInventoryEntryNames  // src: GUESS (confidence: low) (strcmp-style loop over names from sub_1401e8460, ties broken by word at +0x50; a sort comparator for)
// sub_14091fa20: compare two forms' names (via sub_1401e8460); on equal names return word[+0x50] difference
#include <cstring>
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
    Struct_14091fa20_lhs_unk00* listItem;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14091fa20_lhs) == 0x8, "Struct_14091fa20_lhs layout");
}

// body: MUDCRAB (unmapped/support/FreeFunction_91fa20.cpp)
extern "C" int sub_14091fa20(Struct_14091fa20_lhs* lhs /* src: GUESS (medium) */, Struct_14091fa20_lhs* rhs /* src: GUESS (medium) */) {
    TESForm* rhsForm = (TESForm*)rhs->listItem->unk40;  // src: GUESS (medium)
    TESForm* lhsForm = (TESForm*)lhs->listItem->unk40;  // src: GUESS (medium)
    // compare the names, lhs against rhs; the intrinsic strcmp gives -1, 0 or 1
    const int cmp = std::strcmp((const char*)lhsForm->GetFullName(), (const char*)rhsForm->GetFullName());  // src: GUESS (low)
    if (cmp != 0)
        return cmp;
    // equal names: the word at +0x50 of each object decides
    return (int)lhs->listItem->unk50 - (int)rhs->listItem->unk50;
}
