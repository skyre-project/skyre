// name: MemoryManager::FreeRequest  // src: GUESS (confidence: medium) (releases request[1] via vslot 2, ensures init, then calls Deallocate on request)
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


extern "C" void sub_14100fe80(Opaque_14100fe80_ctx* ctx /* src: GUESS (low) */, Struct_14100fe80_request* request /* src: GUESS (low) */) {
    void* obj = request->resource;  // src: GUESS (medium) optional object, released via vslot 2
    if (obj)
        ((void (*)(void*))(*(IUnknown_vtbl**)obj)->Release)(obj);
    // tail call to MemoryManager::Deallocate(mm, request, aligned = false)
    MemoryManager::Instance().Deallocate(request, 0);
}
