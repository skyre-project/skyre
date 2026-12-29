// NavMeshSearchSLPoint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchSLPoint.h
#include "types/CombatNavmeshSearchCandidate.h"
#include "types/Struct_1404f14a0.h"
#include "types/NavMeshSearchSLPoint.h"
#include <xmmintrin.h>
#include "types/BSNavmesh.h"
#include "types/Struct_1404f13f0.h"
#include "types/Struct_1404f1250.h"
#include "types/BSNavmeshSearch.h"
#include "types/NavmeshPathResult.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "types/Pathing.h"
#include "types/Struct_1411b6f20.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418dea88[];
extern "C" void BSNavmesh_GetCircumCenter2D(char* navmesh, unsigned short tri, float* outCentre);  // 1411e2620
extern "C" void BSNavmesh_GetTriangleVertexPointers(char* navmesh, unsigned short tri, float** v0, float** v1, float** v2);  // 1411df890
extern "C" bool NavMeshSearchSLPoint_CheckPointOnGoalCircle(char* self, float* point, float* origin, char* navmesh, float* out);  // 1404f14a0
namespace {
// retail's inline ceil: cvttss2si, keep q when exact or out of range, else +1 for non-negative q
__forceinline float CeilInline(float q /* src: GUESS (high) */) {
    int i = q;  // src: GUESS (medium)
    if (i == (int)0x80000000 || (float)i == q)
        return q;
    unsigned int bits = *(unsigned int*)&q;  // src: GUESS (medium)
    return i + (int)((bits >> 31) ^ 1u);
}
}
extern "C" void BSNavmeshSearch_dtor(void** a);  // 1411ff770
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSNavmeshSearch;
struct BSNavmeshSearchFilters;
struct BSPathingRequest;
struct ScrapArray;
struct AllocFunctor {
    void** vt;
    void* ref;
};
struct ScrapBuf {
    long long lo;
    long long hi;
    int tail;
};
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathingRequest_dtor_ee600(BSNavmeshSearchFilters* p);  // 1404ee600
extern "C" BSNavmeshSearchFilters* BSNavmeshSearchFilters_ctor(void* p, BSPathingRequest* a, void* b, void* c);  // 1411fee00
extern "C" bool BSNavmeshSearch_BuildNodePath(BSNavmeshSearch* a1, void* a2, void* a3, void* a4, long long a5, void* a6);  // 1411ff790
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ScrapGuard {
    ScrapBuf* buf;
    int* tail;
    ~ScrapGuard() {
        if (buf->hi) {
            BSScrapArrayAllocator_Deallocate(buf);
            *tail = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
struct Guard17 {
    void* p;
    ~Guard17() { BSPathingRequest_dtor_ee600((BSNavmeshSearchFilters*)p); }
};
}
// 1411ff790
namespace {
struct Scratch {
    char buf[448];
    ~Scratch() { BSPathingRequest_dtor_ee600((BSNavmeshSearchFilters*)this); }
};
}
struct BSNavmesh;
struct BSPathing__CheckLineOfSightFilter;
struct NiPoint3;
// Opaque_1411bae00_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae00_ctx;
extern "C" char* BSPathingLocation_ctor_b68b0(void* self, void* p, void* arg3);  // 1411b68b0
extern "C" unsigned int* BSPathingLocation_ctor_b6950(void* param_1, void* param_2, void* param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(void* self, void* unused, void* out);  // 1411b6f20
extern "C" long long BSPathing_CheckLineOfSight_bae00(void* a1, void* a2, void* a3, void* a4, BSPathing__CheckLineOfSightFilter* a5);  // 1411bae00
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" void BSNavmesh_IsPointInsideTriangle(BSNavmesh* a1, unsigned short a2, const NiPoint3* a3, void* a4);  // 1411e38a0
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" void* DAT_1431ec8d8;
namespace {

struct Vec3 {
    float x, y, z;
};

struct QueryObj {
    char data[48];

    __forceinline QueryObj(float* p, unsigned long long arg3) {
        BSPathingLocation_ctor_b68b0(data, p, (void*)arg3);
    }

    __forceinline QueryObj(Vec3* p, long long arg3) {
        BSPathingLocation_ctor_b6950(data, p, (void*)arg3, 0);
    }

    __forceinline ~QueryObj() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            (*p->vtbl)(p, 1);
        }
    }
};

__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

__forceinline bool CallCheck(QueryObj& a, QueryObj& b) {
    typedef bool(__fastcall * Fn)(void*, void*, void*, void*, __int64);
    return ((Fn)BSPathing_CheckLineOfSight_bae00)(BSPathing_pInstance, a.data, b.data, nullptr, 0);
}

}
extern "C" void BSNavmeshSearch_dtor();  // 1411ff770
extern "C" char vtbl_1418dea88[];

// sub_1404f1170  name: NavMeshSearchSLPoint::NavMeshSearchSLPoint  // src: EXE (RTTI NavMeshSearchSLPoint; constructor stores vtbl_1418dea88)
// NavMeshSearchSLPoint::NavMeshSearchSLPoint(float*, void*, void*) constructor (sub_1404f1170)
NavMeshSearchSLPoint* NavMeshSearchSLPoint::Construct_1404f1170(float* arRequest /* name src: FO4_PDB */, void* arHighLevelSolution /* name src: FO4_PDB */, void* arBadNodeArray /* name src: FO4_PDB */) {
    SKD_FN(1404f1170);
    this->Construct();  // src: GUESS (low)
    *(void**)this = NavMeshSearchSLPoint_vftable;
    *(unsigned long long*)&this->goalLocation.x = 0;
    *(unsigned long long*)&this->goalLocation.z = 0;
    *(unsigned long long*)&this->rightUnitVector.y = 0;
    *(unsigned long long*)&this->testStartPoint.x = 0;
    *(unsigned int*)&this->testStartPoint.z = 0;
    *(void**)&this->currentRequest = arRequest;
    *(void**)&this->badNodes = arBadNodeArray;
    *(void**)&this->highLevelSolution = arHighLevelSolution;
    // Derived point: searchPos[0x4C] and searchPos[0x23] summed per axis (x/y). Shape only, meaning unclear.
    this->minValidRadius = arRequest[0x4C] + arRequest[0x23];
    this->maxValidRadius = arRequest[0x4D] + arRequest[0x23];
    return this;  // src: GUESS (low)
}

// sub_1404f1ba0  name: NavMeshSearchSLPoint::IsGoalNode  // src: LE_MAP (?IsGoalNode@NavMeshSearchSLPoint@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of NavMeshSearchSLPoint)
// a2 = search node {+8 navmesh, +0x10 u16 triangle, +0x18 point}. Rejects the triangle when the search origin
// (this->+0x1d8 +0x58) lies outside the ring [radius@+0x1f0 - r, r + slack@+0x1f4] around the triangle (r = distance
// from the triangle centre (sub_1411e2620) to its first vertex). Tries the node's point (sub_1404f14a0); failing
// that, when the triangle is wider than the step (this->+0x1d8 +0xc0), projects its vertices on the line
// (+0x1c8 origin, +0x1bc direction), and if it straddles the line walks it in ceil(len/step) steps. A hit stores
// the result point at +0x1b0..+0x1b8 and returns true.
bool NavMeshSearchSLPoint::IsGoalNode(char* apNode /* name src: FO4_PDB */) {
    CombatNavmeshSearchCandidate* node = (CombatNavmeshSearchCandidate*)apNode;
    SKD_FN(1404f1ba0);
    BSNavmesh* navmesh = node->target;  // src: GUESS (high)
    unsigned short tri = node->navTriangleIndex;  // src: GUESS (high)
    float ux = 0.0f;  // src: GUESS (medium)
    Struct_1404f14a0* info = this->currentRequest;  // src: GUESS (medium)
    float px = info->unk58;  // src: GUESS (medium)
    float py = info->unk5C;  // src: GUESS (medium)
    float pz = info->unk60;  // src: GUESS (medium)
    float origin[3] = {px, py, pz};  // src: GUESS (medium)
    float centre[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (high)
    BSNavmesh_GetCircumCenter2D((char*)navmesh, tri, centre);
    unsigned int v = *(unsigned short*)(((char*)navmesh->triangles.data) + (unsigned long long)tri * 0x10);  // src: GUESS (medium) vertex index
    float* vtx = (float*)(((char*)navmesh->vertices.data) + (unsigned long long)v * 0xc);  // src: GUESS (medium)
    float dy0 = py - centre[1];  // src: GUESS (low)
    float dx0 = px - centre[0];  // src: GUESS (low)
    float dist2 = dx0 * dx0 + dy0 * dy0;  // src: GUESS (medium) squared distance to centre
    float ey = vtx[1] - centre[1];  // src: GUESS (low)
    float ex = vtx[0] - centre[0];  // src: GUESS (low)
    float ez = vtx[2] - centre[2];  // src: GUESS (low)
    float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(ey * ey + ex * ex + ez * ez)));  // src: GUESS (high) radius
    float outer = r + this->maxValidRadius;  // src: GUESS (medium)
    if (dist2 > outer * outer)
        return false;
    float inner = this->minValidRadius - r;  // src: GUESS (medium)
    if (inner > 0.0f && !(dist2 >= inner * inner))
        return false;
    float out[3];  // src: GUESS (high) result point
    *(unsigned long long*)&out[0] = 0;
    *(unsigned int*)&out[2] = 0;
    if (!NavMeshSearchSLPoint_CheckPointOnGoalCircle((char*)this, &node->pos.x, origin, (char*)navmesh, out)) {
        if (!(r > this->currentRequest->unkC0))
            return false;
        float *a, *b, *c;  // src: GUESS (medium) triangle vertex positions
        BSNavmesh_GetTriangleVertexPointers((char*)navmesh, tri, &a, &b, &c);
        float ny = this->rightUnitVector.y;  // src: GUESS (medium) line direction y
        float nx = this->rightUnitVector.x;  // src: GUESS (medium) line direction x
        float nz = this->rightUnitVector.z;  // src: GUESS (medium) line direction z
        float d0 = (a[1] - py) * ny + (a[0] - px) * nx + (a[2] - pz) * nz;  // src: GUESS (low) projection
        float d1 = (b[1] - py) * ny + (b[0] - px) * nx + (b[2] - pz) * nz;  // src: GUESS (low) projection
        float mn = d0;  // src: GUESS (medium) min projection
        if (!(d1 > d0))
            mn = d1 < d0 ? d1 : d0;
        float mx = d1 > d0 ? d1 : d0;  // src: GUESS (medium) max projection
        float d2 = (c[1] - py) * ny + (c[0] - px) * nx + (c[2] - pz) * nz;  // src: GUESS (low) projection
        if (!(d2 > mx))
            mn = d2 < mn ? d2 : mn;
        mx = mx > d2 ? mx : d2;
        if (mn >= 0.0f || !(mx > 0.0f))
            return false;
        float sx = nx * mn + this->testStartPoint.x;  // src: GUESS (medium) segment start x
        float sz = nz * mn + this->testStartPoint.z;  // src: GUESS (medium) segment start z
        float sy = ny * mn + this->testStartPoint.y;  // src: GUESS (medium) segment start y
        float dx = nx * mx - nx * mn;  // src: GUESS (low) segment vector
        float dy = ny * mx - ny * mn;  // src: GUESS (low) segment vector
        float dz = nz * mx - nz * mn;  // src: GUESS (low) segment vector
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));  // src: GUESS (high) segment length
        float uy, uz;  // src: GUESS (medium) unit direction y, z
        if (len > 0.000001f) {
            float inv = 1.0f / len;  // src: GUESS (medium)
            ux = inv * dx;
            uy = inv * dy;
            uz = inv * dz;
        } else {
            uy = 0.0f;
            uz = 0.0f;
            len = 0.0f;
        }
        float n = CeilInline(len / this->currentRequest->unkC0);  // src: GUESS (medium) step count
        float seg = len / n;  // src: GUESS (medium) step length
        int steps = n;  // src: GUESS (medium)
        float t = seg * 0.5f;  // src: GUESS (medium) first sample, middle of a step
        if (steps <= 0)
            return false;
        int i = 0;  // src: GUESS (high) loop counter
        for (;;) {
            float pt[3];  // src: GUESS (medium) sample point
            pt[0] = ux * t + sx;
            pt[1] = uy * t + sy;
            pt[2] = uz * t + sz;
            if (NavMeshSearchSLPoint_CheckPointOnGoalCircle((char*)this, pt, origin, (char*)navmesh, out))
                break;
            ++i;
            t = t + seg;
            if (i >= steps)
                return false;
        }
    }
    this->goalLocation.x = out[0];
    this->goalLocation.y = out[1];
    this->goalLocation.z = out[2];
    return true;
}

// sub_1404f2060  name: NavMeshSearchSLPoint::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshSearchSLPoint@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshSearchSLPoint)
// sub_1404f2060: NavMeshSearchSLPoint scalar deleting dtor (vtable store, base dtor, optional free of 0x1f8 bytes)
NavMeshSearchSLPoint* NavMeshSearchSLPoint::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f2060);
    // Reset the vtable pointer to this class before running the base destructor.
    *(char**)this = NavMeshSearchSLPoint_vftable;
    BSNavmeshSearch_dtor((void**)this);  // src: GUESS (low)
    // Bit 0 of flags requests freeing the object's storage (0x1f8 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1f8);
    return this;  // src: GUESS (low)
}

// sub_1404f1250  name: NavMeshSearchSLPoint::FindStraightLinePath  // src: FO4_PDB (?FindStraightLinePath@NavMeshSearchSLPoint@@QEAA_NAEAUBSFastNavmeshTriLocation@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 15.9)
// sub_1404f1250: builds two scrap arrays, runs sub_1411ff790 over them, cleans up via RAII guards, returns its bool result.
unsigned char NavMeshSearchSLPoint::FindStraightLinePath(Struct_1404f1250* pathArg2 /* src: GUESS (low) */, Struct_1404f13f0* pathArg3 /* src: GUESS (low) */) {
    SKD_FN(1404f1250);
    // two BSScrapArrays, each ONE 0x20 object {ScrapBuf head; size block @+0x18}; the callees read and grow the size at +0x18
    struct SA {
        ScrapBuf b;
        int sz;
        int pad;
    };
    static_assert(sizeof(SA) == 0x20, "retail size");
    SA sa13 = {{0, 0, 0}, 0};
    SA sa10 = {{0, 0, 0}, 0};
    ScrapBuf& scrapA = sa13.b;  // src: GUESS (medium)
    int& sizeA = sa13.sz;  // src: GUESS (medium)
    ScrapBuf& scrapB = sa10.b;  // src: GUESS (medium)
    int& sizeB = sa10.sz;  // src: GUESS (medium)
    char buf[448];  // src: GUESS (low)
    AllocFunctor alloc;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (high)
    ScrapGuard g13 = {&scrapA, &sizeA};
    ScrapGuard g10 = {&scrapB, &sizeB};
    Guard17 g17 = {buf};

    BSTArrayBase_ctor(&sizeA);
    sizeA = 0;
    alloc.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    alloc.ref = &scrapA;
    BSTArrayBase_InitialReserve(&sizeA, &alloc, 0x20, 0x20);
    alloc.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;

    BSTArrayBase_ctor(&sizeB);
    sizeB = 0;
    alloc.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    alloc.ref = &scrapB;
    BSTArrayBase_InitialReserve(&sizeB, &alloc, 0x20, 0x18);
    alloc.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;

    BSNavmeshSearchFilters_ctor(buf, (BSPathingRequest*)this->currentRequest, (void*)this->highLevelSolution, (void*)this->badNodes);
    result = BSNavmeshSearch_BuildNodePath(this, pathArg2, pathArg3, &sa13, (long long)&sa10, buf);
    return result;
}

// sub_1404f13f0  name: NavMeshSearchSLPoint::BuildPathToSafeStraightLine  // src: LE_MAP (?BuildPathToSafeStraightLine@NavMeshSearchSLPoint@@QAE_NAAUBSFastNavmeshTriLocation@@0AAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f13f0: builds a 448-byte scratch object from self's fields, calls sub_1411ff790 with it, then destroys it via sub_1404ee600 and returns the bool result.
unsigned char NavMeshSearchSLPoint::BuildPathToSafeStraightLine(Struct_1404f1250* a2, Struct_1404f13f0* a3, NavmeshPathResult* navmeshPathResult, long long a5) {
    SKD_FN(1404f13f0);
    Scratch scratch;  // src: GUESS (medium) (448-byte scratch whose destructor runs on return)
    // Fill the scratch buffer from three pointer fields of this (offsets 0x1d8, 0x1e0, 0x1e8).
    BSNavmeshSearchFilters_ctor(scratch.buf, (BSPathingRequest*)this->currentRequest, (void*)this->highLevelSolution, (void*)this->badNodes);
    unsigned char result = BSNavmeshSearch_BuildNodePath(this, a2, a3, navmeshPathResult, a5, scratch.buf);  // src: GUESS (high)
    return result;
}

// sub_1404f14a0  name: NavMeshSearchSLPoint::CheckPointOnGoalCircle  // src: FO4_PDB (order: between 1404f1170 and 1404f1ba0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1710, here 1773)
// Reconstruct sub_1404f14a0: pathing/navmesh raycast & clearance check
bool NavMeshSearchSLPoint::CheckPointOnGoalCircle(const float* a2, const float* a3, BSNavmesh* a4, float* a5) {
    SKD_FN(1404f14a0);
    float dx = a2[0] - a3[0];
    float dy = a2[1] - a3[1];
    float dz = a2[2] - a3[2];

    float dist = fast_sqrt(dx * dx + dy * dy + dz * dz);
    if (!(dist >= 0.0001f)) {
        dx = (a2[0] + 10.0f) - a3[0];
        dist = fast_sqrt(dx * dx + dy * dy + dz * dz);
    }

    float invDist = 1.0f / dist;
    float f1f4 = this->maxValidRadius;
    float s1 = f1f4 * invDist;
    Struct_1404f14a0* ptr1d8 = this->currentRequest;
    float s2 = (f1f4 + ptr1d8->unkC0) * invDist;

    float* p1c8 = &this->testStartPoint.x;
    p1c8[0] = dx * s2;
    p1c8[1] = dy * s2;
    p1c8[2] = dz * s2;

    Vec3 v54;
    v54.x = a3[0];
    v54.y = a3[1];
    v54.z = a3[2];

    Vec3 v51;
    v51.x = dx * s1 + v54.x;
    v51.y = v54.y + dy * s1;
    v51.z = v54.z + dz * s1;

    p1c8[0] = v54.x + p1c8[0];
    p1c8[1] = a3[1] + p1c8[1];
    p1c8[2] = a3[2] + p1c8[2];

    float cx = dx * g_BSCubeMapCamera_SetFace_float_7 - dy * g_BSCubeMapCamera_SetFace_float_6;
    float cy = dz * g_BSCubeMapCamera_SetFace_float_6 - dx * g_BSCubeMapCamera_SetFace_float_8;
    float cz = dy * g_BSCubeMapCamera_SetFace_float_8 - dz * g_BSCubeMapCamera_SetFace_float_7;

    float cLen = fast_sqrt(cz * cz + cy * cy + cx * cx);
    float zero = 0.0f;
    float nx, ny, nz;
    if (!(cLen > 0.000001f)) {
        nz = 0.0f;
        ny = 0.0f;
        nx = 0.0f;
    } else {
        float invCLen = 1.0f / cLen;
        nx = invCLen * cx;
        ny = invCLen * cy;
        nz = invCLen * cz;
    }

    this->rightUnitVector.x = nz;
    this->rightUnitVector.y = ny;
    this->rightUnitVector.z = nx;

    float r = this->currentRequest->unkC0;
    float rx = r * nx;
    float ry = r * ny;
    float rz = r * nz;

    QueryObj v62(p1c8, BSNavmesh_QNavmeshInfo((char*)a4));
    QueryObj v63(&v54, (long long)&this->currentRequest->unk58);

    if (!CallCheck(v62, v63)) {
        return false;
    }

    Vec3 v57;
    v57.x = p1c8[0] - rz;
    v57.y = p1c8[1] - ry;
    v57.z = p1c8[2] - rx;
    QueryObj v68(&v57, (long long)v62.data);

    Vec3 v58;
    v58.x = v54.x - rz;
    v58.y = v54.y - ry;
    v58.z = v54.z - rx;
    QueryObj v67(&v58, (long long)v63.data);

    if (!CallCheck(v68, v67)) {
        return false;
    }

    Vec3 v59;
    v59.x = rz + p1c8[0];
    v59.y = ry + p1c8[1];
    v59.z = rx + p1c8[2];
    QueryObj v66(&v59, (long long)v62.data);

    Vec3 v60;
    v60.x = rz + v54.x;
    v60.y = ry + v54.y;
    v60.z = rx + v54.z;
    QueryObj v65(&v60, (long long)v63.data);

    if (!CallCheck(v66, v65)) {
        return false;
    }

    QueryObj v64(&v51, (long long)v62.data);
    RefPtr v71;
    unsigned short v69;
    float v70;

    if (BSPathingLocation_GetNavMeshAndTriangle_b6f20(v64.data, &v71.p, &v69)) {
        BSNavmesh_IsPointInsideTriangle((BSNavmesh*)v71.p, v69, (const NiPoint3*)&v51, &v70);
        if (v70 >= zero || !((v54.z - this->testStartPoint.z) > zero)) {
            v51.z = v51.z + v70;
            a5[0] = v51.x;
            a5[1] = v51.y;
            a5[2] = v51.z;
            return true;
        }

        float vx = a3[0] - v51.x;
        float vy = a3[1] - v51.y;
        float vz = a3[2] - v51.z;
        float vLen = fast_sqrt(vy * vy + vx * vx + vz * vz);
        Struct_1404f14a0* p1d8_2 = this->currentRequest;
        float rem = (vLen - p1d8_2->unk8C) - p1d8_2->unkC0;
        float ratio = rem / vLen;
        float sx = ratio * vx;
        float sy = ratio * vy;
        float sz = v51.z + ratio * vz;

        float hLen = fast_sqrt(sy * sy + sx * sx);
        float dirX = zero;
        float dirY;
        if (!(hLen > 0.000001f)) {
            dirY = 0.0f;
            hLen = 0.0f;
        } else {
            float invHLen = 1.0f / hLen;
            dirX = invHLen * sx;
            dirY = invHLen * sy;
        }

        float remSq = rem * rem;
        float dz2 = sz - (v51.z + v70);
        float dzSq = dz2 * dz2;
        if (!(dzSq > remSq)) {
            float hAdj = fast_sqrt(remSq - dzSq);
            if (!(hAdj >= hLen)) {
                float diff = hLen - hAdj;
                v51.x = v51.x + diff * dirX;
                v51.y = v51.y + diff * dirY;
                v51.z = v51.z + v70;
                a5[0] = v51.x;
                a5[1] = v51.y;
                a5[2] = v51.z;
                return true;
            }
        }
    }

    return false;
}

// sub_1404f1230  name: NavMeshSearchSLPoint::~NavMeshSearchSLPoint  // src: FO4_PDB (NavMeshSearchSLPoint::~NavMeshSearchSLPoint; confidence: high; stands at the same place in 1 paired function; size 1.0)
void NavMeshSearchSLPoint::Destruct_1404f1230() {
    SKD_FN(1404f1230);
    void** a = (void**)this;
    *a = vtbl_1418dea88;
    ((void (*)(void**))BSNavmeshSearch_dtor)(a);
}
