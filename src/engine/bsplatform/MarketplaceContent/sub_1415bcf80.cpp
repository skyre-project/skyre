// name: MarketplaceContent_CompareAndReleaseName  // src: GUESS (confidence: medium) (compares handle string to "TUNKNOWN_", frees it via MemoryManager::Deallocate, nulls the slot)
// Compares a named handle against "TUNKNOWN_", releases it through the MM allocator, and clears it.
#include "types/MemoryManager.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415bcf80_nameHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bcf80_nameHandle {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bcf80_nameHandle) == 0x8, "Struct_1415bcf80_nameHandle layout");
}

// Opaque_1415bcf80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bcf80_ctx;

extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c

extern "C" char DAT_141b58020[];
extern "C" char DAT_141b58028[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct SlotGuard {
    void** s;
    explicit SlotGuard(void** p) : s(p) {}
    ~SlotGuard() {}
};
}

extern "C" bool sub_1415bcf80(Opaque_1415bcf80_ctx* ctx /* src: GUESS (low) */, Struct_1415bcf80_nameHandle* nameHandle /* src: GUESS (medium) */) {
    SlotGuard guard(((void**)nameHandle));  // src: GUESS (low)
    void* handle = nameHandle->name;  // src: GUESS (medium)
    const char* name = str_Empty_19;  // src: GUESS (high)
    if (handle)
        name = (const char*)handle;
    bool matches = crt_strcmp(name, str_TUNKNOWN) != 0;  // src: GUESS (medium)
    if (handle) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(handle, 0);
        nameHandle->name = nullptr;
    }
    return matches;  // src: GUESS (low)
}
