// name: `anonymous namespace'::ActorValueFormFactory::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140442db0: lazy-init MM singleton, allocate 0x128 bytes, then sub_140445700(p, -1) or null.
#include "types/MemoryManager.h"
#include <windows.h>

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* ActorValueInfo_ctor(void* p /* src: GUESS (medium) */, int n /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */);  // 140445700

namespace {
struct EhGuard {
    void* block;  // src: GUESS (medium) allocation returned by the MM call
    ~EhGuard() {}
};
}

extern "C" void* sub_140442db0() {
    EhGuard guard;  // src: GUESS (medium) exception-safe holder for the block
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    guard.block = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);
    if (guard.block)
        return ActorValueInfo_ctor(guard.block, -1, 0);
    return 0;
}
