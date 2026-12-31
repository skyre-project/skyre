// name: hkbSymbolLinker::link  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkbSymbolLinker::link: called on a symbol linker with an array of names and their number; gives the map from internal to external ids)
// Gives the names a number in the linker, new ones too, and returns the map between their places in the list and those numbers.
#include "havok_stack_memory.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" hkbSymbolIdMap* hkbSymbolIdMap_CreateFromIds(hkbSymbolLinker* linker, const char** names, int numNames);  // 140c00e90

extern "C" hkbSymbolIdMap* sub_140c01090(hkbSymbolLinker* linker /* src: GUESS (high) */, const clib::hkStringPtr* names /* src: GUESS (high) */, int numNames /* src: GUESS (high) */) {
    constexpr long long kOwned = 1;  // a flag in the lowest bit of the address
    havok::StackArray<const char*> texts(numNames);
    for (int i = 0; i < numNames; ++i)
        texts[i] = (const char*)((long long)names[i]._data & ~kOwned);
    return hkbSymbolIdMap_CreateFromIds(linker, texts.items, numNames);
}
