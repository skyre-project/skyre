// name: hkpModifierConstraintAtom::addModifierDataToConstraintInfo  // src: LE_MAP (?addModifierDataToConstraintInfo@hkpModifierConstraintAtom@@QBEHAAUhkpConstraintInfo@@AAE@Z, matched by call graph: the one unmatched callee of a matched caller)
// Havok shape/query-type dispatch: accumulate per-type size delta and flag bit; type 0x1e delegates
#include "types/hkpConstraintInfo.h"

extern "C" int hkpIgnoreModifierConstraintAtom_getConstraintInfo(unsigned short* p, char* q);  // 140b70950
extern "C" int sub_140b703a0(unsigned short* p, hkpConstraintInfo* q, unsigned char* flags) {
    int r = 0;
    switch (*p) {
    case 0x1c:
        *flags = *flags | 0x10;
        break;
    case 0x1a:
        *flags = *flags | 8;
        break;
    case 0x1b:
        q->sizeOfSchemas = q->sizeOfSchemas + 0x60;
        *flags = *flags | 1;
        break;
    case 0x1d:
        q->sizeOfSchemas = q->sizeOfSchemas + 0x60;
        *flags = *flags | 4;
        break;
    case 0x1e:
        r = hkpIgnoreModifierConstraintAtom_getConstraintInfo(p, (char*)q);  // retail +0x61: rcx/rdx = p/q untouched through the jump table
        break;
    case 0x1f:
        q->sizeOfSchemas = q->sizeOfSchemas + 0xe0;
        *flags = *flags | 2;
        break;
    }
    return r;
}
