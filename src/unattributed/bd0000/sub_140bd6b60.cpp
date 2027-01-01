// name: BShkbAnimationGraph::SetGraphVariableFloat  // src: GUESS (confidence: medium) (hashes CRC key into name table to find index, stores float into lazy variable value array from GetLa)
// sub_140bd6b60: hash-table lookup by key; on hit, store float arg into indexed slot of resolved array, return 1.
#include "types/BShkbGraphVariableValueTable.h"
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140bd6b60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
}

namespace {
// Struct_140bd6b60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6b60_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6b60_node) == 0x18, "Struct_140bd6b60_node layout");
}
extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(char* p);  // 140bdf360
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" char sub_140bd6b60(BShkbAnimationGraph* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    // Resolve the lazy variable value set owned by this graph (GetLazyVariableValueSet).
    BShkbGraphVariableValueTable* resolved = BShkbUtils_GetCurrentVariableSetFromGraph((char*)self->behaviorGraph);  // src: GUESS (medium)
    if (!resolved)
        return 0;
    BShkbHkxDB__ProjectDBData* table = self->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)table->unk98;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    Struct_140bd6b60_node* node = (Struct_140bd6b60_node*)(buckets + 0x18 * (unsigned long long)(hash & (table->variableIndexMapCapacity - 1)));  // src: GUESS (medium)
    if (!node->next)
        return 0;
    while (node->key != *key) {
        node = (Struct_140bd6b60_node*)node->next;
        if ((char*)node == (char*)table->unk88)
            return 0;
    }
    long long index = node->index;  // src: GUESS (medium)
    if ((int)index < 0 || (int)index >= resolved->count)
        return 0;
    float valueF = value;  // src: GUESS (low)
    unsigned valueBits = *(unsigned*)&valueF;  // src: GUESS (low)
    ((unsigned*)resolved->data)[index] = valueBits;
    return 1;
}
