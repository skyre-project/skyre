// name: BSCompoundFrustum::AddOcclusionPlane  // src: LE_MAP (?AddOcclusionPlane@BSCompoundFrustum@@QAEXPAVBSOcclusionPlane@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ff8130 -- add occluder/portal geometry for node `o` to the draw list: classify the camera against the node's plane(s), and either emit a
// single 8-op record or the 12-op portal quad sequence (4 sub-frustums) into the command stream (data @+0x18, count +0xbc, cap +0x28; frustum array @+0 stride 0x70, count +0xb8, cap +0x10).
#include "types/BSCompoundFrustum.h"
#include "types/BSOcclusionPlane.h"
#include "skd_ints.h"

namespace {
// Struct_PUSHOP_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PUSHOP_unk18_el {
    int unk00;                          // 00
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140ff8130_self_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140ff8130_self_el {
    unsigned char planes[0x60];          // 00  src: GUESS (medium)
    unsigned char activeMask[0x10];          // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140ff8130_corners_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ff8130_corners_v {
    unsigned char _pad_0[0x18];
    unsigned char thirdVertex[0x8];           // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140ff8130_fr_planes_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ff8130_fr_planes_el {
    unsigned char plane[0x10];          // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff8130_fr_planes_el) == 0x10, "Struct_140ff8130_fr_planes_el layout");
}

namespace {
// Struct_140ff8130_functionOperators_data_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ff8130_functionOperators_data_el {
    int opCode;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
static_assert(sizeof(Struct_140ff8130_functionOperators_data_el) == 0xC, "Struct_140ff8130_functionOperators_data_el layout");
}

namespace {
// Struct_140ff8130_PUSHOP_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ff8130_PUSHOP_self {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    unsigned char _pad_20[0x9C];
    unsigned int unkBC;                 // BC
};
static_assert(sizeof(Struct_140ff8130_PUSHOP_self) == 0xC0, "Struct_140ff8130_PUSHOP_self layout");
}

namespace {
// Struct_140ff8130_corners: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ff8130_corners {
    unsigned char _pad_0[0xC];
    unsigned char secondVertex[0xC];           // 0C  src: GUESS (medium)
    unsigned char thirdVertex[0x8];           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff8130_corners) == 0x20, "Struct_140ff8130_corners layout");
}

extern "C" int BSOcclusionPlane_GetJoinedPlaneType(void*);  // 140fe9b70
extern "C" void* NiPlane_ctor_f7430(void*);  // 140ef7430
extern "C" void BSOcclusionPlane_GetVertices(void*, void*);  // 140fe88c0
extern "C" void* NiPlane_ctor_f74f0(void*, void*, void*, void*);  // 140ef74f0
extern "C" char BSTArray_SetSize_f99b0(void*, unsigned int);  // 140ff99b0
extern "C" void BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize(BSCompoundFrustum*, int);  // 140ff9a30
namespace {
struct Frustum { char planes[96]; unsigned m0, m1; unsigned f68, f6c; };    // sub_140fe8d40 writes +0x68/+0x6c
static_assert(sizeof(Frustum) == 0x70, "retail size (room 0x80)");
}
// locals: src: GUESS (confidence: low) (named from their use)
#define PUSHOP(v) do { unsigned _i = ((Struct_140ff8130_PUSHOP_self*)self)->unkBC; ((Struct_140ff8130_PUSHOP_self*)self)->unkBC = _i + 1; ((Struct_PUSHOP_unk18_el*)(((Struct_140ff8130_PUSHOP_self*)self)->unk18))[(unsigned long long)_i].unk00 = (v); } while (0)
extern "C" void sub_140ff8130(char* self, BSOcclusionPlane* o) {
    BSCompoundFrustum* const self_ = (BSCompoundFrustum*)self;
  int k = BSOcclusionPlane_GetJoinedPlaneType(o);
  s64 offsetDefault = 0x100;
  long long linkOffset;
  long long linkTarget;
  if (k == 1) {
    linkTarget = (o->linkedPlanes[1]);
    linkOffset = 0x110;
  } else {
    linkTarget = (o->linkedPlanes[0]);
    linkOffset = 0x108;
    offsetDefault = 0xf8;
  }
  if (linkTarget != 0) linkOffset = offsetDefault;
  BSOcclusionPlane* n = *(BSOcclusionPlane**)(((char*)o) + linkOffset);  // src: GUESS (confidence: medium) (read off the code: member BSOcclusionPlane)
  if (n != 0) {
    float corners[12];
    float pl[4], pq[4];
    Frustum fr;
    unsigned long long* z = (unsigned long long*)corners;
    z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0;
    for (int i = 0; i < 6; i++) NiPlane_ctor_f7430(&((Struct_140ff8130_fr_planes_el*)fr.planes)[i]);
    float* pos = (float*)&((BSCompoundFrustum*)self)->viewPosition.x;
    fr.m0 = 0x3f; fr.m1 = 0x3f;
    o->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)pos, (unsigned*)&fr);
    BSOcclusionPlane_GetVertices(o, corners);
    float* cornerPlane = (float*)NiPlane_ctor_f74f0(pl, corners, ((Struct_140ff8130_corners*)corners)->secondVertex, ((Struct_140ff8130_corners_v*)corners)->thirdVertex);
    (void)cornerPlane;
    char sideFirst = 2;
    float firstDistance = (pl[1] * pos[1] + pl[0] * pos[0] + pl[2] * pos[2]) - pl[3];
    if (0.0f <= firstDistance) sideFirst = 0.0f < firstDistance;
    n->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)pos, (unsigned*)&fr);
    BSOcclusionPlane_GetVertices(n, corners);
    float* q = (float*)NiPlane_ctor_f74f0(pq, corners, ((Struct_140ff8130_corners*)corners)->secondVertex, ((Struct_140ff8130_corners*)corners)->thirdVertex);
    float normalX = q[0], frustum = q[1], occlusionPlane = q[2];
    float secondDistance = (frustum * pos[1] + normalX * pos[0] + occlusionPlane * pos[2]) - q[3];
    char sideSecond = 2;
    if (0.0f <= secondDistance) sideSecond = 0.0f < secondDistance;
    if (*(int*)&n->cullResult == 1 && sideFirst == sideSecond) {
      if (k != 0) {
        if (k != 1) return;
        if (*(int*)&self_->functionOperators.size <= *(int*)&self_->freeOp + 0xc) BSTArray_SetSize_f99b0((char*)&((BSCompoundFrustum*)self)->functionOperators.data, self_->functionOperators.size + 0xc);
        if (*(int*)&self_->planes.size <= *(int*)&self_->freePlane + 4) BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize(self_, self_->planes.size + 4);
        unsigned base = self_->freePlane;
        PUSHOP(4);
        PUSHOP(8);
        PUSHOP((int)base);
        PUSHOP(8);
        PUSHOP((int)base + 1);
        PUSHOP(5);
        PUSHOP(8);
        PUSHOP((int)base + 2);
        PUSHOP(8);
        PUSHOP((int)base + 3);
        PUSHOP(6);
        PUSHOP(6);
        unsigned bits = 4;
        unsigned bits2 = 8;
        o->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)pos, (unsigned*)&((Struct_140ff8130_self_el*)(*(char**)self))[(unsigned long long)self_->freePlane]);
        o->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)pos, (unsigned*)&((Struct_140ff8130_self_el*)(*(char**)self))[(unsigned long long)(*(int*)&self_->freePlane + 2)]);
        long long hasSecondLink = (o->linkedPlanes[1]);
        if (hasSecondLink == 0) bits = 8;
        unsigned* flagWordA = (unsigned*)&((Struct_140ff8130_self_el*)(*(char**)self))[(unsigned long long)(*(int*)&self_->freePlane + 2)].activeMask[0];
        *flagWordA = *flagWordA & ~bits;
        long long secondOffset = 0x110;
        if (hasSecondLink != 0) secondOffset = 0x100;
        BSOcclusionPlane* neighborPlane = (BSOcclusionPlane*)(*(void**)(((char*)o) + secondOffset));
        neighborPlane->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)pos, (unsigned*)&((Struct_140ff8130_self_el*)(*(char**)self))[(unsigned long long)(*(int*)&self_->freePlane + 1)]);
        neighborPlane->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)pos, (unsigned*)&((Struct_140ff8130_self_el*)(*(char**)self))[(unsigned long long)(*(int*)&self_->freePlane + 3)]);
        if (hasSecondLink == 0) bits2 = 0x10;
        unsigned* flagWordB = (unsigned*)&((Struct_140ff8130_self_el*)(*(char**)self))[(unsigned long long)(*(int*)&self_->freePlane + 3)].activeMask[0];
        *flagWordB = *flagWordB & ~bits2;
        self_->freePlane = self_->freePlane + 4;
        return;
      }
      if (*(int*)&self_->functionOperators.size <= *(int*)&self_->freeOp + 2) BSTArray_SetSize_f99b0((char*)&((BSCompoundFrustum*)self)->functionOperators.data, self_->functionOperators.size + 10);
      if (*(int*)&self_->planes.size <= *(int*)&self_->freePlane + 1) BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize(self_, self_->planes.size + 4);
      ((Struct_140ff8130_functionOperators_data_el*)self_->functionOperators.data)[self_->freeOp].opCode = 8;
      self_->freeOp = self_->freeOp + 1;
      ((Struct_140ff8130_functionOperators_data_el*)self_->functionOperators.data)[self_->freeOp].opCode = self_->freePlane;
      goto L_tail;
    }
  }
  if (*(int*)&self_->functionOperators.size <= *(int*)&self_->freeOp + 2) BSTArray_SetSize_f99b0((char*)&((BSCompoundFrustum*)self)->functionOperators.data, self_->functionOperators.size + 10);
  if (*(int*)&self_->planes.size <= *(int*)&self_->freePlane + 1) BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize(self_, self_->planes.size + 4);
  ((Struct_140ff8130_functionOperators_data_el*)self_->functionOperators.data)[self_->freeOp].opCode = 8;
  self_->freeOp = self_->freeOp + 1;
  ((Struct_140ff8130_functionOperators_data_el*)self_->functionOperators.data)[self_->freeOp].opCode = self_->freePlane;
L_tail:
  self_->freeOp = self_->freeOp + 1;
  o->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)&((BSCompoundFrustum*)self)->viewPosition.x, (unsigned*)&((Struct_140ff8130_self_el*)(*(char**)self))[(unsigned long long)self_->freePlane]);
  self_->freePlane = self_->freePlane + 1;
}
