// name: BSScript::CacheBlock::CacheBlock  // src: GUESS (confidence: low) (zeroes fields at +0xC/+0x14/+0x28, stores a static descriptor, caches an allocator handle, returns s)
// sub_1414e2c00 -- init of a small cache object: zeroes the fields at +0xC/+0x14, stores the static descriptor DAT_1420d661c at +0x18,
// caches sub_140cdd7e0(allocator-manager, 0) at +0x20 and clears +0x28; returns self. (src: GUESS (low))
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414e2c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e2c00_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414e2c00_self) == 0x10, "Struct_1414e2c00_self layout");
}

namespace {
// Struct_1414e2c00_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e2c00_fields {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    int unk0C;                          // 0C
    void* unk10;                        // 10
    void* unk18;                        // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_1414e2c00_fields) == 0x28, "Struct_1414e2c00_fields layout");
}
extern "C" char DAT_1420d661c[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

// Offsets below are relative to the cache object, not to ScrapHeap, so the header is not used here.
extern "C" char* sub_1414e2c00(Struct_1414e2c00_self* self /* src: GUESS (high) */) {
    Struct_1414e2c00_fields* fields = (Struct_1414e2c00_fields*)&self->unk08;  // src: GUESS (low) (base of the cache's sub-block at +0x8)
    (*(long long*)&fields->unk04) = 0;
    fields->unk0C = 0;
    fields->unk10 = g_BSScript_LinkerProcessor_ConvertState_data;
    // One-time init guard for the allocator manager.
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    fields->unk18 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    fields->unk20 = 0;
    return (char*)self;  // src: GUESS (low)
}
