// name: MemoryManager::FreeRequest  // src: GUESS (confidence: medium) (releases request[1] via vslot 2, ensures init, then calls Deallocate on request)
// sub_14100fe80: if a2[1] is non-null call its vslot 2; ensure once-init on DAT_14369ac98 (== 2 when done); then tail-call sub_140cde6a0(mm, a2, 0).
#include "public_slots.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14100fe80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100fe80_ctx;

namespace {
// Struct_14100fe80_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100fe80_request {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14100fe80_request) == 0x10, "Struct_14100fe80_request layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14100fe80(Opaque_14100fe80_ctx* ctx /* src: GUESS (low) */, Struct_14100fe80_request* request /* src: GUESS (low) */) {
    void* obj = request->resource;  // src: GUESS (medium) optional object, released via vslot 2
    if (obj)
        ((void (*)(void*))(*(IUnknown_vtbl**)obj)->Release)(obj);
    // once-init guard: DAT_14369ac98 == 2 means the setup already ran (OneTimeInit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // tail call to MemoryManager::Deallocate(mm, request, aligned = false)
    MemoryManager_Instance_cbuffer.Deallocate(request, 0);
}
