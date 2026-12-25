// name: hkbCharacterSetup::setCharacterPropertyIdMap  // src: GUESS (confidence: medium) (counted pointer at +0x50, characterPropertyIdMap)
// sub_140b00080 -- assign a ref-counted pointer member (+0x50): add-ref the new value, release the old one, store.
#include "types/hkbSymbolIdMap.h"
#include "types/hkbCharacterSetup.h"
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140b00080(hkbCharacterSetup* self, hkbSymbolIdMap* p) {
    if (p) p->AddReference();
    if (self->characterPropertyIdMap) hkReferencedObject_RemoveReference(self->characterPropertyIdMap);
    self->characterPropertyIdMap = p;
}
