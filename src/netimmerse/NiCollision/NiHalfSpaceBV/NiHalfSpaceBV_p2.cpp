// NiHalfSpaceBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiHalfSpaceBV.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiHalfSpaceBV.cpp.
#include <xmmintrin.h>
#include "types/NiHalfSpaceBV.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14331c458[];
struct MemoryManager;
struct NiHalfSpaceBV;
extern "C" char DAT_1420ced58[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiHalfSpaceBV* NiHalfSpaceBV_ctor(NiHalfSpaceBV* obj, void* a, void* b);

// sub_140f39dd0  name: NiHalfSpaceBV::SetPlane  // src: FO4_PDB (NiHalfSpaceBV::SetPlane, obj order: same position between paired neighbours, sim 0.77)
// Retail 0x140f39dd0 (153 B). A zero-length normal stores 0 and divides the constant by 0 (retail quirk kept).
void NiHalfSpaceBV::SetPlane(const float* kPlane /* name src: FO4_PDB */) {
    SKD_FN(140f39dd0);
    float x = kPlane[0];  // src: GUESS (medium) normal.x
    float y = kPlane[1];  // src: GUESS (medium) normal.y
    float z = kPlane[2];  // src: GUESS (medium) normal.z
    float w = kPlane[3];  // src: GUESS (medium) constant
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z)));  // src: GUESS (medium) normal length
    if (len > 1e-6f) {
        float inv = 1.0f / len;  // src: GUESS (medium) reciprocal length
        x *= inv;
        y *= inv;
        z *= inv;
    } else {
        len = 0.0f;
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
    this->planeNormal.z = z;
    this->planeNormal.x = x;
    this->planeNormal.y = y;
    this->planeConstant = w / len;
}

// sub_140f39cc0  name: NiHalfSpaceBV::CreateFromStream  // src: FO4_PDB (order: between 140f39bf0 and 140f39dd0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 122, here 137)
// sub_140f39cc0: lazily allocates a 0x28-byte object via the MM singleton, constructs it, then dispatches its vfunc slot 0 with a1.
// static
NiHalfSpaceBV* NiHalfSpaceBV::CreateFromStream(long long arg /* src: GUESS (low) */) {
    SKD_FN(140f39cc0);
    try {
        NiHalfSpaceBV* obj;  // src: GUESS (medium)
        // one-time init of the memory manager guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiHalfSpaceBV* mem = (NiHalfSpaceBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (mem)
            obj = NiHalfSpaceBV_ctor(mem, NiPoint3_ZERO, NiPoint3_UNIT_Y);
        else
            obj = 0;
        (*(void (**)(void*, long long))(*(char**)obj))(obj, arg);
        return obj;
    } catch (...) {
        throw;
    }
}
