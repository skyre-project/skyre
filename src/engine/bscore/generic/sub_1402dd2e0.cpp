// name: `anonymous namespace'::TESObjectREFRFactory::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// Once-init MM singleton, allocate 0xA0 bytes, wrap via sub_1402dd7d0, store result through sub_14017e640.
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;

extern "C" long long sub_1402dd2e0() {
    TESObjectREFR* result;  // src: GUESS (medium) (wrapped object returned to caller)
    TESObjectREFR* allocated;  // src: GUESS (medium) (0xA0-byte MM allocation)
    try {
        // One-time init of the MM singleton; state 2 means already initialised.
        allocated = (TESObjectREFR*)MemoryManager::Instance().Allocate(0xA0, 0, false);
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
