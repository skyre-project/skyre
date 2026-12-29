// BGSPrimitiveBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPrimitiveBox.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSPrimitiveBox.cpp.
#include "types/MemoryManager.h"
#include "types/BGSPrimitiveBox.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSOcclusionBox;
struct MemoryManager;
struct M3 {
    __m128 r0;
    __m128 r1;
    uint32_t r2;
    char pad[0x1c];
};
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiMatrix3_FromEulerAnglesXYZ(void* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" BSOcclusionBox* BSOcclusionBox_ctor_e5e90(void* self, void* a2, void* a3, void* a4);  // 140fe5e90
extern "C" int DAT_14331c458[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct Obj1E8 {
    char pad[0x1e8];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj1E8(int* ext, char* mat) {
        BSOcclusionBox_ctor_e5e90(this, NiPoint3_ZERO, ext, mat);
    }
};
}

// sub_140213610  name: BGSPrimitiveBox::MakeOcclusionBox  // src: LE_MAP (?MakeOcclusionBox@BGSPrimitiveBox@@UAEPAVBSOcclusionBox@@AAVNiPoint3@@@Z, matched by vtable slot 0x5 of BGSPrimitiveBox +1 more)
// sub_140213610: allocates and initializes a 0x1E8-byte bound/primitive object with rotation matrix
void* BGSPrimitiveBox::MakeOcclusionBox(const float* pos /* src: GUESS (medium) */) {
    SKD_FN(140213610);
    TagScope tag(0x1f);
    M3 rotMat;  // src: GUESS (high) -- rotation matrix built from pos
    NiMatrix3_FromEulerAnglesXYZ(&rotMat, pos[0], pos[1], pos[2]);
    // ext points at this's halfExtent.x field (offset 0x0C)
    return new Obj1E8((int*)&this->halfExtent.x, (char*)&rotMat);
}
