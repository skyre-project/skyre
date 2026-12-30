// name: hkDataClassNative::isSuperClass  // src: HAVOK_SDK (vtable slot 0x5 of hkDataClassNative, declared by hkDataClassImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c65ae0: iterate chain at a3 comparing each node via sub_140aa58f0 against a1's vcall result; *a2 = 1 on mismatch, else 0; returns a2.
#include "types/hkDataClassImpl.h"
#include "types/hkDataClassNative.h"
#include <windows.h>

extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140c65ae0(hkDataClassNative* self, unsigned char* out /* src: GUESS (medium) */, hkDataClassImpl* dataClassImpl /* src: FO4_PDB */) {
    hkDataClassImpl* /* src: FO4_PDB */ ancestor = dataClassImpl;
    if (ancestor) {
        for (;;) {
            void* selfName = (void*)self->getName();
            void* ancestorName = (void*)ancestor->getName();
            if (!hkString_strCmp(ancestorName, selfName)) {
                *out = 1;
                return out;
            }
            ancestor = ancestor->getParent();
            if (!ancestor)
                break;
        }
    }
    *out = 0;
    return out;
}
