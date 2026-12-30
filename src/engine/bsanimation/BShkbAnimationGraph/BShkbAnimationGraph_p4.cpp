// BShkbAnimationGraph: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbAnimationGraph.h
#include "types/ShkbGraphVariableStore.h"
#include "types/BShkbGraphVariableValueTable.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140bd6860_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd6860_unk20_el {
    unsigned char quad[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bd6860_unk20_el) == 0x10, "Struct_140bd6860_unk20_el layout");
}
namespace {
// Struct_140bd6860_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6860_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    int variableIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6860_entry) == 0x18, "Struct_140bd6860_entry layout");
}
extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(hkbBehaviorGraph* p);  // 140bdf360
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// sub_140bd6860  name: BShkbAnimationGraph::SetLazyVariableValue  // src: GUESS (confidence: medium) (hashes a 64-bit key, looks up its bucket, stores a 16-byte value into the lazy-variable value set)
// sub_140bd6860: hash-chain lookup by key, then store 16-byte value into indexed slot; returns 1 on success, 0 otherwise.
char BShkbAnimationGraph::SetLazyVariableValue(unsigned long long* key /* src: GUESS (high) */, void* value /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */) {
    SKD_FN(140bd6860);
    // Value set lives behind the behavior graph's variable-value accessor; offsets below are raw, not header members.
    BShkbGraphVariableValueTable* graphState = BShkbUtils_GetCurrentVariableSetFromGraph(this->behaviorGraph);  // src: GUESS (low)
    if (!graphState)
        return 0;
    ShkbGraphVariableStore* projectDB = (ShkbGraphVariableStore*)this->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)projectDB->valueArray;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    unsigned long long bucketIndex = (unsigned long long)hash & (unsigned)(projectDB->entryCount - 1);  // src: GUESS (medium)
    Struct_140bd6860_entry* entry = (Struct_140bd6860_entry*)(buckets + 0x18ULL * bucketIndex);  // src: GUESS (medium)
    if (!entry->next)
        return 0;
    while (entry->key != *key) {
        entry = (Struct_140bd6860_entry*)entry->next;
        if ((char*)entry == (char*)projectDB->entries)
            return 0;
    }
    long long slot = ((int*)graphState->data)[entry->variableIndex];  // src: GUESS (low)
    _mm_storeu_ps((float*)((Struct_140bd6860_unk20_el*)graphState->quadValues)[slot].quad, _mm_loadu_ps((float*)value));
    return 1;
}
