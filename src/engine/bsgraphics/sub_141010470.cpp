// name: BSGraphics::ReleaseHandleAndDeallocate  // src: GUESS (confidence: low) (releases owner+0x60 handle via vtable slot, then calls MemoryManager::Deallocate on owner)
// sub_141010470: virtual release of a2->[0x60], lazy-init MM singleton guard, then forward a2 to sub_140cde6a0(mm, a2, false).
#include "public_slots.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

// Opaque_141010470_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010470_ctx;

namespace {
// Struct_141010470_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141010470_owner {
    unsigned char _pad_0[0x60];
    void* buffer;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_141010470_owner) == 0x68, "Struct_141010470_owner layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Forwards to MemoryManager::Deallocate (known name from the call-name list).
extern "C" void sub_141010470(Opaque_141010470_ctx* ctx /* src: GUESS (low) */, Struct_141010470_owner* owner /* src: GUESS (medium) */) {
    char* handle = (char*)owner->buffer;  // src: GUESS (medium)
    ((void (*)(void*))(*(IUnknown_vtbl**)handle)->Release)(handle);
    // Guard value 2 means the MemoryManager singleton is already initialised.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(owner, false);
}
