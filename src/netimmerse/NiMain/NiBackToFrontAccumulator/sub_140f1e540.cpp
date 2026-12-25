// name: NiBackToFrontAccumulator::CreateClone  // src: FO4_PDB (NiBackToFrontAccumulator::CreateClone, vttail_end sim 0.72)
// sub_140f1e540: allocate and construct NiBackToFrontAccumulator
#include "types/NiObject.h"
#include "types/NiAccumulator.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiAccumulator;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long NiAccumulator_CopyMembers(void* aw1 /* src: GUESS (low) */, void* aw2 /* src: GUESS (low) */, void* aw3 /* src: GUESS (low) */);  // 140f1ed40
extern "C" NiAccumulator* NiAccumulator_ctor(NiAccumulator* self /* src: GUESS (low) */);  // 140f1eda0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141a501a8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct NiBackToFrontAccumulator {
    void* vftable;
    char pad08[0x10];
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    uint32_t pad2C;
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    uint32_t f48;
    uint32_t pad4C;

    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiBackToFrontAccumulator() {
        NiAccumulator_ctor((NiAccumulator*)this);
        this->vftable = vtbl_141a501a8;
        this->f28 = 0;
        this->f18 = 0;
        this->f20 = 0;
        this->f30 = 0;
        this->f38 = 0;
        this->f40 = 0;
        this->f48 = 0;
    }
};
}

// Tag scope 0x3D wraps construction and the setup call.
extern "C" NiObject* /* src: FO4_PDB */ sub_140f1e540(__int64 sceneCtx /* src: GUESS (low) */, __int64 kCloning /* name src: FO4_PDB */) {
    TagScope guard(0x3D);  // src: GUESS (medium)
    NiBackToFrontAccumulator* obj = new NiBackToFrontAccumulator();  // src: GUESS (high)
    NiAccumulator_CopyMembers((void*)sceneCtx, obj, (void*)kCloning);
    return (NiObject*)obj;
}
