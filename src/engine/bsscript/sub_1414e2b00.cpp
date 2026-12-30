// name: BSScript::Internal::CacheEntry::CacheEntry  // src: GUESS (confidence: low) (Returns self after zeroing fields, storing a static descriptor and a ScrapHeap from the memory manag)
// sub_1414e2b00 -- init of a small cache object: zeroes the fields at +0xC/+0x14, stores the static descriptor DAT_1420d6588 at +0x18,
// caches sub_140cdd7e0(allocator-manager, 0) at +0x20 and clears +0x28; returns self. (src: GUESS (low))
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414e2b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e2b00_self {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e2b00_self) == 0x10, "Struct_1414e2b00_self layout");
}

namespace {
// Struct_1414e2b00_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e2b00_base {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: GUESS (medium)
    int lastFreeIndex;                          // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    void* heap;                        // 18  src: GUESS (medium)
    long long entries;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e2b00_base) == 0x28, "Struct_1414e2b00_base layout");
}
extern "C" char DAT_1420d6588[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" char* sub_1414e2b00(Struct_1414e2b00_self* self /* src: GUESS (medium) */) {
    // Fields live at offset +8 from the object; keep that base for the stores below.
    Struct_1414e2b00_base* base = (Struct_1414e2b00_base*)&self->table;  // src: GUESS (medium)
    (*(long long*)&base->capacity) = 0;
    base->lastFreeIndex = 0;
    base->sentinel = g_BSScript_StackFrame_LoadFrame_data;
    // One-time init guard for the global manager.
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    base->heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    base->entries = 0;
    return (char*)self;  // src: GUESS (low)
}
