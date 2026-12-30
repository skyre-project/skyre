// name: hkTrackerTypeTreeCache::newNode  // src: LE_MAP (?newNode@hkTrackerTypeTreeCache@@QAEPAVhkTrackerTypeTreeNode@@W4Type@2@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include "types/hkFreeList.h"
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkTrackerTypeTreeCache.h"

namespace {
// Struct_140abe170_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abe170_r8 {
    void* unk00;                        // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x30];
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x18];
    long long unk68;  // 68
};
static_assert(sizeof(Struct_140abe170_r8) == 0x70, "Struct_140abe170_r8 layout");
}
extern "C" char* hkFreeList_addSpace(char* p);  // 140abbf50
extern "C" char* hkTrackerTypeTreeNode_ctor(char* a, char* b);  // 140abb950

// Pool allocator fast path: free-list pop, bump-allocate, or refill, then forward to sub_140abb950.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTrackerTypeTreeNode* /* src: FO4_PDB */ sub_140abe170(hkTrackerTypeTreeCache* cache /* src: GUESS (medium) */, int type /* name src: FO4_PDB */) {
    hkFreeList* r8 = &cache->nodeFreeList;
    char* memory = (char*)r8->free;
    if (memory) {
        --*(long long*)&r8->numFreeElements;
        *(void**)&r8->free = *(char**)memory;
    } else {
        memory = (char*)r8->top;
        if ((unsigned long long)memory < (unsigned long long)r8->blockEnd) {
            --*(long long*)&r8->numFreeElements;
            *(void**)&r8->top = memory + (long long)r8->elementSize;
        } else {
            memory = hkFreeList_addSpace((char*)r8);
        }
    }
    if (memory)
        return (hkTrackerTypeTreeNode*)hkTrackerTypeTreeNode_ctor(memory, (char*)(unsigned long long)(unsigned int)type);
    return nullptr;
}
