// MovementPlannerAgentNavmeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentNavmeshBounds.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementPlannerAgentNavmeshBounds.cpp.
#include "types/ActorState.h"
#include "types/Struct_14122d340.h"
#include <stdint.h>
#include "types/MovementPlannerAgentNavmeshBounds.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_MovementPlannerAgentNavmeshBounds_pendingObstacles: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MovementPlannerAgentNavmeshBounds_pendingObstacles {
    unsigned char _pad_0[0x2F4];
    float unk2F4;  // 2F4
};
}

namespace {
// Struct_14122df60_p1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14122df60_p1 {
    unsigned char _pad_0[0x18];
    int capacity;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* vertices;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_14122df60_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122df60_a1_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_14122df60_p2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14122df60_p2 {
    unsigned char _pad_0[0x18];
    int capacity;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* vertices;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_14122df60_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122df60_a2_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_14122de40_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122de40_p50 {
    unsigned char _pad_0[0x2C0];
    unsigned char location[0x8];  // 2C0  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (NavmeshBoundsBuildObstacleOperation::Location)
};
static_assert(sizeof(Struct_14122de40_p50) == 0x2C8, "Struct_14122de40_p50 layout");
}

namespace {
// Struct_14122eb80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122eb80_this {
    unsigned char _pad_0[0x18];
    int vertexCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x18];
    unsigned char isIntersecting;  // 34  src: GUESS (medium)
    unsigned char _pad_35[0x3];
};
static_assert(sizeof(Struct_14122eb80_this) == 0x38, "Struct_14122eb80_this layout");
}

// Opaque_14122de40_src__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14122de40_src__p;
struct Rec;
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char MovementNavmeshBoundsManager_AddOperation(char* self, void** a2);  // 141212790
extern "C" void VelocityObstacle_ObstaclePolygon_dtor(char* self);  // 141247d70
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420d4990;
extern "C" char* DAT_1432309e8;
namespace {

struct Poly {
    char pad0[0x18];
    int32_t count;
    int32_t pad1c;
    union {
        float* ptr;
        float inline_buf[1];
    } verts;
    char pad28[0x80];
};

struct CrossResult {  // written by sub_141247310 up to +0x11; retail frame [rsp+0x70 .. +0x88)
    float dist;                         // +0x00 tMin
    uint32_t pad4;                      // +0x04 tMax
    uint32_t edgeIdx;                   // +0x08 idxMin
    uint32_t padC;                      // +0x0C idxMax
    uint8_t sideMin;                    // +0x10
    uint8_t sideMax;                    // +0x11
    uint8_t pad12[6];
};
static_assert(sizeof(CrossResult) == 0x18, "CrossResult layout");

struct ScrapArray {
    void* vtbl;
    void* data;
    void* allocator;
    uint32_t count;
    uint32_t pad1c;
};

}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" long long BSPathingSolution_FindClosestPointOnPath(MovementAgentPathFollowerStandard* self, void* a2, float a3, void* a4, void* a5);  // 1411d9020
extern "C" void BSNavmeshMath_ProjectPointOntoLine(const float* a1, const float* a2, const float* a3, float* a4, void* a5);  // 1411f9220
extern "C" void sub_14122e6e0(void* inputPolyline, void* inputPolygon);
extern "C" void* CheckPathAgainstPolygonFunctor_ctor(void* polyline, void* follower, float a3, float length, float stepSize);  // 14122e8c0
extern "C" unsigned VelocityObstacle_Polygon_CheckRay_47310(Poly* self, const float* segStart, const float* segEnd, char forwardOnly, CrossResult* out);  // 141247310
extern "C" void EmptyFunction_48540();  // 141248540
extern "C" float DAT_1417f4248;
namespace {

struct VisitorScope {
    ScrapArray arr;
    char rest[0x14];
    bool result;
    char tail[0x13];

    __forceinline VisitorScope(void* arg2, float arg3, float arg4, float arg5) {
        CheckPathAgainstPolygonFunctor_ctor(this, arg2, arg3, arg4, arg5);
    }

    __forceinline ~VisitorScope() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

}
extern "C" bool BSNavmeshMath_Find2DIntersection_facd0(float* a, float* b, float* c, float* d);  // 1411facd0

// sub_14122de40  name: MovementPlannerAgentNavmeshBounds::RequestObstacleSet  // src: FO4_PDB (MovementPlannerAgentNavmeshBounds::RequestObstacleSet, Diaphora partial match (Local affinity, ratio 0.750), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14122de40: updates parameters on the +0x50 subobject, clears its 0xa8-element array, and queues it via sub_141212790.
char MovementPlannerAgentNavmeshBounds::RequestObstacleSet(Opaque_14122de40_src__p* src__p, float value /* src: GUESS (low) */) {
    SKD_FN(14122de40);
    const Rec* src /* src: GUESS (medium) */ = (const Rec*)src__p;
    Struct_14122de40_p50* pendingSet = (Struct_14122de40_p50*)(*(void**)&this->pendingObstacles);  // +0x50 subobject, re-read below since calls may change it
    BSPathingLocation_assign(reinterpret_cast<Rec*>((char*)&pendingSet->location), src);

    *(float*)&((Struct_14122d340*)(*(void**)&this->pendingObstacles))->unk2F0 = value;

    ActorState* obj10 = static_cast<ActorState*>(*(void**)&this->movementState);  // src: GUESS (confidence: medium) (read off the code: obj10 -> ActorState)
    float val = obj10->DoGetMovementWidth();
    ((Struct_MovementPlannerAgentNavmeshBounds_pendingObstacles*)(*(void**)&this->pendingObstacles))->unk2F4 = (val * kFloat_0p5_copy3) * fNavmeshBoundsActorRadiusMultiplier_Pathfinding;

    *(uint32_t*)&((Struct_14122d340*)(*(void**)&this->pendingObstacles))->result = 0xFFFFFFFFu;

    Struct_14122d340* sub = (Struct_14122d340*)(*(void**)&this->pendingObstacles);
    int flag = sub->obstacleCapacity;
    char* dataPtr = (char*)&sub->unk10;
    char* checkPtr = dataPtr;
    if (flag >= 0) {
        checkPtr = *reinterpret_cast<char**>(dataPtr);
    }
    if (checkPtr) {
        unsigned int count = sub->unk2B0;
        if (flag >= 0) {
            dataPtr = *reinterpret_cast<char**>(dataPtr);
        }
        if (count) {
            u64 rem = count;
            do {
                VelocityObstacle_ObstaclePolygon_dtor(dataPtr);
                dataPtr += 0xA8;
                --rem;
            } while (rem);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&sub->obstacleCapacity);
        sub->unk2B0 = 0;
    }

    char res = MovementNavmeshBoundsManager_AddOperation(MovementNavmeshBoundsManager_pInstance, (void**)&this->pendingObstacles);
    if (res) {
        this->state = 0;
        *(uint32_t*)&this->timeSinceLastRequest = 0;  // unk48 is float; keep the uint32 store
    }
    return res;
}

// sub_14122df60  name: MovementPlannerAgentNavmeshBounds::CheckVelocity  // src: FO4_PDB (order: between 14122de40 and 14122e3c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 832, here 1109)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14122df60: tests segment intersection against polygon entries and invokes visitor sub_14122e6e0
bool MovementPlannerAgentNavmeshBounds::CheckVelocity(float* start /* src: GUESS (medium) */, float* velocity /* src: GUESS (medium) */, void* a4, float clearance /* src: GUESS (medium) */, float maxDistance /* src: GUESS (medium) */) {
    SKD_FN(14122df60);
    (void)a4;
    bool res = true;
    float maxDist = maxDistance;
    if (maxDistance > 0.0f && this->currentObstaclesSize != 0) {
        uint32_t idx = 0;
        do {
            if (!res)
                break;

            Poly* base = (Poly*)&this->boundPolygons;
            if (this->boundPolygonCapacity >= 0)
                base = (Poly*)this->boundPolygons;
            size_t offset = (size_t)idx * 0xA8;
            EmptyFunction_48540();

            float endPt[4];
            float ez = velocity[2] + start[2];
            float ey = start[1] + velocity[1];
            endPt[0] = start[0] + velocity[0];
            endPt[1] = ey;
            endPt[2] = ez;

            Poly* base2 = (Poly*)&this->boundPolygons;
            if (this->boundPolygonCapacity >= 0)
                base2 = (Poly*)this->boundPolygons;

            CrossResult cr;
            VelocityObstacle_Polygon_CheckRay_47310((Poly*)((char*)base2 + offset), start, endPt, 1, &cr);

            res = cr.dist > maxDist;
            if (!res) {
                int32_t cap = this->boundPolygonCapacity;
                char* polygonBase = (char*)&this->boundPolygons;
                if (cap >= 0)
                    polygonBase = (char*)this->boundPolygons;
                char* vertexList = *(int32_t*)&((Struct_14122df60_p1*)((char*)polygonBase + offset))->capacity >= 0 ? ((Struct_14122df60_p1*)((char*)polygonBase + offset))->vertices : (polygonBase + offset + 0x20);
                float* vtx0 = (float*)&((Struct_14122df60_a1_el*)vertexList)[(size_t)cr.edgeIdx];

                char* polygonList = (char*)&this->boundPolygons;
                if (cap >= 0)
                    polygonList = (char*)this->boundPolygons;
                char* otherVertexList = *(int32_t*)&((Struct_14122df60_p2*)((char*)polygonList + offset))->capacity >= 0 ? ((Struct_14122df60_p2*)((char*)polygonList + offset))->vertices : (polygonList + offset + 0x20);
                float* vtx1 = (float*)&((Struct_14122df60_a2_el*)otherVertexList)[(size_t)(cr.edgeIdx + 1)];

                float closest[4];
                closest[0] = start[0];
                closest[1] = start[1];
                closest[2] = start[2];
                BSNavmeshMath_ProjectPointOntoLine(start, vtx0, vtx1, closest, nullptr);

                float startX = start[0];
                float dx = closest[0] - startX;
                float startY = start[1];
                float dy = closest[1] - startY;
                float startZ = start[2];
                float dz = closest[2] - startZ;

                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));
                float nx, ny, nz;
                if (len > 0.000001f) {
                    float inv = 1.0f / len;
                    nx = inv * dx;
                    closest[0] = nx;
                    ny = inv * dy;
                    closest[1] = ny;
                    nz = inv * dz;
                    closest[2] = nz;
                } else {
                    nx = 0.0f;
                    closest[0] = 0.0f;
                    ny = 0.0f;
                    closest[1] = 0.0f;
                    nz = 0.0f;
                    closest[2] = 0.0f;
                    len = 0.0f;
                }

                float dot = (nx * velocity[0] + ny * velocity[1]) + nz * velocity[2];
                if (dot <= 0.0f || (len / dot) > maxDist) {
                    res = true;
                } else {
                    float signedA5;
                    if (cr.dist > 0.0f || cr.dist == kFloat_NegMax) {
                        signedA5 = clearance;
                    } else {
                        signedA5 = -clearance;
                    }

                    char* polyBase = (char*)&this->boundPolygons;
                    if (this->boundPolygonCapacity >= 0)
                        polyBase = (char*)this->boundPolygons;

                    MovementAgentPathFollowerStandard* ctx = (MovementAgentPathFollowerStandard*)(this->path);
                    res = (ctx != nullptr);
                    if (ctx) {
                        float ptA[4];
                        float ptB[4];
                        ptA[0] = startX;
                        ptA[1] = startY;
                        ptA[2] = startZ;
                        ptB[0] = startX;
                        ptB[1] = startY;
                        ptB[2] = startZ;
                        maxDistance = 0.0f;
                        BSPathingSolution_FindClosestPointOnPath(ctx, ptA, 0.0f, &maxDistance, ptB);

                        ActorState* obj10 = (ActorState*)*(void**)&this->movementState;  // src: GUESS (confidence: medium) (read off the code: obj10 -> ActorState)
                        float vval = obj10->DoGetMovementRadius();

                        VisitorScope vis(this->path, maxDistance, signedA5, vval);
                        sub_14122e6e0(polyBase + offset, &vis);
                        res = vis.result;
                    }
                }
            }
            ++idx;
        } while (idx < this->currentObstaclesSize);
    }
    return res;
}

// sub_14122eb80  name: `anonymous namespace'::CheckPathAgainstPolygonFunctor::operator()  // src: FO4_PDB (??RCheckPathAgainstPolygonFunctor@?A0xf40c3622@@QEAA?AW4ForEachResult@BSContainer@@AEBVNiPoint3A@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 9.0)
// sub_14122eb80: loops over consecutive 3-float records calling sub_1411facd0, stores result at +0x34.
int MovementPlannerAgentNavmeshBounds::TestSegmentAgainstBoundsEdges(float* inA /* src: GUESS (low) */, float* inB /* src: GUESS (low) */) {
    SKD_FN(14122eb80);
    int keepGoing = 1;  // src: GUESS (low)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int next = 0;  // src: GUESS (medium)
    // 0x18 is read as an int here, although the header types it as a pointer; keep the raw access.
    if (((Struct_14122eb80_this*)this)->vertexCount == 1)
        return 1;
    do {
        if (!keepGoing)
            break;
        char* records = *(char**)&static_cast<BSIntrusiveRefCounted&>(*this);  // src: GUESS (medium)
        next = idx + 1;
        float copyB[2];  // src: GUESS (low)
        float copyA[2];  // src: GUESS (low)
        float nextRec[2];  // src: GUESS (medium)
        float curRec[2];  // src: GUESS (medium)
        copyB[0] = inB[0];
        copyB[1] = inB[1];
        copyA[0] = inA[0];
        copyA[1] = inA[1];
        nextRec[0] = *(float*)(records + 12 * (unsigned long long)next);
        nextRec[1] = *(float*)(records + 12 * (unsigned long long)next + 4);
        curRec[0] = *(float*)(records + 12 * (unsigned long long)idx);
        curRec[1] = *(float*)(records + 12 * (unsigned long long)idx + 4);
        // segment-vs-segment 2D test (BSNavmesh::SegmentsIntersect2D)
        bool hit = BSNavmeshMath_Find2DIntersection_facd0(curRec, nextRec, copyA, copyB);  // src: GUESS (low)
        // per-edge result cached at +0x34 for the caller
        ((Struct_14122eb80_this*)this)->isIntersecting = hit;
        idx = next;
        keepGoing = (hit == 0);
    } while (next < (unsigned int)(((Struct_14122eb80_this*)this)->vertexCount - 1));
    return keepGoing;  // src: GUESS (low)
}
