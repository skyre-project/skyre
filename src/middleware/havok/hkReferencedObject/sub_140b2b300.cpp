// name: hkbBehaviorLinkingUtils::linkCharacterProperties  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkCharacterProperties, obj order: same position between paired neighbours, sim 0.70)
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbCharacterStringData.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" hkbSymbolIdMap* hkbSymbolLinker_link(hkbSymbolLinker* linker, const clib::hkStringPtr* names, int numNames);  // 140c01090
extern "C" void hkbCharacterSetup_setCharacterPropertyIdMap(hkbCharacterSetup* self, hkbSymbolIdMap* map);  // 140b00080
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770

extern "C" void sub_140b2b300(hkbCharacterSetup* characterSetup /* name src: FO4_PDB */, hkbSymbolLinker* characterPropertyLinker /* name src: FO4_PDB */) {
    hkbCharacterStringData* stringData = characterSetup->data->stringData;
    const int numNames = stringData->characterPropertyNames.size;
    const clib::hkStringPtr* names = stringData->characterPropertyNames.items;
    hkbSymbolIdMap* map = hkbSymbolLinker_link(characterPropertyLinker, names, numNames);
    hkbCharacterSetup_setCharacterPropertyIdMap(characterSetup, map);
    if (map) hkReferencedObject_RemoveReference(map);
}
