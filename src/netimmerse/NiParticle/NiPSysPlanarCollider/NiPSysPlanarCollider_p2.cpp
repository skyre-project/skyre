// NiPSysPlanarCollider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysPlanarCollider.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysPlanarCollider.cpp.
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysPlanarCollider.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct NiPoint3 {
    float x, y, z;
};

struct PlanarCollider {
    char pad[0x118];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}

// sub_140fb58f0  name: NiPSysPlanarCollider::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a66278 (RTTI NiPSysPlanarCollider) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysPlanarCollider::CreateClone
NiObject* NiPSysPlanarCollider::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140fb58f0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x42);  // tag the allocation for the clone's lifetime (src: GUESS (low))
    NiPSysPlanarCollider* mem = (NiPSysPlanarCollider*)(PlanarCollider::operator new(0x118));  // src: GUESS (high)
    NiPSysPlanarCollider* clone = nullptr;  // src: GUESS (high)
    if (mem) {
        NiPoint3 vecB = {NiPoint3_UNIT_Y, g_BSCubeMapCamera_SetFace_float_4, g_BSCubeMapCamera_SetFace_float_5};  // src: GUESS (low)
        NiPoint3 vecA = {g_BSCubeMapCamera_SetFace_float, g_BSCubeMapCamera_SetFace_float_2, g_BSCubeMapCamera_SetFace_float_3};  // src: GUESS (low)
        float unitScale = kFloat_1_copy10;  // src: GUESS (low)
        clone = mem->Construct(unitScale, 0, 0, nullptr, nullptr, unitScale, unitScale, (int*)&vecA.x, (int*)&vecB.x);  // src: GUESS (low)
    }
    this->CopyMembers((char*)clone, (char*)cloning);  // src: GUESS (low)
    // copy the trailing block of the source (0x48..0x64) into the clone
    clone->width = this->width;
    clone->height = this->height;
    clone->xAxis.x = this->xAxis.x;
    clone->xAxis.y = this->xAxis.y;
    clone->xAxis.z = this->xAxis.z;
    clone->yAxis.x = this->yAxis.x;
    clone->yAxis.y = this->yAxis.y;
    clone->yAxis.z = this->yAxis.z;
    return clone;  // src: GUESS (low)
}
