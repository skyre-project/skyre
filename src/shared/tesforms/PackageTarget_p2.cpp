// PackageTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageTarget.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PackageTarget.cpp.
#include "types/PackageTarget.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
namespace {
// Struct_1404a5de0_value: a record only this function uses (a tag-byte variant; the layout matches CommonLib PackageTarget: type byte, 8-byte target, int value); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1404a5de0_value {
    unsigned char unk00;  // 00  tag
    unsigned char _pad_1[0x7];
    union {
        int unk08;                      // 08  tags 0, 2, 4
        s64 unk08q;                     // 08  tags 1, 3 (compared by value)
    };
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404a5de0_value) == 0x18, "Struct_1404a5de0_value layout");
}

// sub_1404a5de0  name: PackageTarget::Compare  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PackageTarget::Compare: true if two package targets differ in type or in the value of that type; the Compare functions of the package data call it)
bool PackageTarget::Compare(void* rhs__p) {
    SKD_FN(1404a5de0);
    Struct_1404a5de0_value* lhs /* src: GUESS (medium) */ = (Struct_1404a5de0_value*)this;
    Struct_1404a5de0_value* rhs /* src: GUESS (medium) */ = (Struct_1404a5de0_value*)rhs__p;
    if (!rhs) return true;
    unsigned char lhsTag = lhs->unk00;  // src: GUESS (medium)
    unsigned char rhsTag = rhs->unk00;  // src: GUESS (medium)
    if (lhsTag != rhsTag) return true;
    int dflt = *(int*)BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    int x = (rhsTag == 0) ? rhs->unk08 : dflt;
    int y = (lhsTag == 0) ? lhs->unk08 : dflt;
    if (y != x) return true;
    s64 p = (lhsTag == 1) ? lhs->unk08q : 0;
    s64 q = (rhsTag == 1) ? rhs->unk08q : 0;
    if (p != q) return true;
    int u = (lhsTag == 2) ? lhs->unk08 : 0;
    int v = (rhsTag == 2) ? rhs->unk08 : 0;
    if (u != v) return true;
    int m = (lhsTag == 4) ? lhs->unk08 : -1;
    int n = (rhsTag == 4) ? rhs->unk08 : -1;
    if (m != n) return true;
    if (lhs->unk10 != rhs->unk10) return true;
    s64 r = (lhsTag == 3) ? lhs->unk08q : 0;
    s64 s = (rhsTag == 3) ? rhs->unk08q : 0;
    return r != s;
}
