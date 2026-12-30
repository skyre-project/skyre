// name: std::deque<Json::Value*>::push_back  // src: GUESS (confidence: high) (grow-if-needed, lazily allocate bucket, store *a2 at slot, ++counter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a89100: grow-if-needed, lazily allocate bucket, store *a2 at slot, ++counter
#include "types/Struct_140a848d0.h"
extern "C" void std_deque_Json_Value_Growmap(void* self, unsigned int n);  // 140a7ef90
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0

extern "C" long long sub_140a89100(void* object /* src: GUESS (low) */, long long* valuePtr /* src: GUESS (medium) */) {
    Struct_140a848d0* s = (Struct_140a848d0*)object;
    unsigned long long unk20 = s->nodeCount;
    unsigned long long unk18 = s->firstNodeOffset;
    if (((unk20 + unk18) & 1) == 0 && s->blockTableSize <= (unk20 + 2) >> 1) {
        std_deque_Json_Value_Growmap(object, 1u);
        unk18 = s->firstNodeOffset;
    }
    unsigned long long wrappedOffset = unk18 & (2ULL * s->blockTableSize - 1);
    s->firstNodeOffset = wrappedOffset;
    unsigned long long endIndex = wrappedOffset + s->nodeCount;
    unsigned long long slotOffset = 8 * ((s->blockTableSize - 1) & (endIndex >> 1));
    char* unk08 = (char*)s->nodeBlocks;
    if (*(unsigned long long*)(unk08 + slotOffset) == 0) {
        *(void**)((char*)s->nodeBlocks + slotOffset) = MemoryManager_Allocate_0b9f0(0x10);
        unk08 = (char*)s->nodeBlocks;
    }
    long long result = *valuePtr;
    *(long long*)(*(char**)(unk08 + slotOffset) + 8 * (endIndex & 1)) = result;
    ++s->nodeCount;
    return result;
}
