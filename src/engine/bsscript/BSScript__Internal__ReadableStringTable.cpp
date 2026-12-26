// BSScript__Internal__ReadableStringTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__ReadableStringTable.h
#include "types/BSScript__Internal__ReadableStringTable.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
struct ScrapHeap;
namespace {
// Struct_1414aaed0_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aaed0_newNode {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414aaed0_newNode) == 0x20, "Struct_1414aaed0_newNode layout");
}
namespace {
}
typedef unsigned long long u64;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" void BSScrapArray_BSFixedString_dtor(void* arr);

// sub_1414aaed0  name: BSScript::Internal::ReadableStringTable::GetEntryArray  // src: FO4_PDB (?GetEntryArray@ReadableStringTable@Internal@BSScript@@AEAAAEAV?$BSScrapArray@VStringEntry@ReadableStringTable@Internal@BSScript@@@@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.6)
// sub_1414aaed0: lazy-init accessor for *(a1+8); allocs/constructs 0x28-byte node, frees previous.
u64* BSScript__Internal__ReadableStringTable::GetEntryArray() {
    SKD_FN(1414aaed0);
    BSScript__Internal__ReadableStringTable* owner /* src: GUESS (medium) */ = this;
    // Cached node lives at owner+8; return it if already built.
    u64* node = (u64*)owner->entryArray;  // src: GUESS (low)
    if (node)
        return node;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    u64* rawNode = heap->Allocate(0x28, 8);  // src: GUESS (medium)
    Struct_1414aaed0_newNode* newNode = (Struct_1414aaed0_newNode*)rawNode;  // src: GUESS (medium)
    if (rawNode) {
        // Allocation header stores the owning heap just before the payload.
        *rawNode = (u64)heap;
        newNode = (Struct_1414aaed0_newNode*)(rawNode + 1);
    }
    if (newNode) {
        newNode->unk00 = 0;
        newNode->unk08 = 0;
        newNode->unk10 = 0;
        BSTArrayBase_ctor(&newNode->unk18);
    } else {
        newNode = 0;
    }
    char* oldNode = (char*)owner->entryArray;  // src: GUESS (medium)
    owner->entryArray = newNode;
    if (oldNode) {
        // Tear down the previous node and free its allocation block.
        BSScrapArray_BSFixedString_dtor(oldNode);
        ScrapHeap_Deallocate((ScrapHeap*)*(char**)(oldNode - 8), oldNode - 8);
        return (u64*)owner->entryArray;
    }
    return (u64*)newNode;
}
