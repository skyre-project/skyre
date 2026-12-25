// name: `anonymous namespace'::TESObjectREFRFactory::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Once-init MM singleton, allocate 0xA0 bytes, wrap via sub_1402dd7d0, store result through sub_14017e640.
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);  // 14017e640
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long sub_1402dd2e0() {
    TESObjectREFR* result;  // src: GUESS (medium) (wrapped object returned to caller)
    TESObjectREFR* allocated;  // src: GUESS (medium) (0xA0-byte MM allocation)
    try {
        // One-time init of the MM singleton; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        allocated = (TESObjectREFR*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);
        if (allocated)
            result = allocated->Construct(0, 0, 0);
        else
            result = 0;
        CreateRefHandle(&allocated, result);
    } catch (...) {
        throw;
    }
    return (long long)result;
}
