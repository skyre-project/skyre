// name: hkpIgnoreModifierConstraintAtom::getConstraintInfo  // src: HAVOK_SDK (between matched neighbours of the same object 0.891; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpIgnoreModifierConstraintAtom::getConstraintInfo(hkpConstraintInfo &)const)
// sub_140b70950 -- walk node chain to leaf; if not type 0x19/1, subtract its 3-vector offset from out
#include "types/hkpConstraintInfo.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140b70950_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b70950_n {
    unsigned char _pad_0[0x18];
    void* child;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b70950_n) == 0x20, "Struct_140b70950_n layout");
}
extern "C" void sub_140b70080(void* n, unsigned int idx, void* out);
extern "C" unsigned long long sub_140b70950(unsigned short* n, hkpConstraintInfo* out) {
    unsigned short idx = 0;
    unsigned short t = *n;
    while (0x19 < t) {
        idx = n[9];
        n = (unsigned short*)((Struct_140b70950_n*)n)->child;
        t = *n;
    }
    if (*n != 0x19 && *n != 1) {
        int v[8];  // retail: rsp0-0x28, 0x20 room; sub_140b70080 writes up to +0x1c
        sub_140b70080(n, idx, v);
        out->numSolverElemTemps -= v[3];
        out->numSolverResults -= v[2];
        out->sizeOfSchemas -= v[1];
    }
    return 0;
}
