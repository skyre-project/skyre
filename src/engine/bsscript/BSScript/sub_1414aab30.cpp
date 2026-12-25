// name: CompiledScriptLoader::SkipDocString  // src: GUESS (confidence: medium) (thin wrapper reading one string-table index into a discarded local; callers are the compiled script )
// sub_1414aab30 -- skip one string-table index (docstring when the docs flag is clear): read and discard.
#include "types/CompiledScriptStringTable.h"
#include "types/SkyrimScript__Store.h"
extern "C" bool ReadStringIndex(CompiledScriptStringTable* strtab, void* store, unsigned* out);  // 1414aab60

extern "C" bool sub_1414aab30(CompiledScriptStringTable* strtab, SkyrimScript__Store* store) {
    unsigned discardedIndex = 0;  // src: GUESS (medium) value is read and thrown away
    return ReadStringIndex(strtab, store, &discardedIndex);
}
