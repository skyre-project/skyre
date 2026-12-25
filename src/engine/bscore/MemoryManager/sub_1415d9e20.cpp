// name: ReleaseRecordSlots  // src: GUESS (confidence: low) (loops over 3-slot 0x60-stride records, deallocates each non-null slot via MemoryManager::Deallocate,)
// sub_1415d9e20 -- walk a 0x60-stride array of 3-slot records inside the owner
// object (starting at +0x45d8) and release every non-null slot via the global
// pool, zeroing each slot (and its partner) as it is released.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1415d9e20(s64* owner) {
    int index = 0;  // src: GUESS (medium) loop counter over the record array
    if (0 < *(int*)(*owner + 8)) {
        long long* slot = owner + 0x8bb;  // src: GUESS (low) current 0x60-byte record
        do {
            if (slot[0] != 0) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)slot[0], 0);
                slot[0] = 0;
                slot[-1] = 0;
            }
            if (slot[1] != 0) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)slot[1], 0);
                slot[1] = 0;
                slot[3] = 0;
            }
            if (slot[2] != 0) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate((void*)slot[2], 0);
                slot[2] = 0;
            }
            ++index;
            slot += 0xc;
        } while (index < *(int*)(*owner + 8));
    }
}
