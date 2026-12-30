// PathSmootherRayCastUsePreferredTris: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathSmootherRayCastUsePreferredTris.h
#include "types/BSNavmesh.h"
#include "types/NavmeshPathPoint.h"
#include "types/PathSmootherRayCastUsePreferredTris.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_14120aac0_src_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14120aac0_src_b {
    unsigned char _pad_0[0x28];
    char* triangles;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14120aac0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120aac0_src {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];
    float x;                        // 18  src: GUESS (medium)
    float y;                        // 1C  src: GUESS (medium)
    float z;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120aac0_src) == 0x24, "Struct_14120aac0_src layout");
}

// Opaque_14120aac0_dstSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120aac0_dstSlot;

namespace {
// Struct_14120aac0_srcSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120aac0_srcSlot {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120aac0_srcSlot) == 0x10, "Struct_14120aac0_srcSlot layout");
}
extern "C" unsigned char CombatNavmeshSearch_WalkStraightPathWithCost(void* a, void* b, void* c, char* d);  // 14120b9c0
// 4th arg: r9 still holds a4 at the call
namespace {
struct Probe {
    char* flags;  // -0x40
    void* outBuf;  // -0x38
    float x, y, z;  // -0x30..-0x28
    float offset;  // -0x24
    float scale;  // -0x20
    bool slotFlag;  // -0x1c
};
struct Args {
    char* a2;
    long long a3;
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abca10[];

// sub_14120aac0  name: PathSmootherRayCastUsePreferredTris::CheckSegmentAgainstNavMesh  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathSmootherRayCast; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Runs the probe CombatNavmeshSearch::WalkStraightPathWithCost (sub_14120b9c0) on src (point at +0x18..0x20, slot index at +8) and, on success, writes src's accumulated offset (struct
// field +0x24) plus the distance from src's point to dst's point (scaled by self->paramsPreferredCostMultiplier when src's slot has flag 0x40) to *outDist; 0 on failure.
unsigned int PathSmootherRayCastUsePreferredTris::CheckSegmentAgainstNavMesh(char* src /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, NavmeshPathPoint* dst__p /* src: GUESS (medium) */, float* outDist /* src: GUESS (medium) */) {
    NavmeshPathPoint* dst = dst__p;
    SKD_FN(14120aac0);
    Args probeArgs;  // src: GUESS (low)
    Probe probe;  // src: GUESS (low)
    s64 outSlot;  // src: GUESS (low)
    char flagBytes[8];  // src: GUESS (low)
    flagBytes[0] = this->isLargeActor;
    flagBytes[1] = this->canSwim;
    flagBytes[2] = this->canWalk;
    probe.x = ((Struct_14120aac0_src*)src)->x;
    probe.y = ((Struct_14120aac0_src*)src)->y;
    probe.z = ((Struct_14120aac0_src*)src)->z;
    probeArgs.a3 = ctx;
    probe.scale = this->paramsPreferredCostMultiplier;
    probeArgs.a2 = src;
    probe.flags = flagBytes;
    probe.outBuf = &outSlot;
    probe.offset = 0.0f;
    Struct_14120aac0_srcSlot* srcSlot = &((Struct_14120aac0_srcSlot*)(((Struct_14120aac0_src_b*)(*(char**)src))->triangles))[((Struct_14120aac0_src*)src)->triangleIndex];  // src: GUESS (low)
    if (srcSlot)
        probe.slotFlag = (srcSlot->flags & 0x40) != 0;
    else
        probe.slotFlag = false;
    unsigned char hit = CombatNavmeshSearch_WalkStraightPathWithCost(&probeArgs, &outSlot, &probe, (char*)dst);  // src: GUESS (medium)
    if (hit) {
        Opaque_14120aac0_dstSlot* dstSlot = (Opaque_14120aac0_dstSlot*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)dst->triangle)->triangles.data))[dst->triangleIndex];  // src: GUESS (low)
        if (dstSlot) {
            float dx = dst->pos.x - probe.x;
            float dy = dst->pos.y - probe.y;
            float dz = dst->pos.z - probe.z;
            float s = (dy * dy + dx * dx) + dz * dz;
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));  // src: GUESS (medium)
            float offsetDist;  // src: GUESS (low)
            if (probe.slotFlag)
                offsetDist = probe.scale * dist;
            else
                offsetDist = 1.0f * dist;
            *outDist = probe.offset + offsetDist;
        } else {
            *outDist = probe.offset;
        }
    } else {
        *outDist = 0.0f;
    }
    return (unsigned int)(unsigned char)(hit);
}

// sub_14120dde0  name: PathSmootherRayCastUsePreferredTris::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathSmootherRayCast; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// IPathSmootherRayCast scalar deleting dtor: set vtable, optional sized delete(this, 16).
PathSmootherRayCastUsePreferredTris* PathSmootherRayCastUsePreferredTris::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14120dde0);
    // Install the IPathSmootherRayCast vtable.
    *(void**)this = IPathSmootherRayCast_vftable;
    // Bit 0 requests freeing the object (sized delete of 16 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
