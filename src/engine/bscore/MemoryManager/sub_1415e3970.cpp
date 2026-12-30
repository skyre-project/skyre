// name: ShutdownGlobalObjectRegistry  // src: GUESS (confidence: medium) (loops over DAT_14369b000 entries, deallocates each block, unregisters entry+0x10, then zeroes the co)
// sub_1415e3970: flush loop over the global pointer table at DAT_14369b000, then reset its count to 0.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1415e3970_registryEntry;
}

namespace {
// Struct_1415e3970_tableSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3970_tableSlot {
    Struct_1415e3970_registryEntry* registryEntry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e3970_tableSlot) == 0x8, "Struct_1415e3970_tableSlot layout");
}

// Opaque_1415e3970_entryBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e3970_entryBlock;

extern "C" char DAT_14369aff8[];
extern "C" char DAT_14369aea8[];
extern "C" unsigned int DAT_14369aff0;
extern "C" void* DAT_14369b000[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void FreeMarketplaceResources(void* p /* src: GUESS (medium) */);  // 140126bc0: FreeEntryList
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ReleaseMenuTexture(void* slot /* src: GUESS (medium) */);  // 1415d4d00: UnregisterGlobalObject

extern "C" void sub_1415e3970() {
    FreeMarketplaceResources(g_pPictureRecord);
    FreeMarketplaceResources(g_pListNode_2);
    unsigned int entryIndex = 0;  // src: GUESS (medium)
    unsigned int entryCount = g_MemoryManager_Shutdown_bb9b0_count;  // src: GUESS (low)
    while (entryIndex < entryCount) {
        Struct_1415e3970_tableSlot* tableSlot = (Struct_1415e3970_tableSlot*)&g_MemoryManager_Shutdown_bb9b0_pSlot18[entryIndex];  // src: GUESS (medium)
        char* registryEntry = (char*)tableSlot->registryEntry;  // src: GUESS (medium)
        if (registryEntry) {
            // Free the owned block, unregister the entry's embedded slot, then release the entry itself.
            Opaque_1415e3970_entryBlock* entryBlock = (Opaque_1415e3970_entryBlock*)*(void**)registryEntry;  // src: GUESS (low)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entryBlock, false);
            ReleaseMenuTexture(registryEntry + 0x10);
            operator_delete_sized(registryEntry, 0x18);
            entryCount = g_MemoryManager_Shutdown_bb9b0_count;
        }
        tableSlot->registryEntry = 0;
        ++entryIndex;
    }
    g_MemoryManager_Shutdown_bb9b0_count = 0;
}
