// name: HealthDamageFunctor::QueueDamageEntry  // src: GUESS (confidence: medium) (reserves a 16-byte BSTArray slot, stores float and qword payload, then dispatches via sub_140ebb070)
// sub_140803db0: allocate a BSTArray slot, store (float, qword) into it, then dispatch via sub_140ebb070.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

namespace {
// Struct_140803db0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140803db0_entry {
    unsigned int damage;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140803db0_entry) == 0x10, "Struct_140803db0_entry layout");
}

namespace {
// Struct_140803db0_entryData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140803db0_entryData {
    float damage;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140803db0_entryData) == 0x10, "Struct_140803db0_entryData layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSJobs_JobList_AddJob(void*, void*, void*, int);
extern "C" void Projectile_ProcessUpdateJob();  // 140803d60

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char* DAT_1432529b0;
extern "C" unsigned DAT_1432529b8;
extern "C" unsigned DAT_1432529c0;
extern "C" char* DAT_1432529a8;

extern "C" void sub_140803db0(float value /* src: GUESS (medium) */, s64 payload /* src: GUESS (low) */) {
    void* allocCtx[3];  // src: GUESS (medium) allocator call context
    try {
        allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocCtx[1] = &g_HealthDamageFunctor_QueueDamageEntry_data;
        unsigned slot = BSTArrayBase_AddUninitialized(&g_Projectile_Manager_Update_f7de0_BSTArrayBase, allocCtx, g_HealthDamageFunctor_QueueDamageEntry_int, 0x10);  // src: GUESS (medium) index returned by allocator
        allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned long long slotIndex = slot;  // src: GUESS (medium) widened copy of slot
        // 0xFFFFFFFF signals allocation failure; only a valid slot gets its header zeroed
        if (slot != 0xFFFFFFFFu) {
            Struct_140803db0_entry* entry = (Struct_140803db0_entry*)(g_HealthDamageFunctor_QueueDamageEntry_data + ((unsigned long long)slot << 4));  // src: GUESS (medium) freshly allocated entry
            entry->damage = 0;
            entry->unk08 = 0;
        }
        Struct_140803db0_entryData* entryData = (Struct_140803db0_entryData*)(g_HealthDamageFunctor_QueueDamageEntry_data + (slotIndex << 4));  // src: GUESS (medium) entry to fill
        entryData->damage = value;
        entryData->unk08 = payload;
        ((void (*)(char**, void*, void*, unsigned))BSJobs_JobList_AddJob)((char**)g_Projectile_Manager_ctor_ptr, (void*)Projectile_ProcessUpdateJob, (void*)slotIndex, 0u);
    } catch (...) {
        throw;
    }
}
