// name: hkbBehaviorLinkingUtils::linkSequenceEvents  // src: GUESS (confidence: high) (does with the event names of an hkbSequence what linkSequenceVariables beside it does with the variable names; linkBehaviors calls both for each sequence)
#include "types/hkbSequence.h"
#include "types/hkbSequenceStringData.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" void hkReferencedObject_AddReference(void* object);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770
extern "C" hkbSymbolIdMap* hkbSymbolLinker_link(hkbSymbolLinker* linker, const clib::hkStringPtr* names, int numNames);  // 140c01090

extern "C" void sub_140b2b290(hkbSequence* sequence /* src: GUESS (high) */, hkbSymbolLinker* eventLinker /* src: GUESS (high) */) {
    const hkbSequenceStringData* stringData = sequence->stringData;
    const int numNames = stringData->eventNames.size;
    const clib::hkStringPtr* names = stringData->eventNames.items;
    hkbSymbolIdMap* map = hkbSymbolLinker_link(eventLinker, names, numNames);
    if (map) hkReferencedObject_AddReference(map);
    if (sequence->eventIdMap) hkReferencedObject_RemoveReference(sequence->eventIdMap);
    sequence->eventIdMap = map;
    if (map) hkReferencedObject_RemoveReference(map);
}
