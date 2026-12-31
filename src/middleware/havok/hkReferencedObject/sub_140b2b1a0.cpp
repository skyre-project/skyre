// name: hkbBehaviorLinkingUtils::linkSequenceVariables  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkSequenceVariables, obj order: same position between paired neighbours, sim 0.80)
// Connects the names of variables that a sequence uses with the numbers that the variables have in this behavior.
#include "types/hkbSequence.h"
#include "types/hkbSequenceStringData.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" void hkReferencedObject_AddReference(void* object);  // 140aa26b0: addReference
extern "C" unsigned long long hkMapBase_findKey(const void* map, long long key);  // 140aa6700: findKey
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* map, long long key, unsigned long long valueIfMissing);  // 140aa6960: getWithDefault
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(void* map, unsigned long long iterator);  // 140aa6bf0: remove
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: removeReference
extern "C" hkbSymbolIdMap* hkbSymbolLinker_link(hkbSymbolLinker* linker, const clib::hkStringPtr* names, int numNames);  // 140c01090: makes a map, and new symbols if necessary

extern "C" void sub_140b2b1a0(hkbSequence* sequence, hkbSymbolLinker* variableLinker) {
    const int oldNumSymbols = variableLinker->idToNameMap.size;
    hkbSymbolIdMap* idMap = hkbSymbolLinker_link(variableLinker, sequence->stringData->variableNames.items, sequence->stringData->variableNames.size);

    // Names that the behavior did not know before must not count as connected. Retail always takes the first new number here, whatever `i` is.
    for (int i = oldNumSymbols; i < variableLinker->idToNameMap.size; ++i) {
        const long long key = oldNumSymbols + 1;
        const int internalId = oldNumSymbols >= 0 ? hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&idMap->externalToInternalMap, key, -1) : oldNumSymbols;
        idMap->internalToExternalMap.items[internalId] = -1;
        hkMapBase_unsigned_long_long_unsigned_long_long_remove(&idMap->externalToInternalMap, hkMapBase_findKey(&idMap->externalToInternalMap, key));
    }

    if (idMap)
        hkReferencedObject_AddReference(idMap);
    if (sequence->variableIdMap)
        hkReferencedObject_RemoveReference(sequence->variableIdMap);
    sequence->variableIdMap = idMap;
    hkReferencedObject_RemoveReference(idMap);
}
