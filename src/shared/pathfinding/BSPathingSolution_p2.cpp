// BSPathingSolution: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSolution.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingSolution.cpp.
#include "types/BSPathingSolution.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/PathPolylineData.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include "types/MovementPathRecord.h"
#include "types/BSPathingCell.h"
#include <windows.h>
#include "array_element.h"
#include "types/Struct_MovementAgentPathFollowerStandard_unk90_el.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <math.h>

namespace {
// Struct_1411d9670_points_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1411d9670_points_el {
    unsigned char position[0x48];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d9670_points_el) == 0x48, "Struct_1411d9670_points_el layout");
}

namespace {
// Struct_1411d9670_curPt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d9670_curPt {
    unsigned char _pad_0[0x38];
    unsigned char tangent[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1411d9670_nextPt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d9670_nextPt {
    unsigned char _pad_0[0x38];
    unsigned char tangent[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1411d9670_prevPt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d9670_prevPt {
    unsigned char _pad_0[0x38];
    unsigned char tangent[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
struct Seg {
    float v[5][3];
    float maxf;
};
extern "C" float DAT_14331c458[3];
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be80;
extern "C" void BSPathingSpline_SetKeys(void* out, void* startPoint, void* endPoint, void* startTangent, void* endTangent);  // 140190410
extern "C" float PathCurve_GetSegmentLength(void* seg, float t, float one, int n);  // 1411b5560
extern "C" bool sub_1411b52c0(Seg* seg, float t, float len, bool flag, float* outT, int* outPt, float tol);
// Opaque_1411d8080_vertices: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d8080_vertices;
namespace {
// Struct_1411d7440_unk90_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d7440_unk90_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411d7440_unk90_el) == 0x48, "Struct_1411d7440_unk90_el layout");
}
namespace {
// Struct_1411d7440_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingSolution at the same offsets
struct Struct_1411d7440_a1 {
    unsigned char _pad_0[0x8];
    int virtualNodeCapacity;  // 08
    unsigned char _pad_C[0x4];
    void* virtualNodes;  // 10
    unsigned char _pad_18[0x70];
    unsigned char firstLoadedVirtualNodeIndex[0x4];           // 88
    unsigned char lastLoadedVirtualNodeIndex[0x4];           // 8C
    Struct_1411d7440_unk90_el* currentPathingNodes;   // 90
    unsigned char _pad_98[0x10];
    unsigned char incompletePath[0x1];           // A8
    unsigned char requestGoalUnused[0x1];           // A9 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1411d7440_a1) == 0xB0, "Struct_1411d7440_a1 layout");
}
namespace {
struct ScrapArr;
typedef ScrapArr ScrapArray;
}
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool BSTArray_SetCount_dcf10(char* self, unsigned want);  // 1411dcf10
extern "C" bool BSTSmallArray_SetSize_dd000(char* arr, unsigned newCount);  // 1411dd000
extern "C" char BSVirtualPathingNode_Read(char* self, PathingStreamLoadGame* a2);  // 1412039f0
extern "C" void* BSPathingNode_ctor(void* self);  // 141203c50
extern "C" void BSPathingNode_dtor(char* self);  // 141203e30
extern "C" void BSPathingNode_Read(char* self, PathingStreamLoadGame* arStream);  // 141203e70
// 141203e70
namespace {

struct TagScope_1411d7440 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1411d7440(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1411d7440() {
        *slot = old;
    }
};

struct ScrapBase {
    unsigned size;
    unsigned pad;
    __forceinline ScrapBase() {
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)this);
    }
    __forceinline ~ScrapBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct ScrapArr {
    void* allocator;
    char* data;
    unsigned cap;
    unsigned pad;
    ScrapBase base;

    __forceinline ScrapArr() : allocator(0), data(0), cap(0) {}

    __forceinline ~ScrapArr() {
        unsigned n = base.size;
        char* p = data;
        if (p) {
            if (n) {
                do {
                    BSPathingNode_dtor(p);
                    p += 0x48;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }

    __forceinline void resize(unsigned newSize) {
        if (!newSize) {
            char* p = data;
            if (p && base.size) {
                uint64_t cnt = base.size;
                do {
                    BSPathingNode_dtor(p);
                    p += 0x48;
                    --cnt;
                } while (cnt);
            }
        } else {
            unsigned oldSize = base.size;
            if (newSize != oldSize) {
                unsigned curCap = cap;
                if (newSize > curCap) {
                    bool ok;
                    if (!curCap) {
                        ok = BSScrapArrayAllocator_Allocate(this, newSize, 0x48);
                    } else {
                        ok = BSScrapArrayAllocator_Reallocate(this, newSize, oldSize, 0, 0, 0x48);
                    }
                    if (!ok) {
                        return;
                    }
                    unsigned curSize = base.size;
                    unsigned diff = newSize - curSize;
                    char* p = data + (uint64_t)curSize * 0x48;
                    if (diff) {
                        uint64_t cnt = diff;
                        do {
                            BSPathingNode_ctor(p);
                            p += 0x48;
                            --cnt;
                        } while (cnt);
                    }
                } else {
                    char* baseData = data;
                    if (newSize < oldSize) {
                        unsigned diff = oldSize - newSize;
                        char* p = baseData + (uint64_t)newSize * 0x48;
                        if (diff) {
                            uint64_t cnt = diff;
                            do {
                                BSPathingNode_dtor(p);
                                p += 0x48;
                                --cnt;
                            } while (cnt);
                        }
                    } else {
                        unsigned diff = newSize - oldSize;
                        char* p = baseData + (uint64_t)oldSize * 0x48;
                        if (diff) {
                            uint64_t cnt = diff;
                            do {
                                BSPathingNode_ctor(p);
                                p += 0x48;
                                --cnt;
                            } while (cnt);
                        }
                    }
                }
            }
        }
        base.size = newSize;
    }
};

}
namespace {
// Struct_1411d7a50_Data_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411d7a50_Data_base {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1411d7a50_Data_base) == 0x18, "Struct_1411d7a50_Data_base layout");
}
namespace {
// Struct_1411d7a50_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d7a50_vtbl {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1411d7a50_vtbl) == 0x58, "Struct_1411d7a50_vtbl layout");
}
namespace {
struct Struct_1411d7a50_obj;
}
namespace {
// Struct_1411d7a50_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d7a50_holder {
    Struct_1411d7a50_obj* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d7a50_holder) == 0x8, "Struct_1411d7a50_holder layout");
}
namespace {
// Struct_1411d7a50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d7a50_obj {
    void* _refCount;  // 00  src: GUESS (low) (field of BSPathingCell)
};
static_assert(sizeof(Struct_1411d7a50_obj) == 0x8, "Struct_1411d7a50_obj layout");
}
// Opaque_1411d7a50_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d7a50_other;
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(void*);  // 141203bc0
extern "C" void** BSPathingLocation_GetCell(void*);  // 1411b7070
// 1411b7070
namespace {
static __forceinline char* Data(Struct_1411d7a50_Data_base* base /* src: GUESS (medium) */) {
    char* d = (char*)base->unk10;
    if (base->unk08 >= 0) d = *(char**)d;
    return d;
}
}
namespace {
// Struct_1411d8b00_table_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d8b00_table_el {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x3C];         // 0C
};
}
namespace {
// Struct_1411d8b00_endTable_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411d8b00_endTable_el {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x3C];         // 0C
};
}
namespace {
// Struct_1411d8b00_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d8b00_out {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d8b00_out) == 0xC, "Struct_1411d8b00_out layout");
}
extern "C" float* BSPathingSpline_ctor(void* p);  // 1411dc620
extern "C" void PathCurve_EvaluateSegmentPoint(void* p, float t, void* out);  // 1411b6510
struct MovementAgentPathFollowerStandard;
struct NiPoint3;
// Opaque_1411d8c20_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d8c20_outPtr;
extern "C" bool BSPathingSolution_ComputeLocationFromParameter(void* self, float f, void* out);  // 1411d8b00
extern "C" unsigned int BSPathingSolution_FindPointOnPathImpl_dae00(MovementAgentPathFollowerStandard* self, void* pp, float f2, float f3, bool b, void* outParam, NiPoint3* outPos, float a7);  // 1411dae00
namespace {
// Struct_p_p_4: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_p_4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char unk00[0x38];  // 00
};
}
namespace {
// Struct_1411d9b70_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d9b70_a2_el {
    unsigned char unk00[0x38];  // 00
};
}
namespace {
// Struct_1411d9b70_base2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d9b70_base2_el {
    unsigned char unk00[0x38];  // 00
};
}
// Opaque_1411d9b70_outPoint: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9b70_outPoint;
// Opaque_1411d9b70_r2p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9b70_r2p;
namespace {
// Struct_1411d9b70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingSolution at the same offsets
struct Struct_1411d9b70_self {
    unsigned char _pad_0[0x8];
    int virtualNodeCapacity;  // 08
    unsigned char _pad_C[0x4];
    void* virtualNodes;  // 10
    unsigned char _pad_18[0x68];
    int virtualPathingNodesSize;  // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1411d9b70_self) == 0x88, "Struct_1411d9b70_self layout");
}
extern "C" unsigned int* BSPathingLocation_ctor_b6950(void* self, void* point, void* param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
// 1411b6ae0
namespace {
struct Ref {
    char* p;
    explicit Ref(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p_4*)p)->unk08[0]);
    }
    ~Ref() {
        if (p && !_InterlockedDecrement((volatile long*)&((Struct_p_p_4*)p)->unk08[0]))
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_1411d9f40_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d9f40_dst {
    unsigned char _pad_0[0x8];
    unsigned char virtualNodeCapacity[0x80];          // 08  src: GUESS (low) (field of BSPathingSolution)
    unsigned int firstLoadedVirtualNodeIndex;                 // 88  src: GUESS (medium)
    unsigned int lastLoadedVirtualNodeIndex;                 // 8C  src: GUESS (medium)
    unsigned char currentPathingNodes[0x18];          // 90  src: GUESS (low) (field of BSPathingSolution)
    unsigned char incompletePath;                // A8  src: GUESS (medium)
    unsigned char requestGoalUnused;                // A9  src: GUESS (low) (field of BSPathingSolution)
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_1411d9f40_dst) == 0xB0, "Struct_1411d9f40_dst layout");
}
extern "C" void BSTSmallArray_PathFollowerRecord_Assign(void* dst, void* src);  // 1411da590
extern "C" long long MovementAgentPathFollowerStandard_CopyRecArray(void* dst, void* src) throw(...);  // 1411da3c0
// 1411da3c0
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_1411d9f40 {
    unsigned old;
    explicit TagScope_1411d9f40(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_1411d9f40() { core1_tlsAllocTag = old; }
};
}

// sub_1411d9670  name: BSPathingSolution::ComputeApproxLocationForDistance  // src: FO4_PDB (BSPathingSolution::ComputeApproxLocationForDistance, Diaphora partial match (Local affinity, ratio 0.722), agrees with candidate rank 1)
unsigned BSPathingSolution::ComputeApproxLocationForDistance(float afCurrentParameter /* name src: FO4_PDB */, float afDistanceTraveled /* name src: FO4_PDB */, float* arfNewParameter /* name src: FO4_PDB */, int* arRetPoint /* name src: FO4_PDB */) {
    SKD_FN(1411d9670);
    MovementAgentPathFollowerStandard* self = (MovementAgentPathFollowerStandard*)this;
    int cpCount = self->unkA0;  // src: GUESS (medium)
    if (!(afCurrentParameter < (float)(unsigned)(cpCount - 1))) {
        int* last = cpCount ? (int*)&((Struct_1411d9670_points_el*)self->pathNodes)[(unsigned)(cpCount - 1)] : 0;  // src: GUESS (medium)
        arRetPoint[0] = last[0];
        arRetPoint[1] = last[1];
        arRetPoint[2] = last[2];
        unsigned endIdx = self->unkA0 - 1;  // src: GUESS (medium)
        *arfNewParameter = endIdx;
        return endIdx;  // src: GUESS (low)
    }

    char* points = (char*)self->pathNodes;  // src: GUESS (medium)
    int segIdx = afCurrentParameter;  // src: GUESS (medium)
    unsigned ptIdx = segIdx + 1;  // src: GUESS (medium)
    Struct_1411d9670_nextPt* nextPt = (Struct_1411d9670_nextPt*)&((Struct_1411d9670_points_el*)points)[ptIdx];  // src: GUESS (medium)
    Struct_1411d9670_curPt* curPt = (Struct_1411d9670_curPt*)&((Struct_1411d9670_points_el*)points)[(unsigned)segIdx];  // src: GUESS (medium)
    Seg seg;  // src: GUESS (medium)
    for (int i = 0; i < 5; ++i) {
        seg.v[i][0] = NiPoint3_ZERO[0];
        seg.v[i][1] = NiPoint3_ZERO[1];
        seg.v[i][2] = NiPoint3_ZERO[2];
    }
    seg.maxf = kFloat_Max;
    float frac = afCurrentParameter - (float)segIdx;  // src: GUESS (medium)
    BSPathingSpline_SetKeys(&seg, curPt, &curPt->tangent, nextPt, &nextPt->tangent);
    float segLen = PathCurve_GetSegmentLength(&seg, frac, kFloat_1_copy10, 2);  // src: GUESS (medium)
    int cnt = self->unkA0;  // src: GUESS (medium)
    while (segIdx < cnt - 2) {
        if (segLen >= afDistanceTraveled)
            break;
        afDistanceTraveled -= segLen;
        Struct_1411d9670_prevPt* prevPt = (Struct_1411d9670_prevPt*)nextPt;  // src: GUESS (medium)
        ++ptIdx;
        ++segIdx;
        nextPt = (Struct_1411d9670_nextPt*)&((Struct_1411d9670_points_el*)self->pathNodes)[ptIdx];
        BSPathingSpline_SetKeys(&seg, prevPt, &prevPt->tangent, nextPt, &nextPt->tangent);
        frac = 0.0f;
        segLen = PathCurve_GetSegmentLength(&seg, 0.0f, kFloat_1_copy10, 2);
        cnt = self->unkA0;
    }
    unsigned result;  // src: GUESS (medium)
    float outValue;  // src: GUESS (medium)
    if (segLen <= afDistanceTraveled) {
        int* endPt = cnt ? (int*)&((Struct_1411d9670_points_el*)self->pathNodes)[(unsigned)(self->unkA0 - 1)] : 0;  // src: GUESS (medium)
        arRetPoint[0] = endPt[0];
        arRetPoint[1] = endPt[1];
        arRetPoint[2] = endPt[2];
        result = self->unkA0 - 1;
        outValue = (float)(int)result;
    } else {
        result = sub_1411b52c0(&seg, frac, afDistanceTraveled, true, arfNewParameter, arRetPoint, kFloat_10);
        if ((unsigned char)result) {
            outValue = (float)segIdx + *arfNewParameter;
        } else {
            arRetPoint[0] = ((int*)nextPt)[0];
            arRetPoint[1] = ((int*)nextPt)[1];
            arRetPoint[2] = ((int*)nextPt)[2];
            result = segIdx + 1;
            outValue = segIdx + 1;
        }
    }
    *arfNewParameter = outValue;
    return result;
}

// sub_1411d8080  name: BSPathingSolution::ComputeDetailedPathLength  // src: LE_MAP (?ComputeDetailedPathLength@BSPathingSolution@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d8080 -- total length of the polyline of 0x48-byte vertices at self->+0x90 (count @+0xa0): sum of the
// distances between successive vertices' xyz (offsets 0/4/8).
float BSPathingSolution::ComputeDetailedPathLength() {
    SKD_FN(1411d8080);
    PathPolylineData* self = (PathPolylineData*)this;
    unsigned vertexCount = self->detailedPoints.size;  // src: GUESS (high) (count field at +0xa0 per header comment)
    float length = 0.0f;  // src: GUESS (medium) (accumulated polyline length)
    if (vertexCount > 1) {
        Opaque_1411d8080_vertices* vertices = (Opaque_1411d8080_vertices*)self->detailedPoints.data;  // src: GUESS (high) (vertex array at +0x90)
        for (unsigned i = 1; i < vertexCount; ++i) {
            float dx = F_(float, vertices, i * 0x48) - F_(float, vertices, (i - 1) * 0x48);
            float dy = F_(float, vertices, i * 0x48 + 4) - F_(float, vertices, (i - 1) * 0x48 + 4);
            float dz = F_(float, vertices, i * 0x48 + 8) - F_(float, vertices, (i - 1) * 0x48 + 8);
            float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium) (squared segment length)
            length += _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        }
    }
    return length;  // src: GUESS (low)
}

// sub_1411d7440  name: BSPathingSolution::Read  // src: FO4_PDB (?Read@BSPathingSolution@@QEAAXAEAVBSPathingStreamRead@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 2.6 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411d7440: deserializes array members and a temporary scrap array from stream stream into solution
void BSPathingSolution::Read(PathingStreamLoadGame* stream /* src: GUESS (medium) */) {
    SKD_FN(1411d7440);
    Struct_1411d7440_a1* solution = (Struct_1411d7440_a1*)this;
    TagScope_1411d7440 tag(0x4E);
    unsigned count;

    ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, &count);
    BSTSmallArray_SetSize_dd000((char*)&solution->virtualNodeCapacity, count);
    for (unsigned i = 0; i < count; ++i) {
        char* base = (char*)&solution->virtualNodes;
        if (solution->virtualNodeCapacity >= 0) {
            base = (char*)solution->virtualNodes;
        }
        BSVirtualPathingNode_Read(base + (uint64_t)i * 0x38, stream);
    }

    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_5)(stream, (char*)&solution->firstLoadedVirtualNodeIndex);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_5)(stream, (char*)&solution->lastLoadedVirtualNodeIndex);

    ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, &count);
    BSTArray_SetCount_dcf10((char*)&solution->currentPathingNodes, count);
    for (unsigned i = 0; i < count; ++i) {
        BSPathingNode_Read((char*)(solution->currentPathingNodes)[(uint64_t)i].unk00, stream);
    }

    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_A)(stream, (char*)&solution->incompletePath);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_A)(stream, (char*)&solution->requestGoalUnused);

    ScrapArr arr;
    ((void (*)(void*, unsigned*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, &count);
    arr.resize(count);
    for (unsigned i = 0; i < count; ++i) {
        BSPathingNode_Read(arr.data + (uint64_t)i * 0x48, stream);
    }
}

// sub_1411d7a50  name: BSPathingSolution::IsValid  // src: FO4_PDB (BSPathingSolution::IsValid, grow rv6 G1)
// sub_1411d7a50 -- walk adjacent element pairs of a small-array (0x38-byte elements) and AND together a virtual pair-compare.
bool BSPathingSolution::IsValid() {
    SKD_FN(1411d7a50);
    MovementPathRecord* self /* src: GUESS (medium) */ = (MovementPathRecord*)this;
    int count = self->virtualNodeCount;  // src: GUESS (medium)
    bool ok = count != 0;  // src: GUESS (low)
    if (count == 0) return false;
    if ((self->unk88) != -1 && self->lastLoadedVirtualNodeIndex != -1) ok = (int)self->pathNodes.size != 0;
    unsigned long long idx = 0;  // src: GUESS (medium)
    if (count == 1) return ok;
    do {
        if (!ok) return false;
        if (BSVirtualPathingNode_IsVirtualTeleportDoorNode(Data((Struct_1411d7a50_Data_base*)self) + idx * 0x38) == 0) {
            if (*BSPathingLocation_GetCell(Data((Struct_1411d7a50_Data_base*)self) + idx * 0x38) != 0) {
                unsigned long long nextIdx = (unsigned)idx + 1;  // src: GUESS (medium)
                if (*BSPathingLocation_GetCell(Data((Struct_1411d7a50_Data_base*)self) + nextIdx * 0x38) != 0) {
                    Struct_1411d7a50_holder* holder = (Struct_1411d7a50_holder*)BSPathingLocation_GetCell(Data((Struct_1411d7a50_Data_base*)self) + idx * 0x38);  // src: GUESS (low)
                    Struct_1411d7a50_obj* obj = holder->cell;  // src: GUESS (low)
                    Struct_1411d7a50_vtbl* vtbl = (Struct_1411d7a50_vtbl*)obj->_refCount;  // src: GUESS (medium)
                    Opaque_1411d7a50_other* other = (Opaque_1411d7a50_other*)BSPathingLocation_GetCell(Data((Struct_1411d7a50_Data_base*)self) + nextIdx * 0x38);  // src: GUESS (low)
                    if (((char (*)(void*, void*))((const BSPathingCell_vtbl*)vtbl)->IsInSameSpace)(obj, other) != 0) {  // class: GUESS (confidence: medium) (read, not recorded)
                        ok = true;
                        goto next;
                    }
                }
            }
            ok = false;
        }
    next:
        unsigned newIdx = (unsigned)idx + 1;  // src: GUESS (medium)
        idx = newIdx;
    } while ((unsigned)idx < (unsigned int)self->virtualNodeCount - 1u);
    return ok;  // src: GUESS (low)
}

// sub_1411d8b00  name: BSPathingSolution::ComputeLocationFromParameter  // src: FO4_PDB (BSPathingSolution::ComputeLocationFromParameter, Diaphora partial match (Local affinity, ratio 0.774), agrees with candidate rank 1)
// Interpolates a 3-float sample from a 72-byte-stride table at self+0x90 at parameter t (index=(int)t, frac=t-index); returns index>=0 (or exact-end test).
bool BSPathingSolution::ComputeLocationFromParameter(float afCurrentSplineParameter /* name src: FO4_PDB */, void* out__p) {
    SKD_FN(1411d8b00);
    MovementAgentPathFollowerStandard* self /* src: GUESS (high) */ = (MovementAgentPathFollowerStandard*)this;
    Struct_1411d8b00_out* out = (Struct_1411d8b00_out*)out__p;
    int index = afCurrentSplineParameter;  // src: GUESS (medium)
    unsigned char flag = ((unsigned)index >> 31) ^ 1;  // src: GUESS (low)
    unsigned lastIndex = self->unkA0 - 1;  // src: GUESS (medium)
    float frac = afCurrentSplineParameter - (float)index;  // src: GUESS (medium)
    unsigned uidx = index;  // src: GUESS (medium)
    if (index < 0) {
        char* table = (char*)self->pathNodes;  // src: GUESS (medium)
        *(unsigned*)out = *(unsigned*)&ARRAY_ELEMENT(Struct_1411d8b00_table_el, table, lastIndex)->x;
        out->y = *(unsigned*)&((Struct_1411d8b00_table_el*)table)[lastIndex].y;
        out->z = *(unsigned*)&((Struct_1411d8b00_table_el*)table)[lastIndex].z;
        return flag != 0;
    }
    if ((int)uidx < (int)lastIndex) {
        float spline[16] /* name src: FO4_PDB */;  // name was: sample (GUESS medium)
        BSPathingSpline_ctor(spline);
        char* base = (char*)self->pathNodes;  // src: GUESS (medium)
        // Builds the Hermite segment between samples uidx and uidx+1 (sub_140190410 = MovementAgentPathFollowerStandard_BuildHermiteSegment)
        BSPathingSpline_SetKeys(spline,
                                (char*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)base)[uidx],
                                (char*)&ARRAY_ELEMENT(Struct_MovementAgentPathFollowerStandard_unk90_el, base, uidx)->tangent,
                                (char*)ARRAY_ELEMENT(Struct_MovementAgentPathFollowerStandard_unk90_el, base, (uidx + 1)),
                                (char*)&ARRAY_ELEMENT(Struct_MovementAgentPathFollowerStandard_unk90_el, base, (uidx + 1))->tangent);
        PathCurve_EvaluateSegmentPoint(spline, frac, out);
        return flag != 0;
    }
    // Past the last sample: copy the final table entry and report exact end.
    char* endTable = (char*)self->pathNodes;  // src: GUESS (medium)
    *(unsigned*)out = *(unsigned*)&((Struct_1411d8b00_endTable_el*)endTable)[lastIndex].x;
    out->y = *(unsigned*)&((Struct_1411d8b00_endTable_el*)endTable)[lastIndex].y;
    out->z = *(unsigned*)&((Struct_1411d8b00_endTable_el*)endTable)[lastIndex].z;
    return uidx == lastIndex && frac == 0.0f;  // src: GUESS (low)
}

// sub_1411d8c20  name: BSPathingSolution::FindPointOnPath  // src: FO4_PDB (BSPathingSolution::FindPointOnPath, grow rv6 G1)
// sub_1411d8c20: if this->[0xa0] is nonzero, fill a local via sub_1411d8b00 and forward to sub_1411dae00.
int BSPathingSolution::FindPointOnPath(float sampleParam /* src: GUESS (medium) */, float f3 /* src: GUESS (low) */, bool b /* src: GUESS (low) */, long long outParam /* src: GUESS (low) */, long long outPos /* src: GUESS (low) */, float one /* src: GUESS (low) */) {
    SKD_FN(1411d8c20);
    MovementAgentPathFollowerStandard* self /* src: GUESS (high) */ = (MovementAgentPathFollowerStandard*)this;
    // 0xa0 sits inside the header's _pad_48 range, so it is read as a raw int.
    if (self->unkA0 == 0)
        return 0;
    // splitlocal_fix: retail stack record rsp+0x40..0x4c {outHandle +0x0, outFlags +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x10];
    using slf_v12_t0 = long long;
    slf_v12_t0& outHandle /* src: GUESS (low) */ = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = int;
    slf_v12_t1& outFlags /* src: GUESS (low) */ = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    outHandle = 0;
    outFlags = 0;
    BSPathingSolution_ComputeLocationFromParameter(self, sampleParam, &outHandle);
    Opaque_1411d8c20_outPtr* outPtr /* src: GUESS (low) */ = (Opaque_1411d8c20_outPtr*)&outHandle;
    return BSPathingSolution_FindPointOnPathImpl_dae00(self, &outPtr, sampleParam, f3, b, (void*)outParam, (NiPoint3*)outPos, one);
}

// sub_1411d9b70  name: BSPathingSolution::FindPointOnVirtualPath  // src: FO4_PDB (order: between 1411d9970 and 1411da000; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 925, here 969)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411d9b70: walk a path (0x38-byte records at +0x10, count at +0x80) forward (a4) or backward from
// parameter t (a2), consuming `len` (a3) of path length per segment; when the length runs out inside a
// segment, build the point there (sub_1411b6950), store it into *a6 (sub_1411b6ae0) and the parameter into *a5.
// Segments are only used when the vfunc +0x50 of their ref objects (record+0x20) accepts the other one.
bool BSPathingSolution::FindPointOnVirtualPath(float segPos /* src: GUESS (medium) */, float budget /* src: GUESS (medium) */, unsigned char forward /* src: GUESS (medium) */, float* outParam /* src: GUESS (medium) */, void* outPoint__p) {
    SKD_FN(1411d9b70);
    Struct_1411d9b70_self* self /* src: GUESS (medium) */ = (Struct_1411d9b70_self*)this;
    Opaque_1411d9b70_outPoint* outPoint /* src: GUESS (medium) */ = (Opaque_1411d9b70_outPoint*)outPoint__p;
    int count = self->virtualPathingNodesSize;  // src: GUESS (medium)
    unsigned int startIdx;  // index of the segment start (r14d) // src: GUESS (medium)
    int endIdx;  // index of the segment end (r15d) // src: GUESS (medium)
    if (segPos == (float)(unsigned long long)(unsigned int)(count - 1)) {
        startIdx = count - 2;
        endIdx = count - 1;
    } else {
        startIdx = (unsigned int)(int)segPos;
        if ((segPos - (float)(int)startIdx) == 0.0f) {
            char* pathBase = (char*)&self->virtualNodes;  // src: GUESS (medium)
            if (self->virtualNodeCapacity >= 0)
                pathBase = (char*)self->virtualNodes;
            if (BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)&((Struct_1408e0290_a1_el*)pathBase)[startIdx]))
                --startIdx;
        }
        endIdx = startIdx + 1;
    }
    float frac;  // fraction of the current segment still ahead // src: GUESS (medium)
    if (forward)
        frac = segPos - (float)(int)startIdx;
    else
        frac = (float)endIdx - segPos;
    bool done = false;
    do {
        if (forward) {
            if (endIdx >= self->virtualPathingNodesSize)
                return done;
        } else if (endIdx <= 0) {
            return done;
        }
        int cap = self->virtualNodeCapacity;  // src: GUESS (medium)
        char* inlineBuffer = (char*)&self->virtualNodes;  // src: GUESS (medium)
        char* base = (cap >= 0) ? *(char**)&self->virtualNodes : inlineBuffer;  // src: GUESS (medium)
        float* s = (float*)&((Struct_1411d9b70_a2_el*)base)[startIdx];  // segment start record // src: GUESS (medium)
        char* base2 = (cap >= 0) ? *(char**)&self->virtualNodes : inlineBuffer;  // src: GUESS (medium)
        float* e = (float*)&((Struct_1411d9b70_base2_el*)base2)[(unsigned int)endIdx];  // segment end record // src: GUESS (medium)
        {
            Ref startCell(*(char**)((char* (*)(void* a))BSPathingLocation_GetCell)(s));
            Ref endCell(*(char**)((char* (*)(void* a))BSPathingLocation_GetCell)(e));
            Opaque_1411d9b70_r2p* r2p = (Opaque_1411d9b70_r2p*)endCell.p;  // src: GUESS (medium)
            if (startCell.p && r2p &&
                ((BSPathingCell*)startCell.p)->IsInSameSpace(&r2p)) {
                float endX = e[0], y8 = e[1], z9 = e[2];  // src: GUESS (medium)
                float startX = s[0], y11 = s[1], z12 = s[2];  // src: GUESS (medium)
                float dx = endX - startX;  // src: GUESS (medium)
                float dy = y8 - y11;  // src: GUESS (medium)
                float dz = z9 - z12;  // src: GUESS (medium)
                if (!forward) {
                    dx = -dx;
                    dy = -dy;
                    dz = -dz;
                }
                float len = sqrtf(dx * dx + dy * dy + dz * dz);  // src: GUESS (medium)
                float segmentRemain = (1.0f - frac) * len;  // remaining length in segment // src: GUESS (medium)
                if (segmentRemain > budget) {
                    float fracHit = (budget / segmentRemain) + frac;  // src: GUESS (medium)
                    float px = dx * fracHit;  // src: GUESS (medium)
                    float py = dy * fracHit;  // src: GUESS (medium)
                    float pz = dz * fracHit;  // src: GUESS (medium)
                    if (forward) {
                        px += startX;
                        py += y11;
                        pz += z12;
                    } else {
                        px += endX;
                        py += y8;
                        pz += z9;
                    }
                    float pointOut[4];  // src: GUESS (medium)
                    pointOut[2] = pz;
                    pointOut[1] = py;
                    pointOut[0] = px;
                    alignas(16) char tmp[0x30];  // src: GUESS (medium)
                    unsigned* rec = BSPathingLocation_ctor_b6950(tmp, pointOut, s, 0);  // src: GUESS (medium)
                    BSPathingLocation_assign(outPoint, rec);
                    BSPathingLocation_dtor_b6ab0(tmp);
                    *outParam = (float)(int)startIdx + fracHit;
                    done = true;
                } else {
                    budget = budget - segmentRemain;
                }
            }
            frac = 0.0f;
            endIdx = endIdx + 2 * forward - 1;
            startIdx = startIdx + 2 * forward - 1;
        }
    } while (!done);
    return done;
}

// sub_1411d9f40  name: BSPathingSolution::CopyTo  // src: FO4_PDB (order: between 1411d9970 and 1411da000; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 167, here 182)
// Copies fields src->dst (0x88,0x8C,0xA8,0xA9) and delegates sub-copies, under TLS tag 0x4E scope.
long long BSPathingSolution::CopyTo(void* dst__p) {
    SKD_FN(1411d9f40);
    BSPathingSolution* src /* src: GUESS (medium) */ = (BSPathingSolution*)this;
    Struct_1411d9f40_dst* dst /* src: GUESS (medium) */ = (Struct_1411d9f40_dst*)dst__p;
    TagScope_1411d9f40 tag(0x4E);
    // fields at 0x88..0xA9 are not covered by the inferred header yet, so access by raw offset
    dst->firstLoadedVirtualNodeIndex = src->firstLoadedVirtualNodeIndex;
    dst->lastLoadedVirtualNodeIndex = src->lastLoadedVirtualNodeIndex;
    dst->incompletePath = src->incompletePath;
    dst->requestGoalUnused = src->requestGoalUnused;
    BSTSmallArray_PathFollowerRecord_Assign(&src->virtualNodeCapacity, &dst->virtualNodeCapacity);
    return MovementAgentPathFollowerStandard_CopyRecArray(&src->currentPathingNodes, &dst->currentPathingNodes);
}
