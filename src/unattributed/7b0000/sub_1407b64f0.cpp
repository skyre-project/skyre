// name: Find<StaticAvoidNode,`anonymous namespace'::FindCloseAvoidNode,BSTArrayHeapAllocator,StaticAvoidNode>  // src: LE_MAP (??$Find@UStaticAvoidNode@@UFindCloseAvoidNode@?A0x3309f06a@@VBSTArrayHeapAllocator@@U1@@@YAIABV?$BSTArray@UStaticAvoidNode@@VBSTArrayHeapAllocator@@@@ABUStaticAvoidNode@@IABUFindCloseAvoidNode@?A0x3309f06a@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_u64_u64_Resize(void* map);  // 1407b6930

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1407b64f0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_u64_u64_Resize>(*key, *value);
}
