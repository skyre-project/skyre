// name: hkbModifierList::modify  // src: LE_MAP (?modify@hkbModifierList@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbModifierList)
// sub_140b137c0: for each entry in a1's pointer array (count at +0x58), call sub_140aeef80(a2, entry, a3).
#include "types/hkbContext.h"
#include "types/hkbModifierList.h"
extern "C" void hkbModifierUtils_modify(void*, void*, void*);  // 140aeef80

struct Opaque_140b137c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b137c0(hkbModifierList* list /* src: GUESS (high) */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, Opaque_140b137c0_a3* inOut /* name src: FO4_PDB */) {
    long long modCount = list->modifiers.size;
    for (long long i = 0; i < modCount; ++i) {
        hkbModifierUtils_modify(context, (((void**)list->modifiers.data))[i], inOut);
    }
}
