// PathBuilderFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathBuilderFlee.h
#include "types/PathBuilderFlee.h"
#include "types/Struct_141204a20.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingSolution.h"
#include "types/PathSmootherRayCastUseTrianglePath.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Pathing.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include "types/PathingCell.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404fa350_req: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1404fa350_req {
    unsigned char _pad_0[0x3B];
    unsigned char hasInitialHeading;  // 3B  src: GUESS (low)
    unsigned char _pad_3C[0x46];
    unsigned char flags;  // 82  src: GUESS (low)
    unsigned char _pad_83[0x3D];
    float actorRadius;  // C0  src: GUESS (medium)
};
}

namespace {
// Struct_1404fa350_outPath: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404fa350_outPath {
    unsigned char _pad_0[0x90];
    float* nodes;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    unsigned int nodeCount;  // A0  src: GUESS (medium)
};
}
namespace {
// Struct_1404fa350_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404fa350_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404fa350_unk28_el) == 0x10, "Struct_1404fa350_unk28_el layout");
}
namespace {
// Struct_1404fa350_mesh: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSNavmesh, field names from there)
struct Struct_1404fa350_mesh {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10
    unsigned char _pad_18[0x10];
    Struct_1404fa350_unk28_el* triangles;  // 28
};
static_assert(sizeof(Struct_1404fa350_mesh) == 0x30, "Struct_1404fa350_mesh layout");
}
namespace {
// Struct_1404fa350_p1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404fa350_p1 {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    float startZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x24];
    float heading;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x7C];
    float actorRadius;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1404fa350_p1) == 0xC8, "Struct_1404fa350_p1 layout");
}
namespace {
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" char* NavMeshSearchFlee_ctor(char* self);  // 1404ecdf0
extern "C" void* NavMeshSearchFlee_dtor(void* self);  // 1404ecef0
extern "C" bool NavMeshSearchFlee_BuildNodePath(void* self, void* goalRef, void* a3, void* a4, void* a5);  // 1404ecf40
extern "C" bool PathBuilderFlee_BuildFleePathNoNavMesh(void** a1, void* a2);  // 1404faa30
extern "C" unsigned BSPathingSolution_AddVirtualPathingNode(char* a1, float* pos, void* a3);  // 1404fae40
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" BSPathingLocation* BSPathingLocation_ctor_b6600(void* dst, const void* src);
extern "C" char* BSPathingLocation_ctor_b68b0(char* self, unsigned* srcData, char* a3);  // 1411b68b0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" bool BSPathing_FindClosestOpenEdge(void* self, void* position, float searchRange, void* a4);  // 1411b9af0
extern "C" void BSPathing_ComputeInitialTangentForActor(void* self, void* outPos, float heading, void* startPos, void* otherPos, float clearance);  // 1411bd0e0
extern "C" bool BSPathing_RunWaterAndLedgeSplitPath(void* self, void* request, void* a3, void* smoother, void* a5, void* a6, void* a7, void* a8);  // 1411bee50
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(void* p1);  // 1411c1290
extern "C" unsigned BSPathingRequest_GetSmoothingParameters(char* self, char* out);  // 1411cbfd0
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, unsigned int b, unsigned int c);  // 1411d7bc0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" PathSmootherRayCastUseTrianglePath* PathSmootherRayCastUseTrianglePath_ctor(void* self, void* source, void* seed);  // 14120ac40
extern "C" void* PathSmootherRayCastUseTrianglePath_dtor(void** self);  // 14120adc0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" const float DAT_141824804;
extern "C" const float DAT_141b5bdb0;
extern "C" const float DAT_141b5be28;
extern "C" void* DAT_1431ec8d8;
namespace {

struct RefObject {
    void (**vtbl)(RefObject*, int);
    volatile long refCount;
};

struct RefPtr {
    RefObject* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct ScopeC1260 {
    char buf[16];
    __forceinline ScopeC1260() { ExpiredNavmeshesAutoReadLock_ctor(this); }
    __forceinline ~ScopeC1260() { ReleasePathingReadLock(this); }
};

struct Scope4ecdf0 {
    char buf[544];
    __forceinline Scope4ecdf0() { NavMeshSearchFlee_ctor(buf); }
    __forceinline ~Scope4ecdf0() { NavMeshSearchFlee_dtor(buf); }
};

struct ScrapAllocFunctor {
    void** vtbl;
    void* arr;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct AutoScrapArray : ScrapArray {
    __forceinline AutoScrapArray() {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
        size = 0;
    }
    __forceinline AutoScrapArray(int) {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline void reserve(unsigned int n, unsigned int elemSize) {
        ScrapAllocFunctor fn(this);
        BSTArrayBase_InitialReserve(&size, (void***)&fn, n, elemSize);
    }
    __forceinline ~AutoScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct ScopeB68b0 {
    char buf[56];
    __forceinline ScopeB68b0(float* pos, unsigned long long h) {
        BSPathingLocation_ctor_b68b0(buf, (unsigned*)pos, (char*)h);
    }
    __forceinline ~ScopeB68b0() { BSPathingLocation_dtor_b6ab0(buf); }
};

struct Scope20ac40 {
    void* buf[10];
    __forceinline Scope20ac40(void* arr, void* info) {
        PathSmootherRayCastUseTrianglePath_ctor(buf, arr, info);
    }
    __forceinline ~Scope20ac40() { PathSmootherRayCastUseTrianglePath_dtor(buf); }
};

struct ScopeB6600 {
    char buf[48];
    __forceinline ScopeB6600(const void* src) { BSPathingLocation_ctor_b6600(buf, src); }
    __forceinline ~ScopeB6600() { BSPathingLocation_dtor_b6ab0(buf); }
};

struct NavStartInfo {
    void* mesh;
    uint16_t tri;
    uint16_t pad6[3];
    uint64_t zero1;
    uint32_t zero2;
    uint32_t pad14;
};

struct Arr1Elem {  // 0x20-byte path-search node: navmesh, triangle index
    Struct_1404fa350_mesh* mesh;
    uint16_t tri;  // +8 (retail reads word [elem+8]; this was pad[4] = +0x10 -> garbage triangle, OOB read)
    uint16_t pad[3];
    uint8_t rest[16];
};
static_assert(sizeof(Arr1Elem) == 0x20, "path node");

struct B9AF0Out {
    char pad[24];
    float x;
    float y;
    float z;
};

}
struct PathingCell;
namespace {
// Struct_1404faa30_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404faa30_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404faa30_arr) == 0x18, "Struct_1404faa30_arr layout");
}
struct TESWorldSpace;
extern "C" TESWorldSpace* PathingCell_GetWorldSpace(PathingCell* s);  // 1404e0270
extern "C" unsigned int PathBuilderFlight_AppendWaypoint(void* self, void* src);  // 1404f3a10
extern "C" unsigned int BSTArray_Add_f9830(void* self, void* a2, void* vec3);  // 1404f9830
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" unsigned* BSPathingLocation_ctor_b6810(unsigned* self, unsigned* key, char** ref);  // 1411b6810
extern "C" char* BSPathingLocation_GetCell(void* a);  // 1411b7070
extern "C" float BSPathingAvoidNodeArray_ComputeCenter(void* arr, void* pt, void* out);  // 1411feb10
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void dtor_14173f640();
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" float DAT_1417fde58;
extern "C" float DAT_141b5be64;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" Pathing* DAT_1431df208;
extern "C" float DAT_14331c458[];
namespace {

struct NiPoint3 {
    float x, y, z;
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefPtr_1404faa30 {
    RefObj* p;
    __forceinline RefPtr_1404faa30() : p(nullptr) {}
    __forceinline ~RefPtr_1404faa30() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct PathNode {
    unsigned data[12];
    __forceinline PathNode(NiPoint3* pt, RefPtr_1404faa30* ref) {
        BSPathingLocation_ctor_b6810(data, (unsigned*)pt, (char**)&ref->p);
    }
    __forceinline ~PathNode() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};

}

// sub_1404fa350  name: PathBuilderFlee::BuildFleePath  // src: LE_MAP (?BuildFleePath@PathBuilderFlee@@YA_NABV?$BSTSmartPointer@VPathingRequestFlee@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404fa350: navmesh path build with scrap arrays, triangle centroid adjustment, and path smoothing
// static
bool PathBuilderFlee::BuildFleePath(void** req /* src: GUESS (medium) */, char** outPath /* src: GUESS (medium) */) {
    SKD_FN(1404fa350);
    if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)*req + 0x10)) {
        return PathBuilderFlee_BuildFleePathNoNavMesh(req, outPath);
    }

    RefPtr ref1;
    uint16_t tri1 = 0xFFFF;
    if (!BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)*req + 0x10, &ref1.p, &tri1)) {
        return PathBuilderFlee_BuildFleePathNoNavMesh(req, outPath);
    }

    if ((((Struct_1404fa350_req*)(*req))->flags & 2) == 0) {
        if (!BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)*req + 0x58)) {
            return PathBuilderFlee_BuildFleePathNoNavMesh(req, outPath);
        }
        RefPtr ref2;
        uint16_t tri2 = 0xFFFF;
        if (!BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)*req + 0x58, &ref2.p, &tri2)) {
            return PathBuilderFlee_BuildFleePathNoNavMesh(req, outPath);
        }
    }

    ScopeC1260 g68;
    float dirX = 0.0f;
    NavStartInfo startInfo;
    startInfo.zero1 = 0;
    startInfo.zero2 = 0;
    startInfo.mesh = ref1.p;
    startInfo.tri = tri1;

    Struct_1404fa350_p1* requestState = (Struct_1404fa350_p1*)*req;
    float startPos[4];
    startPos[0] = requestState->startX;
    startPos[1] = requestState->startY;
    startPos[2] = requestState->startZ;

    Scope4ecdf0 searchScope;
    AutoScrapArray arr1;
    arr1.reserve(0x20, 0x20);
    AutoScrapArray arr2;
    arr2.reserve(0x20, 0x18);

    bool res = false;
    if (NavMeshSearchFlee_BuildNodePath(searchScope.buf, req, &startInfo, &arr1, &arr2)) {
        Arr1Elem* lastElem = &((Arr1Elem*)arr1.data)[(arr1.size - 1)];
        Struct_1404fa350_mesh* mesh = lastElem->mesh;
        uint16_t* triPtr = (uint16_t*)(mesh->triangles)[lastElem->tri].unk00;

        float* verts0 = (float*)mesh->vertices;
        uint32_t cornerA = triPtr[0] * 3;
        float endPos[3];
        endPos[0] = verts0[cornerA];
        endPos[1] = verts0[cornerA + 1];
        endPos[2] = verts0[cornerA + 2];

        float* verts1 = (float*)mesh->vertices;
        uint32_t cornerB = triPtr[1] * 3;
        endPos[0] += verts1[cornerB];
        endPos[1] += verts1[cornerB + 1];
        endPos[2] += verts1[cornerB + 2];

        float* verts2 = (float*)mesh->vertices;
        uint32_t cornerC = triPtr[2] * 3;
        endPos[0] += verts2[cornerC];
        endPos[1] += verts2[cornerC + 1];
        float heightC = verts2[cornerC + 2];

        float oneThird = kFloat_0p333333;
        endPos[0] *= oneThird;
        endPos[1] *= oneThird;
        endPos[2] = (heightC + endPos[2]) * oneThird;

        unsigned long long hEnd = BSNavmesh_QNavmeshInfo((char*)mesh);
        ScopeB68b0 endLocation(endPos, hEnd);

        B9AF0Out rayOut;
        *(uint64_t*)&rayOut.x = 0;
        rayOut.z = 0.0f;

        if (BSPathing_FindClosestOpenEdge(BSPathing_pInstance, endLocation.buf, ((Struct_1404fa350_req*)(*req))->actorRadius, &rayOut)) {
            float dz = endPos[2] - rayOut.z;
            float dy = endPos[1] - rayOut.y;
            float dx = endPos[0] - rayOut.x;
            float distSq = (dx * dx + dy * dy) + dz * dz;
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
            float dirY;
            float dirZ;
            if (dist <= kFloat_1em6_copy2) {
                dirY = 0.0f;
                dirZ = 0.0f;
                dist = 0.0f;
            } else {
                float inv = kFloat_1_copy10 / dist;
                dirX = inv * dx;
                dirY = inv * dy;
                dirZ = inv * dz;
            }
            float radius = ((Struct_1404fa350_req*)(*req))->actorRadius;
            if (dist < radius) {
                endPos[0] = dirX * radius + rayOut.x;
                endPos[1] = rayOut.y + dirY * radius;
                endPos[2] = rayOut.z + dirZ * radius;
            }
        }

        Struct_141204a20* outObj = (Struct_141204a20*)*outPath;
        unsigned long long hStart = BSNavmesh_QNavmeshInfo((char*)startInfo.mesh);
        BSPathingSolution_AddVirtualPathingNode((char*)outObj, startPos, (void*)hStart);

        outObj = (Struct_141204a20*)*outPath;
        unsigned long long hEnd2 = BSNavmesh_QNavmeshInfo((char*)mesh);
        BSPathingSolution_AddVirtualPathingNode((char*)outObj, endPos, (void*)hEnd2);

        BSPathingSolution_SetLoadedVirtualNodeIndices(*outPath, 0, 1);

        AutoScrapArray arr3(0);
        char info49[8];
        BSPathingRequest_GetSmoothingParameters((char*)*req, info49);
        Scope20ac40 smoothingScope(&arr1, info49);

        res = BSPathing_RunWaterAndLedgeSplitPath(BSPathing_pInstance, *req, *outPath, smoothingScope.buf, startPos, endPos, &arr1, &arr2);
        if (res) {
            if (((Struct_1404fa350_req*)(*req))->hasInitialHeading == 1 && ((Struct_1404fa350_outPath*)(*outPath))->nodeCount > 2u) {
                float* nodes = ((Struct_1404fa350_outPath*)(*outPath))->nodes;
                float* node1 = nodes + 18;
                if (nodes && node1) {
                    ScopeB6600 nodeScopeA(nodes);
                    ScopeB6600 nodeScopeB(node1);
                    float smoothPos[4];
                    Struct_1404fa350_p1* p = (Struct_1404fa350_p1*)*req;
                    BSPathing_ComputeInitialTangentForActor(BSPathing_pInstance, smoothPos, p->heading, nodeScopeA.buf, nodeScopeB.buf, p->actorRadius);
                    nodes[14] = smoothPos[0];
                    nodes[15] = smoothPos[1];
                    nodes[16] = smoothPos[2];
                }
            }
        } else {
            BSPathingSolution* out = (BSPathingSolution*)*outPath;
            out->incompletePath = out->currentPathingNodes.size >= 2u;
        }
    }
    return res;
}

// sub_1404faa30  name: PathBuilderFlee::BuildFleePathNoNavMesh  // src: FO4_PDB (?BuildFleePathNoNavMesh@PathBuilderFlee@@YA_NAEBV?$BSTSmartPointer@VPathingRequestFlee@@UBSTSmartPointerIntrusiveRefCount@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404faa30: computes a target position and adds a two-node path segment
// static
bool PathBuilderFlee::BuildFleePathNoNavMesh(void** req /* src: GUESS (low) */, char** pathList /* src: GUESS (low) */) {
    SKD_FN(1404faa30);
    NiPoint3* startPoint = (NiPoint3*)((char*)*req + 0x10);  // src: GUESS (medium)
    PathingCell* startCell = (PathingCell*)(*(char**)BSPathingLocation_GetCell(startPoint));  // src: GUESS (low)
    TESObjectCELL* cell = startCell->GetCell();  // src: GUESS (medium)
    PathingCell* worldCell = (PathingCell*)(*(char**)BSPathingLocation_GetCell((char*)*req + 0x10));  // src: GUESS (low)
    TESWorldSpace* ws = PathingCell_GetWorldSpace(worldCell);  // src: GUESS (medium)

    float dx = 0.0f;  // src: GUESS (low)
    NiPoint3 tmp = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    NiPoint3 endPoint = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)

    Struct_1404faa30_arr* arr = (Struct_1404faa30_arr*)*(long long**)((char*)*req + 0x98);  // src: GUESS (low)
    if (arr && arr->count != 0) {
        BSPathingAvoidNodeArray_ComputeCenter(arr, startPoint, &tmp);
        float dz = startPoint->z - tmp.z;  // src: GUESS (low)
        float dy = startPoint->y - tmp.y;  // src: GUESS (low)
        float vx = startPoint->x - tmp.x;  // src: GUESS (low)
        float lenSq = (vx * vx + dy * dy) + dz * dz;  // src: GUESS (medium)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
        if (len > (*(float*)&kFloat_1em6_copy2)) {
            float inv = (*(float*)&kFloat_1_copy10) / len;  // src: GUESS (low)
            dx = inv * vx;
            dy = dy * inv;
            dz = dz * inv;
        } else {
            dy = 0.0f;
            dz = 0.0f;
        }
        endPoint.z = dz;
        endPoint.y = dy;
        endPoint.x = dx;
        float dist = *(float*)((char*)*req + 0x100);  // src: GUESS (medium)
        endPoint.x = dx * dist + startPoint->x;
        endPoint.y = dy * dist + startPoint->y;
        endPoint.z = dist * dz + startPoint->z;
    } else {
        tmp.x = startPoint->x;
        tmp.y = startPoint->y;
        tmp.z = startPoint->z;
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(dtor_14173f640);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        uint64_t rnd = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (medium)
        float angle = (float)(int64_t)rnd * kFloat_1p462918em9 - kFloat_3p141593;  // src: GUESS (medium)
        __m128 sincos = sincosf_a8050(angle);  // src: GUESS (medium)
        float dist = *(float*)((char*)*req + 0x100);  // src: GUESS (medium)
        float s_dist = _mm_cvtss_f32(sincos) * dist;  // src: GUESS (low)
        float c_dist = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1)) * dist;  // src: GUESS (low)
        endPoint.x = (c_dist * g_BSCubeMapCamera_SetFace_float + tmp.x) + s_dist * NiPoint3_UNIT_Y;
        endPoint.y = (tmp.y + c_dist * g_BSCubeMapCamera_SetFace_float_2) + s_dist * g_BSCubeMapCamera_SetFace_float_4;
        endPoint.z = (tmp.z + c_dist * g_BSCubeMapCamera_SetFace_float_3) + s_dist * g_BSCubeMapCamera_SetFace_float_5;
    }

    float zOut;  // src: GUESS (medium)
    if (cell && cell->GetLandHeight(&endPoint, (unsigned*)&zOut)) {
        endPoint.z = zOut;
    }

    RefPtr_1404faa30 ref0;
    RefPtr_1404faa30 ref1;
    bool result;  // src: GUESS (medium)
    if (Pathing_pInstance->GetPathingCell(startPoint, cell, ws, &ref0.p) &&
        Pathing_pInstance->GetPathingCell(&endPoint, cell, ws, &ref1.p)) {
        result = true;
        PathNode node0(startPoint, &ref0);
        PathNode node1(&endPoint, &ref1);
        PathBuilderFlight_AppendWaypoint(*pathList, &node0);
        PathBuilderFlight_AppendWaypoint(*pathList, &node1);
        BSTArray_Add_f9830(*pathList, &node0, NiPoint3_ZERO);
        BSTArray_Add_f9830(*pathList, &node1, NiPoint3_ZERO);
        ((void (*)(void* a, void* b, void* c))BSPathingSolution_SetLoadedVirtualNodeIndices)(*pathList, nullptr, (char*)1);
    } else {
        result = false;
    }

    return result;
}
