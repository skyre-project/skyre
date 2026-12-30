// name: hkpCharacterContext::~hkpCharacterContext  // src: LE_MAP (??1hkpCharacterContext@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpCharacterContext)
// sub_140b97840: hkpCharacterContext dtor-style vptr reset; calls sub_140aa2770(this->+0x18), returns hkBaseObject vtable.
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419f6900[];
extern "C" char DAT_141820b98[];

extern "C" void* sub_140b97840(void** self /* src: GUESS (high) */) {
    self[0] = hkpCharacterContext_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self[3]);
    self[0] = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
