// name: TESObjectREFRSync::REFRSyncController::CreateClone  // src: FO4_PDB (TESObjectREFRSync::REFRSyncController::CreateClone, tufill sim 0.70)
// sub_1403050d0: allocate and register TESObjectREFRSync::REFRSyncController
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include "types/TESObjectREFRSync__REFRSyncController.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiTimeController;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_14182a770[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiTimeController* NiTimeController_ctor(NiTimeController* self);  // 140ef8230

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

#pragma pack(push, 4)  // retail allocates 0x98 with f84 at +0x84; 8-aligned it was 0xa0 and f84/f8c sat 4 bytes high
struct REFRSyncController {
    void* vftable;
    char pad08[0x40];
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    char pad60[0x24];
    uint64_t f84;
    uint32_t f8c;
    char pad90[0x08];

    // MemoryManager::GetThreadScrapHeap / MemoryManager::OneTimeInit used by the allocator
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    // base constructor is NiTimeController::Construct
    __forceinline REFRSyncController() {
        NiTimeController_ctor((NiTimeController*)this);
        vftable = vtbl_14182a770;
        f48 = 0;
        f50 = 0;
        f58 = 0;
        f84 = 0;
        f8c = 0;
    }
};
#pragma pack(pop)
}  // namespace

extern "C" REFRSyncController* sub_1403050d0(TESObjectREFRSync__REFRSyncController* source /* src: GUESS (medium) */, NiCloningProcess* arCloneData /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    TagScope outer(0x3F);
    REFRSyncController* ctrl = new REFRSyncController();  // src: GUESS (medium)
    {
        TagScope inner(0x3F);
        // copy helper is NiTimeController::CopyMembers
        source->NiTimeController::CopyMembers((NiTimeController*)ctrl, (clib::BSTScatterTable*)arCloneData);  // src: GUESS (low)
    }
    return ctrl;  // src: GUESS (low)
}
