// BGSPrimitiveSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPrimitiveSphere.h
#include "types/BSMultiBoundSphere.h"
#include "types/MemoryManager.h"
#include "types/BGSPrimitiveSphere.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418003e0[];
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) tag slot in thread context
    unsigned old;  // src: GUESS (medium) previous tag value
    explicit TagScope(char* base /* src: GUESS (medium) per-thread context */) : slot((unsigned*)(base + 0x768)) {
        old = *slot;
        *slot = 0x1F;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_1417fffd0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140213830  name: BGSPrimitiveSphere::MakeMultiBoundShape  // src: LE_MAP (?MakeMultiBoundShape@BGSPrimitiveSphere@@UAEPAVBSMultiBoundShape@@AAVNiPoint3@@@Z, matched by vtable slot 0x4 of BGSPrimitiveSphere)
// Allocates and initializes a BSMultiBoundSphere (0x28 bytes) from a1->radius; returns it or null.
void* BGSPrimitiveSphere::CreateMultiBoundSphere() {
    SKD_FN(140213830);
    char* tlsBlk = (char*)__readgsqword(0x58);  // src: GUESS (medium) thread-local block
    char* tlsCtx = *(char**)(tlsBlk + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread context
    TagScope guard(tlsCtx);  // src: GUESS (medium) restores tag slot on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSMultiBoundSphere* alloc = (BSMultiBoundSphere*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) raw allocation
    BSMultiBoundSphere* obj = alloc;  // src: GUESS (medium) allocated object
    if (obj) {
        float radius = this->sphereRadius;  // src: GUESS (medium) sphere radius
        obj->BSMultiBoundShape::Construct();  // src: GUESS (low)
        *(char**)obj = BSMultiBoundSphere_vftable;
        *(void**)&obj->center.x = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
        *(int*)&obj->center.z = 0;
        obj->radius = radius;
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_140213a80  name: BGSPrimitiveSphere::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSPrimitive; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// BGSPrimitive scalar deleting destructor: set vtable; if (flags & 1) free(this, 0x18); return this.
BGSPrimitiveSphere* BGSPrimitiveSphere::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140213a80);
    *((void**)this) = BGSPrimitive_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1402137f0  name: BGSPrimitiveSphere::IsInside  // src: LE_MAP (?IsInside@BGSPrimitiveSphere@@UBE_NABVNiPoint3@@@Z, matched by vtable slot 0x3 of BGSPrimitiveSphere)
// sub_1402137f0: returns true if squared radius at a1+0xC exceeds squared length of 3D vector point
bool BGSPrimitiveSphere::IsInside_1402137f0(const float* point /* src: GUESS (high) */) {
    SKD_FN(1402137f0);
    float r = this->sphereRadius;
    float x = point[0];
    float y = point[1];
    float z = point[2];
    return (r * r) > (x * x + y * y + z * z);
}

// sub_140213cb0  name: BGSPrimitiveSphere::SetRadii  // src: LE_MAP (?SetRadii@BGSPrimitiveSphere@@UAEXAAVNiPoint3@@@Z, matched by vtable slot 0x2 of BGSPrimitiveSphere)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140213cb0: sets floats at +0x14, +0x10, +0xC to fabsf(*a2)
void BGSPrimitiveSphere::SetRadii_140213cb0(const float* radius /* src: GUESS (medium) */) {
    SKD_FN(140213cb0);
    float* radii = (float*)this;
    float v = fabsf(*radius);
    radii[5] = v;
    radii[4] = v;
    radii[3] = v;
}
