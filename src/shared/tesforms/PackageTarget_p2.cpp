// PackageTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageTarget.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PackageTarget.cpp.
#include "types/PackageTarget.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
// sub_1404a5de0  name: PackageTarget::Compare  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PackageTarget::Compare: true if two package targets differ in type or in the value of that type; the Compare functions of the package data call it)
bool PackageTarget::Compare(void* rhs__p) {
    SKD_FN(1404a5de0);
    PackageTarget* lhs /* src: GUESS (medium) */ = (PackageTarget*)this;
    PackageTarget* rhs /* src: GUESS (medium) */ = (PackageTarget*)rhs__p;
    if (!rhs) return true;
    unsigned char lhsTag = lhs->targType;  // src: GUESS (medium)
    unsigned char rhsTag = rhs->targType;  // src: GUESS (medium)
    if (lhsTag != rhsTag) return true;
    int dflt = *(int*)BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    int x = (rhsTag == 0) ? rhs->interruptTarg : dflt;
    int y = (lhsTag == 0) ? lhs->interruptTarg : dflt;
    if (y != x) return true;
    s64 p = (lhsTag == 1) ? (*(s64*)&lhs->interruptTarg) : 0;
    s64 q = (rhsTag == 1) ? (*(s64*)&rhs->interruptTarg) : 0;
    if (p != q) return true;
    int u = (lhsTag == 2) ? lhs->interruptTarg : 0;
    int v = (rhsTag == 2) ? rhs->interruptTarg : 0;
    if (u != v) return true;
    int m = (lhsTag == 4) ? lhs->interruptTarg : -1;
    int n = (rhsTag == 4) ? rhs->interruptTarg : -1;
    if (m != n) return true;
    if (lhs->value != rhs->value) return true;
    s64 r = (lhsTag == 3) ? (*(s64*)&lhs->interruptTarg) : 0;
    s64 s = (rhsTag == 3) ? (*(s64*)&rhs->interruptTarg) : 0;
    return r != s;
}
