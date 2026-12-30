// name: FormRegistry_Shutdown  // src: GUESS (confidence: low) (releases live 0x18-byte slots, frees table via MemoryManager::Deallocate, resets globals)
// Registry teardown: release live 0x18-byte slots, free the table, reset globals.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14027a6b0_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027a6b0_slot_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14027a6b0_slot_2) == 0x10, "Struct_14027a6b0_slot_2 layout");
}

namespace {
// Struct_14027a6b0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027a6b0_slot {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027a6b0_slot) == 0x18, "Struct_14027a6b0_slot layout");
}

// Opaque_14027a6b0_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027a6b0_arg1;

// Opaque_14027a6b0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027a6b0_arg2;

extern "C" char DAT_14207aec8[];
extern "C" char* DAT_14207af18;
extern "C" long long DAT_14207aefc;
extern "C" unsigned int DAT_14207af04;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_7adf0();  // 14027adf0
extern "C" void EmptyFunction_7ade0(void*, void*);  // 14027ade0
extern "C" long long ClearElementArray_7a770(char* p, void* f, bool b);  // 14027a770

extern "C" long long sub_14027a6b0(Opaque_14027a6b0_arg1* arg1 /* src: GUESS (low) */, Opaque_14027a6b0_arg2* arg2 /* src: GUESS (low) */, bool arg3 /* src: GUESS (low) */) {
    long long result;  // src: GUESS (medium) (value returned by sub_14027a770)
    Struct_14027a6b0_slot* slot;  // src: GUESS (medium) (walks the 0x18-byte slot table)
    int remaining;  // src: GUESS (high) (loop counter, counts down to zero)
    result = ClearElementArray_7a770(g_TESObjectACTI_LoadActivatorData_data, (void*)EmptyFunction_7adf0, true);
    slot = (Struct_14027a6b0_slot*)g_FormRegistry_Shutdown_ptr;
    if (slot) {
        remaining = g_FormRegistry_Shutdown_qword;
        if (remaining) {
            do {
                --remaining;
                // release slot payload only if it is live (non-zero at +0x10)
                if (slot->next) {
                    EmptyFunction_7ade0(slot, ((Struct_14027a6b0_slot_2*)slot)->unk08);
                    slot->next = 0;
                }
                ++slot;
            } while (remaining);
            slot = (Struct_14027a6b0_slot*)g_FormRegistry_Shutdown_ptr;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(slot, false);
        g_FormRegistry_Shutdown_ptr = 0;
    }
    g_FormRegistry_Shutdown_int = 0;
    g_FormRegistry_Shutdown_qword = 0;
    return result;
}
