// name: hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo  // src: HAVOK_SDK (called from a matched function 0.815; the same declaration in the 2010.2.0-r1 x86 libraries; declared static int hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(hkpModifierConstraintAtom *,hkpConstraintInfo &,unsigned char &))
// sub_140b70450 -- walk node chain (type > 0x19) OR-ing results of sub_140b703a0
#include "types/hkpModifierConstraintAtom.h"
#include "types/hkpConstraintInfo.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

extern "C" unsigned hkpModifierConstraintAtom_addModifierDataToConstraintInfo(void* n, void* a, void* b);  // 140b703a0
struct Opaque_140b70450_b;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned sub_140b70450(hkpModifierConstraintAtom* n, hkpConstraintInfo* a, Opaque_140b70450_b* b) {
    unsigned r = 0;
    unsigned short t = *(unsigned short*)n;
    while (0x19 < t) {
        unsigned x = hkpModifierConstraintAtom_addModifierDataToConstraintInfo(n, a, b);
        n = (hkpModifierConstraintAtom*)*(unsigned short**)(void**)&n->child;
        r |= x;
        t = *(unsigned short*)n;
    }
    return r;
}
