// name: BSTDerivedCreator<CombatProjectileAimController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_140809ba0: factory allocator and constructor for CombatProjectileAimController (0xD0 bytes)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141943f48[];
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct CombatProjectileAimController {
    char pad[0xd0];

    static void* operator new(size_t size) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline CombatProjectileAimController() {
        char* p = (char*)this;
        *(void**)(p + 0x00) = vtbl_1417fffb8;
        *(uint32_t*)(p + 0x08) = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(uint64_t*)(p + 0x18) = 0;
        *(uint32_t*)(p + 0x20) = 0;
        *(uint32_t*)(p + 0x30) = 0;
        *(uint64_t*)(p + 0x40) = 0;
        *(void**)(p + 0x00) = vtbl_141943f48;
        *(uint64_t*)(p + 0x5c) = 0;
        *(uint64_t*)(p + 0x64) = 0;
        *(uint64_t*)(p + 0x6c) = 0;
        *(uint64_t*)(p + 0x74) = 0;
        *(uint64_t*)(p + 0x7c) = 0;
        *(uint64_t*)(p + 0x84) = 0;
        *(uint64_t*)(p + 0x8c) = 0;
        *(uint32_t*)(p + 0x94) = 0;
        *(uint32_t*)(p + 0xb0) = 0xff7fffff;
        *(uint64_t*)(p + 0xb4) = 0;
        *(uint32_t*)(p + 0xbc) = 0;
        *(uint64_t*)(p + 0xa8) = 0;
        *(uint32_t*)(p + 0xc0) = 0xff7fffff;
        *(uint64_t*)(p + 0xc8) = 0;
    }
};

}  // namespace

extern "C" void* sub_140809ba0() {
    return new CombatProjectileAimController();
}
