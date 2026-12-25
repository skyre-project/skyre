// name: FreeAndNullifySlot  // src: GUESS (confidence: medium) (loads slot pointer, calls MemoryManager::Deallocate on it, then nulls the slot)
#include "types/Struct_140ec2020.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_140ec2020_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec2020_obj;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_140ec2020(Struct_140ec2020* slot /* src: GUESS (medium) */) {
    try {
        Opaque_140ec2020_obj* obj = (Opaque_140ec2020_obj*)slot->unk00;  // src: GUESS (medium)
        if (obj) {
            // Lazily initialise the manager once (state 2 means already done).
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(obj, false);
            slot->unk00 = nullptr;
        }
    } catch (...) {
        throw;
    }
}
