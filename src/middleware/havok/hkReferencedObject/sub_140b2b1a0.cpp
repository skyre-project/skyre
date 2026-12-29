// name: hkbBehaviorLinkingUtils::linkSequenceVariables  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkSequenceVariables, obj order: same position between paired neighbours, sim 0.80)
// Connects the names of variables that a sequence uses with the numbers that the variables have in this behavior.
#include <stddef.h>

struct hkReferencedObject;

namespace {
struct StringData {  // hkbSequenceStringData
    char unk00[0x20];                   // 00
    const char** variableNames;         // 20
    int numVariableNames;               // 28
};
struct Sequence {  // hkbSequence
    char unk00[0x98];                   // 00
    const StringData* stringData;       // 98
    hkReferencedObject* variableIdMap;  // A0  hkbSymbolIdMap
};
struct SymbolLinker {  // hkbSymbolLinker
    char unk00[8];                      // 00
    int numSymbols;                     // 08
};
struct SymbolIdMap {  // hkbSymbolIdMap
    char unk00[0x10];                   // 00
    int* internalToExternal;            // 10
    char unk18[8];                      // 18
    char externalToInternal[1];         // 20  hkPointerMap<int, int>
};
static_assert(offsetof(StringData, numVariableNames) == 0x28 && offsetof(Sequence, variableIdMap) == 0xA0, "hkbSequence layout");
static_assert(offsetof(SymbolIdMap, externalToInternal) == 0x20, "hkbSymbolIdMap layout");
}  // namespace

extern "C" void hkReferencedObject_AddReference(void* object);  // 140aa26b0: addReference
extern "C" unsigned long long hkMapBase_findKey(const void* map, long long key);  // 140aa6700: findKey
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* map, long long key, unsigned long long valueIfMissing);  // 140aa6960: getWithDefault
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(void* map, unsigned long long iterator);  // 140aa6bf0: remove
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: removeReference
extern "C" SymbolIdMap* hkbSymbolLinker_link(SymbolLinker* linker, const char** names, int numNames);  // 140c01090: makes a map, and new symbols if necessary

extern "C" void sub_140b2b1a0(Sequence* sequence, SymbolLinker* variableLinker) {
    const int oldNumSymbols = variableLinker->numSymbols;
    SymbolIdMap* idMap = hkbSymbolLinker_link(variableLinker, sequence->stringData->variableNames, sequence->stringData->numVariableNames);

    // Names that the behavior did not know before must not count as connected. Retail always takes the first new number here, whatever `i` is.
    for (int i = oldNumSymbols; i < variableLinker->numSymbols; ++i) {
        const long long key = oldNumSymbols + 1;
        const int internalId = oldNumSymbols >= 0 ? hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(idMap->externalToInternal, key, -1) : oldNumSymbols;
        idMap->internalToExternal[internalId] = -1;
        hkMapBase_unsigned_long_long_unsigned_long_long_remove(idMap->externalToInternal, hkMapBase_findKey(idMap->externalToInternal, key));
    }

    if (idMap)
        hkReferencedObject_AddReference(idMap);
    if (sequence->variableIdMap)
        hkReferencedObject_RemoveReference(sequence->variableIdMap);
    sequence->variableIdMap = (hkReferencedObject*)idMap;
    hkReferencedObject_RemoveReference(idMap);
}
