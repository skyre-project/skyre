// name: hkbBehaviorLinkingUtils::linkCharacterProperties  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkCharacterProperties, obj order: same position between paired neighbours, sim 0.70)
// sub_140b2b300: forwards a2 through sub_140c01090 using a1->+0x40->+0x98 fields, then calls sub_140b00080 and releases a non-null result via sub_140aa2770.
#include "types/hkbCharacterStringData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacterData.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbCharacterSetup_setCharacterPropertyIdMap(hkbCharacterSetup* self, void* p);  // 140b00080
extern "C" void* hkbSymbolLinker_link(void* a, unsigned long long* src, int n);  // 140c01090

struct Opaque_140b2b300_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2b300(hkbCharacterSetup* characterSetup /* name src: FO4_PDB */, Opaque_140b2b300_a2* characterPropertyLinker /* name src: FO4_PDB */) {
    hkbCharacterStringData* p = (hkbCharacterStringData*)*(char**)&characterSetup->data->stringData;
    void* v3 = hkbSymbolLinker_link(characterPropertyLinker, (unsigned long long*)p->characterPropertyNames.data, (unsigned int)p->characterPropertyNames.size);
    hkbCharacterSetup_setCharacterPropertyIdMap(characterSetup, v3);
    if (v3)
        hkReferencedObject_RemoveReference((RefObj*)v3);
}
