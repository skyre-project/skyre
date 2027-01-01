// BSPathingSolution: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSolution.h
#include "mem_context.h"
#include "types/BSPathingSolution.h"
#include "polymorphic_object.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "win_macro_names.h"
#include <emmintrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1411d8d80.h"
#include "types/Struct_1404f9830.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/BSVirtualPathingNode.h"
#include "types/MovementControllerAI.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathPolylineData.h"
#include "types/MovementPathData.h"
#include "types/NiRefObject.h"
#include "types/BSPathingCell.h"
#include "types/BSPathingCellManager.h"
#include "types/PathingCoverLocation.h"
#include "types/Struct_141204a20.h"
#include "array_element.h"
#include "types/Struct_MovementAgentPathFollowerStandard_unk90_el.h"

namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char unk00[0x38];          // 00
};
}

namespace {
// Struct_1411d7c10_base2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d7c10_base2_el {
    unsigned char unk00[0x38];          // 00
};
}

namespace {
// Struct_1411d9970_dispatcher: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d9970_dispatcher {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
}

namespace {
// Struct_1411d8d80_segments_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411d8d80_segments_el {
    unsigned char position[0x38];          // 00  src: GUESS (medium)
    unsigned char tangent[0x10];          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d8d80_segments_el) == 0x48, "Struct_1411d8d80_segments_el layout");
}

namespace {
// Struct_1411dcbd0_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411dcbd0_unk90_el {
    unsigned char unk00[0x48];          // 00
};
static_assert(sizeof(Struct_1411dcbd0_unk90_el) == 0x48, "Struct_1411dcbd0_unk90_el layout");
}

namespace {
// Struct_1411d8460_unk90: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411d8460_unk90 {
    unsigned char _pad_0[0x38];
    unsigned char tangent[0x8];           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d8460_unk90) == 0x40, "Struct_1411d8460_unk90 layout");
}

extern "C" float PathCurve_GetSegmentLength(void* self, float t0, float t1, int n);
extern "C" float* BSPathingSpline_ctor(void* vec);
extern "C" void BSPathingSpline_SetKeys(float* coeffs, float* startPoint, float* endPoint, float* t0, float* t1);
extern "C" float DAT_141b5be28;
extern "C" float BSPathingSolution_ComputeDetailedPathLength(char* self);
// Opaque_1411d8ce0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d8ce0_a7;
// Opaque_1411d8ce0_a8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d8ce0_a8;
extern "C" long long BSPathingSolution_FindPointOnPathImpl_db230(MovementAgentPathFollowerStandard* self, float* v, float path_param, float a3, char forward, void* out_param, void* out_point, float a9);
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1417ed6a8[];
namespace {
// Struct_1411d8d80_lastSegment: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d8d80_lastSegment {
    unsigned char _pad_0[0x38];
    int unk38;                          // 38
    int tangentY;                          // 3C  src: GUESS (low)
    int tangentZ;                          // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
}
extern "C" float DAT_1417ed698;
extern "C" void CubicSegment_EvaluateDerivative(void* p, float f, void* out);
extern "C" void CubicSegment_EvaluateDerivatives(float* seg, float param_2, float* firstDeriv, float* secondDeriv);
// 1411db230
// Opaque_1411d9020_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9020_ctx;
// Opaque_1411d9020_out0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9020_out0;
// Opaque_1411d9020_out1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9020_out1;
extern "C" char FindClosestPointFunctor(float* posA, const float* a2, const float* a3, float* posB, float* outDistance, float* a6);
extern "C" long long BSPathingSolution_FindClosestPointOnPathImpl(MovementAgentPathFollowerStandard*, void*, void*, float, void*, void*);
// 1411da7e0
// Opaque_1411d9050_extraArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9050_extraArg4;
// Opaque_1411d9050_extraArg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9050_extraArg5;
// Opaque_1411d9050_queryArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9050_queryArg;
extern "C" void FindClosestXYPointFunctor();
namespace {
// Struct_140502b10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140502b10_self {
    unsigned char _pad_0[0x88];
    long long unk88;                    // 88
    void* unk90;                        // 90
    unsigned char _pad_98[0x8];
    unsigned int unkA0;                 // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140502b10_self) == 0xA8, "Struct_140502b10_self layout");
}
extern "C" void BSPathingNode_dtor(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" char* BSTArrayBase_ctor(void* p) throw(...);
extern "C" char* BSTArrayHeapAllocator_ctor(void* p) throw(...);
extern "C" void BSVirtualPathingNode_dtor(void*);
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);
extern "C" void BSTArray_dtor_dc6f0(void*);
extern "C" void sub_1411dc770(void*);
// retail module TLS +0x768
struct BSPathingStreamWrite;
// BSScrapArray as retail lays it out (rsp+0x28 head, +0x38 capacity, +0x40 size): ONE object -- sub_140ce11f0
// reads the size at +0x18 of the head it is given
struct ScrapArray { unsigned long long hdr; char* data; int count; unsigned pad14; unsigned size; };
static_assert(offsetof(ScrapArray, size) == 0x18, "BSScrapArray size at +0x18");
extern "C" long long BSVirtualPathingNode_Write(void* self, BSPathingStreamWrite* vis);
extern "C" long long BSPathingNode_Write(void* self, BSPathingStreamWrite* vis);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" int DAT_1433509d0;
// 141203e30
namespace {
// Struct_1411d7c10_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d7c10_cur {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d7c10_cur) == 0x8, "Struct_1411d7c10_cur layout");
}
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(void* self);
// 141203bc0
namespace {
inline float seg_len(const char* base /* src: GUESS (medium) */, unsigned int k /* src: GUESS (medium) */) {
  const float* a = (const float*)ARRAY_ELEMENT(Struct_1408e0290_a1_el, base, (unsigned long long)k);  // src: GUESS (medium)
  const float* b = (const float*)ARRAY_ELEMENT(Struct_1408e0290_a1_el, base, (unsigned long long)(k + 1));  // src: GUESS (medium)
  float dx = b[0] - a[0];  // src: GUESS (medium)
  float dy = b[1] - a[1];  // src: GUESS (medium)
  float s = dx * dx + dy * dy;  // src: GUESS (medium)
  return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
}
}
struct PathPolylineData;
namespace {
// Struct_1411d8330_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d8330_self {
    unsigned char _pad_0[0x80];
    int unk80;                          // 80
    unsigned char _pad_84[0x4];
    int unk88;                          // 88
    int unk8C;                          // 8C
};
static_assert(sizeof(Struct_1411d8330_self) == 0x90, "Struct_1411d8330_self layout");
}
extern "C" float BSPathingSolution_ComputeVirtualDistanceBetweenParameters(PathPolylineData*, float, float);
extern "C" float BSPathingSolution_ComputeVirtualPathLength(PathPolylineData*, int, unsigned int);
struct NiPoint3;
struct PathingCoverLocation;
namespace { struct Struct_1411d9970_objA; }
namespace {
// Struct_1411d9970_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d9970_objA {
    void* unk00;                        // 00
};
static_assert(sizeof(Struct_1411d9970_objA) == 0x8, "Struct_1411d9970_objA layout");
}
namespace {
// Struct_1411d9970_pHolderA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d9970_pHolderA {
    Struct_1411d9970_objA* objA;       // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411d9970_pHolderA) == 0x8, "Struct_1411d9970_pHolderA layout");
}
// Opaque_1411d9970_pB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9970_pB;
// Opaque_1411d9970_ptrHeld: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9970_ptrHeld;
extern "C" char* BSPathingLocation_GetCell(void* a);
extern "C" void* BSPathingLocation_SetLocationAndCell(PathingCoverLocation* self, const NiPoint3* arLocation, void* aspCell);
extern "C" char* DAT_1431eccb8;
namespace {
struct RefHold {
    void* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p) {
            if (_InterlockedDecrement((volatile long*)&((NiRefObject*)p)->_refCount) == 0)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
// Opaque_1411da000_dstObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411da000_dstObj;

namespace {
// Struct_1411d8460_unk90_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_1411d8460_unk90_a_e0 {
    unsigned char unk00[0x38];          // 00
    unsigned char unk38[0x10];          // 38
};
static_assert(sizeof(Struct_1411d8460_unk90_a_e0) == 0x48, "Struct_1411d8460_unk90_a_e0 layout");
// Struct_1411d8460_unk90_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411d8460_unk90_a {
    Struct_1411d8460_unk90_a_e0 controlPoints[1];// 00  src: GUESS (medium)
};
}
namespace {
// Struct_1411c7090_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c7090_unk90_el {
    unsigned char node[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411c7090_unk90_el) == 0x48, "Struct_1411c7090_unk90_el layout");
}

// sub_1411d8460  name: BSPathingSolution::ComputeDistanceBetweenParameters  // src: LE_MAP (?ComputeDistanceBetweenParameters@BSPathingSolution@@QBEMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float BSPathingSolution::ComputeDistanceBetweenParameters(float lo /* src: GUESS (medium) */, float hi /* src: GUESS (medium) */) {
    SKD_FN(1411d8460);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
    float segment[16];  // src: GUESS (low) scratch buffer for one record pair
    if (self->unkA0 == 0 || (hi - lo) <= 0.000099999997f)
        return 0.0f;
    unsigned hiIndex = (unsigned)(long long)(hi - 0.000099999997f);  // src: GUESS (medium) last record index
    unsigned loIndex = (unsigned)(long long)lo;  // src: GUESS (medium) first record index
    unsigned nextIndex = (loIndex + 1);  // src: GUESS (medium) record after lo
    size_t nextOff = 0x48 * (size_t)nextIndex;  // src: GUESS (medium) byte offset of nextIndex
    if (loIndex == hiIndex) {
        BSPathingSpline_ctor(segment);
        BSPathingSpline_SetKeys(segment,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)(unsigned)loIndex].unk00,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)(unsigned)loIndex].unk38,
            (float*)((char*)self->pathNodes + nextOff),
            (float*)((char*)self->pathNodes + nextOff + 0x38));
        return PathCurve_GetSegmentLength(segment, lo - (float)(long long)loIndex, hi - (float)(long long)loIndex, 2);
    } else {
        BSPathingSpline_ctor(segment);
        BSPathingSpline_SetKeys(segment,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)(unsigned)loIndex].unk00,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)(unsigned)loIndex].unk38,
            (float*)((char*)self->pathNodes + nextOff),
            (float*)((char*)self->pathNodes + nextOff + 0x38));
        float total = PathCurve_GetSegmentLength(segment, lo - (float)(long long)loIndex, 1.0f, 2);  // src: GUESS (medium) integral accumulator
        BSPathingSpline_SetKeys(segment,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)hiIndex].unk00,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)hiIndex].unk38,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)(hiIndex + 1)].unk00,
            (float*)((Struct_1411d8460_unk90_a*)self->pathNodes)->controlPoints[(size_t)(hiIndex + 1)].unk38);
        total = total + PathCurve_GetSegmentLength(segment, 0.0f, hi - (float)(long long)hiIndex, 2);  // src: GUESS (low)
        if (nextIndex < hiIndex) {
            size_t afterOff = 0x48 * (size_t)(unsigned)(loIndex + 2);  // src: GUESS (medium) byte offset of loIndex+2
            unsigned remaining = hiIndex - nextIndex;  // src: GUESS (medium) full records still to integrate
            do {
                BSPathingSpline_SetKeys(segment,
                    (float*)(nextOff + (char*)self->pathNodes),
                    (float*)(nextOff + ((Struct_1411d8460_unk90*)self->pathNodes)->tangent),
                    (float*)(afterOff + (char*)self->pathNodes),
                    (float*)(afterOff + ((Struct_1411d8460_unk90*)self->pathNodes)->tangent));
                nextOff += 0x48;
                total = total + PathCurve_GetSegmentLength(segment, 0.0f, 1.0f, 2);  // src: GUESS (low)
                afterOff += 0x48;
                --remaining;
            } while (remaining);
        }
        return total;  // src: GUESS (low)
    }
}

// sub_1411d8990  name: BSPathingSolution::ComputeDistanceToParameter  // src: LE_MAP (?ComputeDistanceToParameter@BSPathingSolution@@QBEMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float BSPathingSolution::ComputeDistanceToParameter(float t /* src: GUESS (low) */) {
    SKD_FN(1411d8990);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
  int segmentCount = self->unkA0;  // src: GUESS (medium)
  float result = 0.0f;
  if (segmentCount) {
    if (t < (float)(segmentCount - 1)) {
      float sum = 0.0f;  // src: GUESS (medium)
      int segIndex = t;  // src: GUESS (medium)
      float buf[18];  // src: GUESS (medium) scratch for the segment evaluator
      BSPathingSpline_ctor(buf);
      unsigned int i = 0;  // src: GUESS (medium)
      if (segIndex > 0) {
        do {
          u64 off9 = 9ULL * i;  // src: GUESS (low) 9 floats = one 0x48-byte segment stride
          i = i + 1;
          BSPathingSpline_SetKeys(
            buf,
            (float*)((char*)self->pathNodes + 8 * off9),
            (float*)((char*)self->pathNodes + 8 * off9 + 0x38),
            (float*)((char*)self->pathNodes + 0x48ULL * i),
            (float*)((char*)self->pathNodes + 0x48ULL * i + 0x38));
          sum = sum + PathCurve_GetSegmentLength(buf, 0.0f, kFloat_1_copy10, 2);
        } while ((int)i < segIndex);
      }
      BSPathingSpline_SetKeys(
        buf,
        (float*)((char*)self->pathNodes + 0x48ULL * (unsigned int)segIndex),
        (float*)((char*)self->pathNodes + 0x48ULL * (unsigned int)segIndex + 0x38),
        (float*)((char*)self->pathNodes + 0x48ULL * (unsigned int)(segIndex + 1)),
        (float*)((char*)self->pathNodes + 0x48ULL * (unsigned int)(segIndex + 1) + 0x38));
      return PathCurve_GetSegmentLength(buf, 0.0f, t - (float)segIndex, 2) + sum;
    } else {
      return BSPathingSolution_ComputeDetailedPathLength((char*)self);
    }
  }
  return result;
}

namespace {
// one point of the trace: x, y, z floats
struct Point_1411d8ce0 {
    float x, y, z;
};
}

// sub_1411d8ce0  name: BSPathingSolution::FindPointOnPathOnCylinder  // src: FO4_PDB (order: between 1411d8c20 and 1411d9670; same size, no other candidate close, 2 direct neighbours paired; FO4 size 141, here 141)
// body: MUDCRAB (unmapped/support/FreeFunction_11d8ce0.cpp)
long long BSPathingSolution::FindPointOnPathOnCylinder(float* pos /* src: GUESS (medium) */, float a3, float halfHeight /* src: GUESS (medium) */, float a5, char forward /* src: GUESS (medium) */, void* a7__p, void* a8__p, float a9) {
    SKD_FN(1411d8ce0);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
    Opaque_1411d8ce0_a7* a7 = (Opaque_1411d8ce0_a7*)a7__p;
    Opaque_1411d8ce0_a8* a8 = (Opaque_1411d8ce0_a8*)a8__p;
    // the two endpoints of the trace, equally spaced above and below the center
    const Point_1411d8ce0& center = *(const Point_1411d8ce0*)pos;
    Point_1411d8ce0 ends[2] = {
        {center.x, center.y, center.z + halfHeight},
        {center.x, center.y, center.z - halfHeight}
    };
    return BSPathingSolution_FindPointOnPathImpl_db230(self, (float*)ends, a5, a3, forward, a7, a8, a9);
}

// sub_1411d8d80  name: BSPathingSolution::FindTangentOnPath  // src: FO4_PDB (order: between 1411d8ce0 and 1411d8ef0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 358, here 348)
bool BSPathingSolution::FindTangentOnPath(float param /* src: GUESS (medium) */, Struct_1411d8d80* outTriple__p) {
    SKD_FN(1411d8d80);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
    Struct_1411d8d80* outTriple /* src: GUESS (medium) */ = outTriple__p;
    // +0xa0 holds the segment count, +0x90 the segment array (0x48 bytes each); offsets not in header yet
    int segmentCount = self->unkA0;  // src: GUESS (medium)
    int segIndex = param;  // src: GUESS (medium)
    int lastIndex = segmentCount - 1;  // src: GUESS (medium)
    if (segIndex < lastIndex) {
        char* segments = (char*)self->pathNodes;  // src: GUESS (medium)
        float buf[16];  // src: GUESS (low) scratch 4-float-triple buffer for BuildHermiteSegment
        buf[0] = NiPoint3_ZERO;
        buf[1] = g_HighProcessData_ctor_float;
        buf[2] = g_HighProcessData_ctor_float_2;
        buf[3] = NiPoint3_ZERO;
        buf[4] = g_HighProcessData_ctor_float;
        buf[5] = g_HighProcessData_ctor_float_2;
        buf[6] = NiPoint3_ZERO;
        buf[7] = g_HighProcessData_ctor_float;
        buf[8] = g_HighProcessData_ctor_float_2;
        buf[9] = NiPoint3_ZERO;
        buf[10] = g_HighProcessData_ctor_float;
        buf[11] = g_HighProcessData_ctor_float_2;
        buf[12] = NiPoint3_ZERO;
        buf[13] = g_HighProcessData_ctor_float;
        buf[14] = g_HighProcessData_ctor_float_2;
        buf[15] = (*(float*)&kFloat_Max);
        // BuildHermiteSegment over the two bounding segments
        BSPathingSpline_SetKeys(buf,
                      (float*)&((Struct_1411d8d80_segments_el*)segments)[(uintptr_t)(unsigned)segIndex],
                      (float*)((Struct_1411d8d80_segments_el*)segments)[(uintptr_t)(unsigned)segIndex].tangent,
                      (float*)&((Struct_1411d8d80_segments_el*)segments)[(uintptr_t)(unsigned)(segIndex + 1)],
                      (float*)((Struct_1411d8d80_segments_el*)segments)[(uintptr_t)(unsigned)(segIndex + 1)].tangent);
        CubicSegment_EvaluateDerivative(buf, param - (float)segIndex, outTriple);  // src: GUESS (low)
        return true;
    }
    Struct_1411d8d80_lastSegment* lastSegment;  // src: GUESS (medium)
    if (segmentCount)
        lastSegment = &((Struct_1411d8d80_lastSegment*)self->pathNodes)[(uintptr_t)(unsigned)(segmentCount - 1)];
    else
        lastSegment = 0;
    outTriple->unk00 = lastSegment->unk38;
    outTriple->unk04 = lastSegment->tangentY;
    outTriple->unk08 = lastSegment->tangentZ;
    return segIndex == lastIndex && (param - (float)lastIndex) < kFloat_0p0001;  // src: GUESS (low)
}

namespace {
// the spline keys of the segment: five points of three floats each, then the last member set to the largest float
struct SplineKeys_1411d8ef0 {
    float pts[5][3];
    float last;
    SplineKeys_1411d8ef0() {
        pts[0][0] = NiPoint3_ZERO;
        pts[0][1] = g_HighProcessData_ctor_float;
        pts[0][2] = g_HighProcessData_ctor_float_2;
        pts[1][0] = NiPoint3_ZERO;
        pts[1][1] = g_HighProcessData_ctor_float;
        pts[1][2] = g_HighProcessData_ctor_float_2;
        pts[2][0] = NiPoint3_ZERO;
        pts[2][1] = g_HighProcessData_ctor_float;
        pts[2][2] = g_HighProcessData_ctor_float_2;
        pts[3][0] = NiPoint3_ZERO;
        pts[3][1] = g_HighProcessData_ctor_float;
        pts[3][2] = g_HighProcessData_ctor_float_2;
        pts[4][0] = NiPoint3_ZERO;
        pts[4][1] = g_HighProcessData_ctor_float;
        pts[4][2] = g_HighProcessData_ctor_float_2;
        last = *(float*)&kFloat_Max;
    }
};
}

// sub_1411d8ef0  name: BSPathingSolution::FindTangentAndAccelerationOnPath  // src: FO4_PDB (order: between 1411d8c20 and 1411d9670; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 298, here 293)
// body: MUDCRAB (unmapped/support/BSPathingSolution_11d8ef0.cpp)
char BSPathingSolution::FindTangentAndAccelerationOnPath(float progress /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */) {
    SKD_FN(1411d8ef0);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
    // Offsets 0x90 and 0xA0 fall in header padding, so they stay as raw offsets.
    int segment = progress;  // src: GUESS (medium)
    if (segment < self->unkA0 - 1) {
        SplineKeys_1411d8ef0 keys;
        Struct_MovementAgentPathFollowerStandard_unk90_el* nodes = (Struct_MovementAgentPathFollowerStandard_unk90_el*)self->pathNodes;  // src: GUESS (medium)
        Struct_MovementAgentPathFollowerStandard_unk90_el* node = &nodes[(uintptr_t)(unsigned)segment];
        Struct_MovementAgentPathFollowerStandard_unk90_el* nextNode = &nodes[(uintptr_t)(unsigned)(segment + 1)];
        // Two adjacent 0x48-byte records bracket the progress segment.
        BSPathingSpline_SetKeys((float*)&keys, (float*)node, (float*)node->tangent, (float*)nextNode, (float*)nextNode->tangent);
        CubicSegment_EvaluateDerivatives((float*)&keys, progress - (float)segment, outA, outB);
        return 1;
    }
    return 0;
}

// sub_1411d9020  name: BSPathingSolution::FindClosestPointOnPath  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; BSPathingSolution::FindClosestPointOnPath: stands with the functions of BSPathingSolution; looks for the closest point from a position on a path, with a start value and a call-back; the path followers call it)
long long BSPathingSolution::FindClosestPointOnPath(void* ctx__p, float speed /* src: GUESS (low) */, void* out0__p, void* out1__p) {
    SKD_FN(1411d9020);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
    Opaque_1411d9020_ctx* ctx /* src: GUESS (low) */ = (Opaque_1411d9020_ctx*)ctx__p;
    Opaque_1411d9020_out0* out0 /* src: GUESS (low) */ = (Opaque_1411d9020_out0*)out0__p;
    Opaque_1411d9020_out1* out1 /* src: GUESS (low) */ = (Opaque_1411d9020_out1*)out1__p;
    return BSPathingSolution_FindClosestPointOnPathImpl(self, (void*)FindClosestPointFunctor, ctx, speed, out0, out1);
}

// sub_1411d9050  name: BSPathingSolution::FindClosestPointOnPathXY  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSPathingSolution::FindClosestPointOnPathXY: calls the search for the closest point on a path with the distance function without height; the follower looks where the actor is on its path)
void* BSPathingSolution::FindClosestPointOnPathXY(void* queryArg__p, float threshold /* src: GUESS (low) */, void* extraArg4__p, void* extraArg5__p) {
    SKD_FN(1411d9050);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
    Opaque_1411d9050_queryArg* queryArg /* src: GUESS (low) */ = (Opaque_1411d9050_queryArg*)queryArg__p;
    Opaque_1411d9050_extraArg4* extraArg4 /* src: GUESS (low) */ = (Opaque_1411d9050_extraArg4*)extraArg4__p;
    Opaque_1411d9050_extraArg5* extraArg5 /* src: GUESS (low) */ = (Opaque_1411d9050_extraArg5*)extraArg5__p;
    return ((void* (*)(MovementAgentPathFollowerStandard* a1, void* a2, void* a3, float a4, void* a5, void* a6))BSPathingSolution_FindClosestPointOnPathImpl)(self, (void*)FindClosestXYPointFunctor, queryArg, threshold, extraArg4, extraArg5);
}

// sub_140502b10  name: BSPathingSolution::ClearCurrentDetailedPath  // src: FO4_PDB (BSPathingSolution::ClearCurrentDetailedPath, exact hash of the masked bytes, unique on both sides)
// sub_140502b10: destroy/reset element array at this+0x90 (count +0xa0), set +0x88 = -1
// callees: sub_141203e30 = AIProcess::Reset (per element), sub_140ce0ed0 = BSTArrayBase::FreeBuffer
void BSPathingSolution::ClearCurrentDetailedPath() {
    SKD_FN(140502b10);
    BSPathingSolution* self /* src: GUESS (high) */ = (BSPathingSolution*)this;
  char* elements = (char*)self->currentPathingNodes.data;  // src: GUESS (medium)
  if (elements) {
    unsigned int count = self->currentPathingNodes.size;  // src: GUESS (medium)
    if (count) {
      u64 remaining = count;  // src: GUESS (medium)
      do {
        BSPathingNode_dtor(elements);
        elements += 0x48;  // element stride is 0x48
        --remaining;
      } while (remaining);
    }
    BSTArrayHeapAllocator_Deallocate(&self->currentPathingNodes.data);
    self->currentPathingNodes.size = 0;
    (*(int64_t*)&self->firstLoadedVirtualNodeIndex) = -1;
  } else {
    (*(int64_t*)&self->firstLoadedVirtualNodeIndex) = -1;
  }
}

extern "C" void sub_1411dc820(void* array);  // the destructor of the small array
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30
namespace {
struct SmallArray {  // BSTSmallArray: the first items are inside the object
    unsigned capacityAndFlag;  // the highest bit: the items are inside
    unsigned pad04;
    unsigned char items[0x70];
    unsigned size;
    __forceinline SmallArray() {
        capacityAndFlag = 0x80000000;
        BSTArrayBase_ctor(&size);
    }
    ~SmallArray() { sub_1411dc820(this); }
};
struct HeapAllocator {
    void* data;
    unsigned capacity;
    __forceinline HeapAllocator() { BSTArrayHeapAllocator_ctor(this); }
    ~HeapAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct HeapArray : HeapAllocator {
    unsigned size;
    unsigned pad14;
    __forceinline HeapArray() { BSTArrayBase_ctor(&size); }
};
struct SolutionConstructor {
    unsigned unk00;
    unsigned pad04;
    SmallArray unk08;
    long long unk88;
    HeapArray unk90;
    bool unkA8;
    bool unkA9;
    __forceinline SolutionConstructor() : unk00(0), unk88(-1), unkA8(false), unkA9(false) {}
};
static_assert(offsetof(SolutionConstructor, unk90) == 0x90 && offsetof(SolutionConstructor, unk88) == 0x88, "BSPathingSolution layout");
}

// sub_1411d7270  name: BSPathingSolution::BSPathingSolution  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSPathingSolution::BSPathingSolution: makes the empty node and point arrays that ~BSPathingSolution destroys; called on blocks of 0xb0 bytes, stands beside the registration of the class)
// sub_1411d7270 -- constructor: count=0, capacity word +8 = 0x80000000 (inline), array member at +0x80, id = -1,
// array pair at +0x90/+0xa0, word +0xa8 = 0.
Struct_1404f9830* BSPathingSolution::Construct_1411d7270() {
    SKD_FN(1411d7270);
    ((SolutionConstructor*)this)->SolutionConstructor::SolutionConstructor();
    return (Struct_1404f9830*)this;
}

// sub_1411d7300  name: BSPathingSolution::~BSPathingSolution  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSPathingSolution::~BSPathingSolution: in the exe between the registration of BSPathingSolution and its GetType; destroys the node and point arrays; callers delete 0xb0 bytes after the last reference, one is ~BSPathfindingTemporary<BSPathingSolution>)
// sub_1411d7300 -- Clear() of a two-array container (module-TLS alloc tag set to 0x4e for the
// duration).  Array A at +8 (small-buffer array: header int at +8 < 0 means elements live inline
// at +0x10, otherwise +0x10 holds the heap pointer), 0x38-byte elements, count at +0x80 -> each
// element destroyed with sub_141203690, storage released with sub_140ce2900(self+8), count := 0.
// Array B at +0x90 (heap pointer), 0x48-byte elements, count at +0xa0 -> sub_141203e30 per
// element, sub_140ce0ed0(self+0x90), count := 0.  Then -1 / 0 reset of the cursor fields, tag
// restored, and the two arrays' trailing cleanups sub_1411dc6f0(self+0x90) / tail sub_1411dc770(self+8).
void BSPathingSolution::Destruct_1411d7300() {
    SKD_FN(1411d7300);
    MovementControllerAI* self /* src: GUESS (medium) (receiver of Clear, array container) */ = (MovementControllerAI*)this;
  {
    AutoMemContext scope(MC_NM_PATH);  // src: GUESS (medium) (RAII restore of the TLS alloc tag)
    int storageFlag = self->_refCount;  // src: GUESS (high) (sign of +8 selects inline vs heap storage)
    BSVirtualPathingNode* elemCursor = (BSVirtualPathingNode*)&self->arbiterCapacity;  // src: GUESS (medium) (element cursor for array A)
    long long* elemData = (long long*)elemCursor;  // src: GUESS (medium) (array A data pointer, null means empty)
    if (storageFlag >= 0) elemData = (long long*)*(long long*)elemCursor;
    if (elemData != 0) {
      unsigned long long remainingA = *(unsigned int*)&self->unk080;  // src: GUESS (medium) (element count of array A)
      if (storageFlag >= 0) elemCursor = (BSVirtualPathingNode*)*(long long*)elemCursor;
      if (*(unsigned int*)&self->unk080 != 0) {
        do {
          BSVirtualPathingNode_dtor(elemCursor);
          elemCursor = elemCursor + 1;
          remainingA--;
        } while (remainingA != 0);
      }
      BSTSmallArrayHeapAllocatorCore_Deallocate(&self->_refCount);
      *(unsigned int*)&self->unk080 = 0;
    }
    char* heapCursorB = (char*)self->actor;  // src: GUESS (medium) (heap pointer of array B)
    if (heapCursorB != 0) {
      if (*(unsigned int*)&self->unk0A0 != 0) {
        unsigned long long remainingB = *(unsigned int*)&self->unk0A0;  // src: GUESS (medium) (element count of array B)
        do {
          BSPathingNode_dtor(heapCursorB);
          heapCursorB += 0x48;
          remainingB--;
        } while (remainingB != 0);
      }
      BSTArrayHeapAllocator_Deallocate(&self->actor);
      *(unsigned int*)&self->unk0A0 = 0;
    }
    self->unk088 = -1;  // src: GUESS (medium) (cursor reset to -1)
    *(unsigned short*)&self->unk0A8 = 0;  // src: GUESS (medium) (cursor reset to 0)
  }
  BSTArray_dtor_dc6f0(&self->actor);
  sub_1411dc770(&self->_refCount);
}

// sub_1411d7720  name: BSPathingSolution::Write  // src: FO4_PDB (order: between 1411d7300 and 1411d78b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 357, here 394)
// Visits two element arrays of a node via the visitor vtable, then tears down a scrap array.
void BSPathingSolution::Write(PathingStreamSaveGame* vis /* src: GUESS (medium) */) {
    SKD_FN(1411d7720);
    BSPathingSolution* self /* src: GUESS (medium) */ = this;
  unsigned int elemCount = self->virtualPathingNodesSize;  // src: GUESS (medium)
  ((void (*)(char*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_4)((char*)vis, elemCount);
  if (elemCount) {
    s64 byteOff = 0;  // src: GUESS (medium)
    do {
      char* elemBase = (char*)&self->virtualNodes;  // src: GUESS (medium)
      if (self->virtualNodeCapacity >= 0)
        elemBase = (char*)self->virtualNodes;
      // per-element visit, 0x38-byte stride (BehaviorNode::Accept)
      BSVirtualPathingNode_Write(byteOff + elemBase, vis);
      byteOff += 0x38;
      --elemCount;
    } while (elemCount);
  }
  ((void (*)(char*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_5)((char*)vis, self->firstLoadedVirtualNodeIndex);
  ((void (*)(char*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_5)((char*)vis, self->lastLoadedVirtualNodeIndex);
  unsigned int entryCount = self->currentPathingNodes.size;  // src: GUESS (medium)
  ((void (*)(char*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_4)((char*)vis, entryCount);
  if (entryCount) {
    long long entryOff = 0;  // src: GUESS (medium)
    do {
      // per-entry save, 0x48-byte stride (AIObject::Save)
      BSPathingNode_Write(entryOff + (char*)self->currentPathingNodes.data, vis);
      entryOff += 0x48;
      --entryCount;
    } while (entryCount);
  }
  ((void (*)(char*, unsigned char))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_A)((char*)vis, self->incompletePath);
  ((void (*)(char*, unsigned char))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_A)((char*)vis, self->requestGoalUnused);
  ScrapArray scrap;  // src: GUESS (medium)
  scrap.hdr = 0;
  scrap.data = 0;
  scrap.count = 0;
  BSTArrayBase_ctor(&scrap.size);
  unsigned int tailCount = scrap.size;  // src: GUESS (medium)
  ((void (*)(char*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_4)((char*)vis, tailCount);
  if (tailCount) {
    s64 tailOff = 0;  // src: GUESS (medium)
    do {
      BSPathingNode_Write(scrap.data + tailOff, vis);
      tailOff += 0x48;
      --tailCount;
    } while (tailCount);
  }
  char* cursor = scrap.data;  // src: GUESS (medium)
  if (cursor) {
    if (scrap.size) {
      unsigned int left = scrap.size;  // src: GUESS (medium)
      do {
        // release each entry (BehaviorNode::Accept teardown path)
        BSPathingNode_dtor(cursor);
        cursor += 0x48;
        --left;
      } while (left);
    }
    // BSScrapArray::Clear frees the backing storage
    BSScrapArrayAllocator_Deallocate(&scrap);
    scrap.size = 0;
  }
  BSTArrayBase_dtor_e0ca0(&scrap.size);
}

// sub_1411d78b0  name: BSPathingSolution::GetType  // src: FO4_PDB (BSPathingSolution::GetType, Diaphora partial match (Same KOKA hash and constants, ratio 0.757), agrees with candidate rank 1)
// sub_1411d78b0: lazily initialises DAT_1433509d0 via sub_140ce2240("BSPathingSolution") and returns it.
int BSPathingSolution::GetType() {
    SKD_FN(1411d78b0);
    int cachedId = BSPathingSolution_GetClassType_icrc; // src: GUESS (medium) cached handle from the global
    if (!cachedId) {
        BSCRC32_GenerateCRC_e2240(&BSPathingSolution_GetClassType_icrc, "BSPathingSolution", 0);
        return BSPathingSolution_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_1411d78f0  name: BSPathingSolution::GetClassType  // src: FO4_PDB (BSPathingSolution::GetClassType, grow rv6 G3)
// sub_1411d78f0: returns the cached BSPathingSolution id, initialising it via sub_140ce2240 on first use.
// static
unsigned BSPathingSolution::GetClassType() {
    SKD_FN(1411d78f0);
    unsigned cachedId = (*(unsigned*)&BSPathingSolution_GetClassType_icrc);  // src: GUESS (medium) cached solution id
    if (!cachedId) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned*)&BSPathingSolution_GetClassType_icrc), "BSPathingSolution", 0);
        return (*(unsigned*)&BSPathingSolution_GetClassType_icrc);
    }
    return cachedId;  // src: GUESS (low)
}

// sub_1411d7930  name: BSPathingSolution::Clear  // src: FO4_PDB (BSPathingSolution::Clear, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411d7930: clears the small-array at +0x08 (0x38-byte items) and heap array at +0x90 (0x48-byte items) under TLS tag 0x4E
void BSPathingSolution::Clear() {
    SKD_FN(1411d7930);
    BSPathingSolution* self = (BSPathingSolution*)this;
    AutoMemContext scope(MC_NM_PATH);

    int cap = self->virtualNodeCapacity;
    char* inlineBuf = (char*)&((BSPathingSolution*)self)->virtualNodes;
    char* data = (cap < 0) ? inlineBuf : *(char**)inlineBuf;
    if (data) {
        unsigned count = (self->virtualPathingNodesSize);
        char* p = (cap < 0) ? inlineBuf : *(char**)inlineBuf;
        if (count) {
            size_t n = count;
            do {
                BSVirtualPathingNode_dtor(p);
                p += 0x38;
                --n;
            } while (n);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&self->virtualNodeCapacity);
        (self->virtualPathingNodesSize) = 0;
    }

    char* nodeCursor = (char*)self->currentPathingNodes.data;
    if (nodeCursor) {
        unsigned count2 = self->currentPathingNodes.size;
        if (count2) {
            size_t remaining = count2;
            do {
                BSPathingNode_dtor(nodeCursor);
                nodeCursor += 0x48;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->currentPathingNodes.data);
        self->currentPathingNodes.size = 0;
    }

    ((*(unsigned long long*)&((BSPathingSolution*)self)->firstLoadedVirtualNodeIndex)) = 0xFFFFFFFFFFFFFFFFULL;
    ((*(unsigned short*)&((BSPathingSolution*)self)->incompletePath)) = 0;
}

// sub_1411d7c10  name: BSPathingSolution::ComputeVirtualPathLength  // src: LE_MAP (?ComputeVirtualPathLength@BSPathingSolution@@QBEMII@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sums sqrt distances between consecutive 56-byte records (x,y at +0,+4) for indices in (a2, a3], skipping flagged entries.
float BSPathingSolution::ComputeVirtualPathLength(int startIndex /* src: GUESS (medium) */, unsigned int endIndex /* src: GUESS (medium) */) {
    SKD_FN(1411d7c10);
    PathPolylineData* self = (PathPolylineData*)this;
    unsigned int index = (unsigned int)startIndex + 1;  // src: GUESS (medium)
    float sum = 0.0f;  // src: GUESS (medium)
    if (index <= endIndex) {
        do {
            // Records live inline at self+0x10 or behind a heap pointer, depending on the flag at self+8.
            char* base = (self->pointCapacity >= 0) ? (char*)self->pointData : (char*)&self->pointData;  // src: GUESS (medium)
            Struct_1411d7c10_cur* prev = (Struct_1411d7c10_cur*)&((Struct_1408e0290_a1_el*)base)[(size_t)(index - 1)];  // src: GUESS (medium)
            if (!BSVirtualPathingNode_IsVirtualTeleportDoorNode(prev)) {
                char* base2 = (self->pointCapacity >= 0) ? (char*)self->pointData : (char*)&self->pointData;  // src: GUESS (low)
                Struct_1411d7c10_cur* cur = (Struct_1411d7c10_cur*)&((Struct_1411d7c10_base2_el*)base2)[(size_t)index];  // src: GUESS (medium)
                float dy = cur->y - prev->y;  // src: GUESS (medium)
                float dx = cur->x - prev->x;  // src: GUESS (medium)
                float distSq = dy * dy + dx * dx;  // src: GUESS (medium)
                sum = sum + _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
            }
            ++index;
        } while (index <= endIndex);
        return sum;  // src: GUESS (low)
    }
    return 0.0f;
}

// sub_1411d7cd0  name: BSPathingSolution::ComputeVirtualDistanceBetweenParameters  // src: LE_MAP (?ComputeVirtualDistanceBetweenParameters@BSPathingSolution@@QBEMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d7cd0 -- arc length of a parametric polyline over the 0x38-stride point array (x at +0, y at +4) between
// parameters p2 and p3 (fractional part of the segment index is weighted). The array base is *(self+0x10) when the
// count word at self+8 is non-negative, else self+0x10 (inline). Points rejected by sub_141203bc0 contribute 0 in
// the single-segment case. Written as a per-segment sum (the retail 4-way unroll is folded), functionally equal.
float BSPathingSolution::ComputeVirtualDistanceBetweenParameters(float startT /* src: GUESS (medium) */, float endT /* src: GUESS (medium) */) {
    SKD_FN(1411d7cd0);
    PathPolylineData* self /* src: GUESS (medium) */ = (PathPolylineData*)this;
  if ((unsigned int)self->pointCount < 2) return 0.0f;
  if (endT - startT <= 0.0001f) return 0.0f;
  int countWord = self->pointCapacity;  // src: GUESS (medium) -- sign selects heap vs inline storage
  const char* base = (countWord >= 0) ? (const char*)self->pointData : (const char*)&self->pointData;  // src: GUESS (medium)
  unsigned int segLo = (unsigned int)(unsigned long long)startT;  // src: GUESS (medium)
  unsigned int segHi = (unsigned int)(unsigned long long)(endT - 0.0001f);  // src: GUESS (medium)
  float arcLen;  // src: GUESS (medium)
  if (segLo == segHi) {
    const float* firstPt = (const float*)&((Struct_1408e0290_a1_el*)base)[(unsigned long long)segLo];  // src: GUESS (low)
    if (BSVirtualPathingNode_IsVirtualTeleportDoorNode((void*)firstPt) == 0) {
      arcLen = seg_len(base, segLo) * (endT - startT);
    } else {
      arcLen = 0.0f;
    }
    return arcLen;  // src: GUESS (low)
  }
  arcLen = seg_len(base, segLo) * (startT - (float)segLo) + seg_len(base, segHi) * (endT - (float)segHi);
  for (unsigned int seg = segLo + 1; seg < segHi; ++seg) arcLen = arcLen + seg_len(base, seg);  // src: GUESS (medium)
  return arcLen;  // src: GUESS (low)
}

// sub_1411d8330  name: BSPathingSolution::ComputeTotalPathLength  // src: LE_MAP (?ComputeTotalPathLength@BSPathingSolution@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d8330 -- sum of three segment lengths over a point array of count n (+0x80): [0, a], the
// middle section (sub_1411d8080) and [b, n-1]; falls back to the plain range when a/b are outside [0, n).
// Helpers: sub_1411d7cd0 = MovementPath::ComputeArcLength, sub_1411d8080 = PolylineLength,
// sub_1411d7c10 = ComputePathLengthBetween.
float BSPathingSolution::ComputeTotalPathLength() {
    SKD_FN(1411d8330);
    PathPolylineData* self /* src: GUESS (high) */ = (PathPolylineData*)this;
  int pointCount = self->pointCount;  // src: GUESS (medium)
  if (pointCount == 0) return 0.0f;
  int segStart = self->detailedStartIndex;  // src: GUESS (medium)
  if (segStart >= 0 && segStart < pointCount && self->detailedEndIndex >= 0 && self->detailedEndIndex < pointCount) {
    float firstLen = BSPathingSolution_ComputeVirtualDistanceBetweenParameters(self, 0.0f, segStart);  // src: GUESS (medium)
    float middleLen = ((float (*)(void*))BSPathingSolution_ComputeDetailedPathLength)(self);  // src: GUESS (medium)
    float lastLen = BSPathingSolution_ComputeVirtualDistanceBetweenParameters(self, self->detailedEndIndex, (float)(unsigned int)(self->pointCount - 1));  // src: GUESS (medium)
    return lastLen + (middleLen + firstLen);
  }
  return BSPathingSolution_ComputeVirtualPathLength(self, 0, pointCount - 1);
}

// sub_1411d95d0  name: BSPathingSolution::GetPrevAndNextNodeIndex  // src: FO4_PDB (order: between 1411d8c20 and 1411d9670; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 149, here 143)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1411d95d0: computes floor/exact index pair from float position (out: *a = index, *b = index+1 style), with sub_141203bc0 element test
int BSPathingSolution::GetPrevAndNextNodeIndex(float x, int* a, int* b) {
    SKD_FN(1411d95d0);
    MovementPathData* self = (MovementPathData*)this;
  int nodeTotal = self->flags;
  if (x == (float)(unsigned int)(nodeTotal - 1)) {
    *a = nodeTotal - 2;
    int r = self->flags - 1;
    *b = r;
    return r;
  }
  *a = x;
  if (x - (float)(int)x == 0.0f) {
    char* pointBase = (char*)&self->points;
    if (self->pointCount >= 0)
      pointBase = *(char**)pointBase;
    if (BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)ARRAY_ELEMENT(Struct_1408e0290_a1_el, pointBase, (unsigned)(int)x)))
      --*a;
  }
  int r = *a + 1;
  *b = r;
  return r;
}

// sub_1411d9970  name: BSPathingSolution::ComputeApproxLocationForParameter  // src: FO4_PDB (BSPathingSolution::ComputeApproxLocationForParameter, grow rv6 G1)
// sub_1411d9970: interpolate a point between two 0x38-byte path records (segment index = (int)t), ask the
// global dispatcher (DAT_1431eccb8, vfunc +8) about it and, on success, hand the result to sub_1411b6cf0.
bool BSPathingSolution::ComputeApproxLocationForParameter(float t /* src: GUESS (medium) */, PathingCoverLocation* outResult /* src: GUESS (low) */) {
    SKD_FN(1411d9970);
    MovementPathData* self /* src: GUESS (medium) */ = (MovementPathData*)this;
    unsigned int count = self->flags; // src: GUESS (medium)
    unsigned int idxA; // src: GUESS (medium)
    unsigned int idxB; // src: GUESS (medium)
    if (t == (float)(long long)(unsigned long long)(count - 1)) {
        idxA = count - 2;
        idxB = count - 1;
    } else {
        idxA = (unsigned int)(int)t;
        if ((t - (float)(int)idxA) == 0.0f) {
            char* base = (char*)&self->points; // src: GUESS (medium)
            if (self->pointCount >= 0)
                base = (char*)self->points;
            if (BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)&((Struct_1408e0290_a1_el*)base)[idxA]))
                --idxA;
        }
        idxB = idxA + 1;
    }
    char* dataA = (char*)&self->points; // src: GUESS (medium)
    if (self->pointCount >= 0)
        dataA = (char*)self->points;
    unsigned long long byteOffA = 0x38ULL * idxA; // src: GUESS (medium)
    float* recA = (float*)(dataA + byteOffA); // src: GUESS (medium)
    char* dataB = (char*)&self->points; // src: GUESS (medium)
    if (self->pointCount >= 0)
        dataB = (char*)self->points;
    float* recB = (float*)&((Struct_1408e0290_a1_el*)dataB)[idxB]; // src: GUESS (medium)
    Struct_1411d9970_pHolderA* pHolderA = (Struct_1411d9970_pHolderA*)BSPathingLocation_GetCell(recA); // src: GUESS (medium)
    Struct_1411d9970_objA* objA = pHolderA->objA; // src: GUESS (medium)
    char* vtblA = (char*)objA->unk00; // src: GUESS (medium)
    Opaque_1411d9970_pB* pB = (Opaque_1411d9970_pB*)BSPathingLocation_GetCell(recB); // src: GUESS (medium)
    bool ok = ((bool (*)(char *, char *))((const BSPathingCell_vtbl*)vtblA)->IsInSameSpace)((char*)objA, (char*)pB); // src: GUESS (medium)
    if (!ok)
        return ok;  // src: GUESS (low)
    float frac = t - (float)(int)idxA; // src: GUESS (medium)
    float recAy = recA[1]; // src: GUESS (medium)
    float recAz = recA[2]; // src: GUESS (medium)
    float dz = frac * (recB[2] - recAz); // src: GUESS (medium)
    float dy = frac * (recB[1] - recAy); // src: GUESS (medium)
    float point[6]; // src: GUESS (medium)
    point[0] = (float)((float)(recB[0] - recA[0]) * frac) + recA[0];
    point[1] = recAy + dy;
    point[2] = recAz + dz;
    RefHold hold; // src: GUESS (medium)
    char* dispatcher = BSPathingCellManager_pInstance; // src: GUESS (medium)
    char* data = (char*)&self->points; // src: GUESS (medium)
    if (self->pointCount >= 0)
        data = (char*)self->points;
    typedef bool (*FnT)(char*, float*, char*, void**);
    FnT dispatchFn = *(FnT*)&((Struct_1411d9970_dispatcher*)(*(char**)dispatcher))->unk08[0]; // src: GUESS (medium)
    Opaque_1411d9970_ptrHeld* ptrHeld = (Opaque_1411d9970_ptrHeld*)BSPathingLocation_GetCell(data + byteOffA); // src: GUESS (medium)
    bool result = dispatchFn(dispatcher, point, (char*)ptrHeld, &hold.p); // src: GUESS (medium)
    if (result)
        BSPathingLocation_SetLocationAndCell(outResult, (const NiPoint3*)point, &hold.p);
    return result;
}

// sub_1411da000  name: BSPathingSolution::ComputeDistanceFromPathAndGoal  // src: FO4_PDB (BSPathingSolution::ComputeDistanceFromPathAndGoal, exact hash of the masked bytes, unique on both sides)
// Vtable-gated pair query: runs sub_1411da7e0 pass, computes two sqrt distances and two sub_1411d8460 samples into out struct.
char BSPathingSolution::ComputeDistanceFromPathAndGoal(float* start /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1411da000);
    MovementAgentPathFollowerStandard* self /* src: GUESS (high) */ = (MovementAgentPathFollowerStandard*)this;
    // self+0xa0 and self+0x90 are not in the header yet, so keep raw byte offsets
    if (self->unkA0 == 0)
        return 0;
    BSPathingCell* /* src: FO4_PDB */ srcObj = (BSPathingCell*)*(char**)BSPathingLocation_GetCell(start);  // src: GUESS (low)
    char* dstRef = self->unkA0 ? (char*)self->pathNodes : 0;  // src: GUESS (low)
    Opaque_1411da000_dstObj* dstObj = (Opaque_1411da000_dstObj*)BSPathingLocation_GetCell(dstRef);  // src: GUESS (low)
    if (!srcObj->IsInSameSpace(dstObj))
        return 0;
    unsigned floatMaxBits = 0x7F7FFFFF;  // FLT_MAX bit pattern (src: GUESS (low))
    float bestT = *(float*)&floatMaxBits;  // src: GUESS (medium)

    self->FindClosestPointOnPath((Opaque_1411da7e0_query_ctx*)FindClosestPointFunctor, start, 0.0f, &bestT, out);   // retail: xorps xmm3, xmm3
    float dz = out[2] - start[2];  // src: GUESS (medium)
    float distSqXY = (out[1] - start[1]) * (out[1] - start[1]) + (out[0] - start[0]) * (out[0] - start[0]);  // src: GUESS (medium)
    out[3] = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dz * dz) + distSqXY)));
    out[4] = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSqXY)));
    float sampleA = ((BSPathingSolution*)self)->ComputeDistanceBetweenParameters(0.0f, bestT);  // src: GUESS (low)
    float tLimit = bestT;  // src: GUESS (low)
    out[5] = sampleA;
    float sampleB = ((BSPathingSolution*)self)->ComputeDistanceBetweenParameters(tLimit, (float)(unsigned int)(self->unkA0 - 1));  // src: GUESS (low)
    out[6] = sampleB;
    return 1;
}

// sub_1411dcbd0  name: BSPathingSolution::GetLastNode  // src: FO4_PDB (BSPathingSolution::GetLastNode, exact hash of the masked bytes, unique on both sides)
// sub_1411dcbd0: address of the last 0x48-byte element of the array {data +0x90, count +0xa0}, or null when empty.
char* BSPathingSolution::GetLastNode() {
    SKD_FN(1411dcbd0);
    MovementAgentPathFollowerStandard* self /* src: GUESS (medium) */ = (MovementAgentPathFollowerStandard*)this;
    unsigned count = self->unkA0;  // src: GUESS (medium)
    if (count == 0)
        return 0;
    return (char*)&((Struct_1411dcbd0_unk90_el*)self->pathNodes)[(count - 1)];
}

// sub_14120a560  name: BSPathingSolution::GetVirtualPathingNodeIndex  // src: LE_MAP (?GetVirtualPathingNodeIndex@BSPathingSolution@@ABEIPBVBSVirtualPathingNode@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 2.8 above the next one)
// Linear search over 0x38-byte records (count at +0x80) for record; returns index or -1.
int BSPathingSolution::GetVirtualPathingNodeIndex(char* record /* src: GUESS (medium) */) {
    SKD_FN(14120a560);
    unsigned int count = this->virtualPathingNodesSize;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    if (!count) return -1;
    while (1) {
        char* recordBase = (char*)&this->virtualNodes;  // src: GUESS (low)
        if (this->virtualNodeCapacity >= 0) recordBase = (char*)this->virtualNodes;
        if (recordBase + 0x38ull * index == record) break;
        index++;
        if (index >= count) return -1;
    }
    return index;
}

// sub_1411c7090  name: BSPathingSolution::GetLastNode  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSPathingSolution::GetLastNode: gives the last of the 0x20 byte entries' nodes at 90, null without nodes; the smoothing takes the end of the path from it)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411c7090: return last 0x48-byte element in array at +0x90 (size at +0xA0), or null if empty
void* BSPathingSolution::GetLastNode_1411c7090() {
    SKD_FN(1411c7090);
    BSPathingSolution* solution = (BSPathingSolution*)this;
    unsigned int count = solution->currentPathingNodes.size;
    if (!count)
        return 0;
    return ((Struct_1411c7090_unk90_el*)solution->currentPathingNodes.data)[count - 1].node;
}
