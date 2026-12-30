// BSPathingSearchRayCast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSearchRayCast.h
#include "types/BSPathingRequest.h"
#include "types/BSNavmesh.h"
#include "ni_math.h"
#include "polymorphic_object.h"
#include "types/Struct_14123fe30.h"
#include "types/_nested.h"
#include "types/BSPathingSearchRayCast.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include <float.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_Release_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
}

namespace {
// Struct_MovedInwards_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_MovedInwards_a0 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char _pad_18[0x10];
    unsigned short* unk28;              // 28
};
}

namespace {
// Struct_14123fe30_pathingRequest: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14123fe30_pathingRequest {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141240f30_data: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141240f30_data {
    unsigned char _pad_0[0x18];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float positionZ;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_14123fdd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123fdd0_p {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14123fdd0_p) == 0x10, "Struct_14123fdd0_p layout");
}

namespace {
// Struct_141241310_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141241310_refHolder {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141241310_refHolder) == 0x10, "Struct_141241310_refHolder layout");
}

// Opaque_14123fe30_mesh: an object the code only passes on; src: SHAPE (class not known)

// Opaque_141240f30_elems__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141240f30_elems__p;

extern "C" char DAT_141acac00[];
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
namespace {
struct SubInit {
    char* p;  // src: GUESS (low)
    __forceinline SubInit(char* q /* src: GUESS (low) */) : p(q) { BSPathingLocation_ctor_b65c0(q); }
    __forceinline ~SubInit() {}
};
}
extern "C" long long BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0
extern "C" void BSPathingSearchRayCast_ComputeBounds(void* self, void* src);  // 141240f30
extern "C" void BSPathingSearchRayCast_ReleaseBuffers(void* self);  // 141240710
extern "C" void BSTArrayBase_MoveItems(void* arr, void* base, int dst, int src, int count, int elemSize);  // 140ce0980
extern "C" char BSNavmeshInfo_GetNavMesh(void* p, void** out);  // 1411eaa10
extern "C" void BSPathingLocation_ctor_b6900(void* self, float* pos, void* mesh, unsigned id);  // 1411b6900
extern "C" void BSTArray_BSPathingLocation_BSTArrayHeapAllocator_Add(void* arr, void* elem);  // 1404f3910
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(void* elem);  // 1411b70b0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
#define EH(x) try { x; } catch (...) { throw; }
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_14183f3c4;
namespace {
__forceinline float mn(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
__forceinline float mx(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1412410c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412410c0_obj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    char* parent;                        // 30  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1412410c0_obj) == 0x38, "Struct_1412410c0_obj layout");
}
extern "C" void* DAT_1433511e8;
namespace {
// Struct_141241130_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141241130_prev {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141241130_prev) == 0x10, "Struct_141241130_prev layout");
}
namespace {
// Struct_141241130_oldSingleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141241130_oldSingleton {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    char* parent;                        // 30  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_141241130_oldSingleton) == 0x38, "Struct_141241130_oldSingleton layout");
}
// sub_141241130: swap global singleton (release old, allocate+construct 0x128-byte object, store with refcount).
struct Node;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_141241220_DAT_143350a08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141241220_DAT_143350a08 {
    unsigned char _pad_0[0x8];
    char* rootNode;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141241220_DAT_143350a08) == 0x10, "Struct_141241220_DAT_143350a08 layout");
}
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" void* DAT_143350a08;

// sub_14123fd30  name: BSPathingSearchRayCast::BSPathingSearchRayCast  // src: LE_MAP (??0BSPathingSearchRayCast@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSPathingSearchRayCast ctor: sets vtable, inits two sub-objects, zeroes fields, sets float defaults.
BSPathingSearchRayCast* BSPathingSearchRayCast::Construct() {
    SKD_FN(14123fd30);
    (*(void**)this) = BSPathingSearchRayCast_vftable;
    {
        SubInit g1((char*)&this->startLocation[0]);   // src: GUESS (low)
        SubInit g2((char*)&this->goalLocation);  // src: GUESS (low)
    }
    this->request = 0;
    *(unsigned long long*)&this->boundsMin.x = 0;  // 8-byte store covers unk74 and padding; src: GUESS (confidence: medium) (read off the code: member BSPathingSearchRayCast)
    *(unsigned long long*)&this->boundsMin.z = 0;
    *(unsigned long long*)&this->boundsMax.y = 0;
    this->aabbCacheBuffer = 0;
    this->aabbCacheSize = 0;
    this->havokWorld = 0;
    this->pickData = 0;
    this->hitCollector = 0;
    this->rayCastCount = 0;
    this->maxStep = 0x43800000u;  // float 256.0f default
    this->maxJump = 0x42000000u;  // float 32.0f default
    return this;
}

// sub_14123fdd0  name: BSPathingSearchRayCast::~BSPathingSearchRayCast  // src: LE_MAP (??1BSPathingSearchRayCast@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long BSPathingSearchRayCast::Destruct() {
    SKD_FN(14123fdd0);
  *(char**)this = BSPathingSearchRayCast_vftable;
  Struct_14123fdd0_p* p = (Struct_14123fdd0_p*)this->request;
  if (p && _InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1)
    ((PolymorphicObject*)p)->DeletingDtor(1);
  BSPathingLocation_dtor_b6ab0(&this->goalLocation);
  return BSPathingLocation_dtor_b6ab0(&this->startLocation[0]);
}

namespace {

using ni_math::Point3;

struct Place {  // BSPathingLocation
    char data[0x30];
    __forceinline Point3& Position() { return *(Point3*)data; }
};
struct Candidate {  // a place on a navmesh from where, or to where, the way may be free
    void* mesh;               // 00  BSNavmeshInfo
    unsigned short triangle;  // 08
    unsigned char _pad_A[0xE];
    Point3 position;          // 18
    unsigned _pad_24;
};
static_assert(sizeof(Candidate) == 0x28 && offsetof(Candidate, position) == 0x18, "ray cast candidate layout");
enum Mode : int { kToEnd = 0, kFromEnd = 1, kBetweenTwo = 2 };  // kToEnd: from the end to a candidate; src: GUESS (medium)

struct CastRequest {
    int mode;               // 00
    unsigned _pad_4;
    char* pathingRequest;   // 08  a BSPathingRequest
    Place start;            // 10
    Place end;              // 40
    Candidate* candidates;  // 70  a BSTArray
    unsigned capacity;
    unsigned _pad_7C;
    int candidateCount;     // 80
};
static_assert(offsetof(CastRequest, candidateCount) == 0x80, "ray cast request layout");
struct CastResult {
    enum Code : int { kGoOn = 0, kFree = 1, kBlocked = 2 };
    int mode;           // 00
    int code;           // 04
    Place* places;      // 08  a BSTArray
    unsigned capacity;
    unsigned _pad_14;
    unsigned placeCount;  // 18
    __forceinline void Add(void* place) { BSTArray_BSPathingLocation_BSTArrayHeapAllocator_Add(&places, place); }
};

__forceinline void Release(char* object) {
    if (object && _InterlockedExchangeAdd((volatile long*)&((Struct_Release_a0_2*)object)->unk08[0], -1) == 1) ((PolymorphicObject*)object)->DeletingDtor(1);
}

struct NavMeshPointer {
    char* mesh = nullptr;  // BSNavmesh
    __forceinline ~NavMeshPointer() { Release(mesh); }
};

// A tenth of the way from the candidate to the middle of its triangle, so as not to stand on an edge.
__forceinline Point3 MovedInwards(const char* mesh, const Candidate& candidate) {
    using namespace ni_math;
    const Point3* const vertices = *(const Point3**)&((Struct_MovedInwards_a0*)mesh)->unk10;
    const unsigned short* const corners = ((Struct_MovedInwards_a0*)mesh)->unk28 + 8 * candidate.triangle;
    const Point3 middle = (vertices[corners[1]] + vertices[corners[0]] + vertices[corners[2]]) * 0.333333f;
    return (middle - candidate.position) * 0.1f + candidate.position;
}

struct PathingLocation {
    alignas(8) char data[0x78];
    __forceinline PathingLocation(Point3& position, void* mesh, unsigned triangle) { BSPathingLocation_ctor_b6900(data, &position.x, mesh, triangle); }
    __forceinline ~PathingLocation() { BSPathingLocation_dtor_b6ab0(data); }
};

}  // namespace

// sub_14123fe30  name: BSPathingSearchRayCast::BuildPath  // src: LE_MAP (?BuildPath@BSPathingSearchRayCast@@QAE?AW4RAYCASTPATH_RESULT@@AAUBSRayCastPathRequest@@AAUBSRayCastPath@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Can an actor walk (or swim, fly) straight from one place to another? Either between two given places, or between one of them and the first of several
// candidates that has a free way. With candidates the work may be spread over several calls (result: go on).
// locals: src: GUESS (confidence: high) (named from their use)
unsigned BSPathingSearchRayCast::BuildPath(Struct_14123fe30* castRequest /* src: GUESS (high) */, char* castResult /* src: GUESS (high) */) {
    SKD_FN(14123fe30);
    using namespace ni_math;
    CastRequest& request = *(CastRequest*)castRequest;
    CastResult& result = *(CastResult*)castResult;
    Place& start = *(Place*)&this->startLocation;
    Place& end = *(Place*)&this->goalLocation;
    this->type = request.mode;
    char* const old = (char*)this->request;
    if (request.pathingRequest != old) {
        if (request.pathingRequest) _InterlockedIncrement((volatile long*)&((Struct_14123fe30_pathingRequest*)request.pathingRequest)->refCount[0]);
        *(char**)&this->request = request.pathingRequest;
        Release(old);
    }
    result.mode = this->type;
    const float kLeastRadius = 32.0f;
    const float actorRadius = ((BSPathingRequest*)this->request)->actorAttributes.radius;
    this->actorRadius = actorRadius > kLeastRadius ? actorRadius : kLeastRadius;
    this->rayCastCount = 0;

    if (request.mode == kBetweenTwo) {
        BSPathingLocation_assign(&end, &request.end);
        BSPathingLocation_assign(&start, &request.start);
        const Point3 &a = start.Position(), &b = end.Position();
        // The part of the world that is looked at: a square around the middle, and the heights in between.
        const float width = fabsf(b.x - a.x), depth = fabsf(b.y - a.y);
        const float half = (width > depth ? width : depth) * 0.5f;
        const float middleX = (a.x + b.x) * 0.5f, middleY = (a.y + b.y) * 0.5f;
        this->boundsMin.x = middleX - half;
        this->boundsMin.y = middleY - half;
        this->boundsMax.x = middleX + half;
        this->boundsMax.y = middleY + half;
        this->boundsMin.z = a.z < b.z ? a.z : b.z;
        this->boundsMax.z = a.z > b.z ? a.z : b.z;
        if (!this->Init()) {
            result.code = CastResult::kBlocked;
            return CastResult::kBlocked;
        }
        if (this->RayCastRecurse((const float*)&request.start, (const float*)&request.end)) {
            result.Add(&request.start);
            result.Add(&request.end);
            result.code = CastResult::kFree;
        } else {
            result.code = CastResult::kBlocked;
        }
        BSPathingSearchRayCast_ReleaseBuffers(this);
        return result.code;
    }

    BSPathingLocation_assign(&end, &request.end);
    ::BSPathingSearchRayCast_ComputeBounds(this, &request.candidates);
    if (!this->Init()) return CastResult::kBlocked;
    this->rayCastCount = 0;
    const auto isFree = [&](const float* from, const float* to) { return this->RayCastRecurse(from, to); };
    const auto finish = [&] {
        BSPathingSearchRayCast_ReleaseBuffers(this);
        return (unsigned)result.code;
    };
    const auto isFirstFree = [&] {
        const float* const candidate = &request.candidates[0].position.x;
        const float* const other = (const float*)&end;
        return this->type ? isFree(candidate, other) : isFree(other, candidate);
    };
    for (;;) {
        if (!request.candidateCount) return finish();
        if (isFirstFree()) break;
        const int kStepsPerCall = 10;
        if (request.candidateCount != 1) {
            BSTArrayBase_MoveItems(&request.candidateCount, (char*)request.candidates, 0, 1, request.candidateCount - 1, sizeof(Candidate));
            --request.candidateCount;
        } else if (request.candidates) {
            request.candidateCount = 0;
        }
        if (!request.candidateCount) {
            result.code = CastResult::kBlocked;
            return finish();
        }
        result.code = CastResult::kGoOn;
        if ((int)this->rayCastCount >= kStepsPerCall) return finish();
    }
    {
        const Candidate& found = request.candidates[0];
        NavMeshPointer mesh;
        const unsigned short triangle = found.triangle;
        void* const meshInfo = found.mesh;
        if (BSNavmeshInfo_GetNavMesh(meshInfo, (void**)&mesh.mesh) && triangle < ((BSNavmesh*)mesh.mesh)->triangles.size) {
            Point3 position = MovedInwards(mesh.mesh, found);
            PathingLocation place(position, meshInfo, triangle);
            result.Add(&end);
            result.Add(&place);
            BSPathingLocation_ResolveNavMeshInfo_b70b0(&result.places[result.placeCount - 1]);
            result.code = CastResult::kFree;
        } else {
            if (request.candidates) {
                BSTArrayHeapAllocator_Deallocate(&request.candidates);
                request.candidateCount = 0;
            }
            result.code = CastResult::kBlocked;
        }
    }
    return finish();
}

// sub_141240830  name: BSPathingSearchRayCast::RayCastRecurse  // src: FO4_PDB (?RayCastRecurse@BSPathingSearchRayCast@@QEAA_NAEBVBSPathingLocation@@AEBVNiPoint3@@AEAV?$BSTSmallArray@VBSPathingNode@@$07@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_141240830: iterative path/raycast step check between two 3D points
bool BSPathingSearchRayCast::RayCastRecurse(const float* startPt /* src: GUESS (medium) */, const float* endPt /* src: GUESS (medium) */) {
    SKD_FN(141240830);
    float curX = startPt[0];  // src: GUESS (medium)
    float curZ = startPt[2];  // src: GUESS (medium)
    float dz = endPt[2] - curZ;  // src: GUESS (medium)
    float dx = endPt[0] - curX;  // src: GUESS (medium)
    float dy = endPt[1];  // src: GUESS (medium)
    float curY = startPt[1];  // src: GUESS (medium)
    dy -= curY;

    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)

    if (dist > kFloat_1em6_copy2) {
        float invDist = kFloat_1_copy10 / dist;  // src: GUESS (medium)
        dx *= invDist;
        dy *= invDist;
    } else {
        dist = 0.0f;
        dx = 0.0f;
        dy = 0.0f;
    }

    // self+0x8C is the per-step length (not in the header yet)
    int steps = dist / this->actorRadius;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (high)
    bool ok = true;  // src: GUESS (medium)

    float outPos[4];  // src: GUESS (medium)
    float startPos[4];  // src: GUESS (medium)
    float endPos[4];  // src: GUESS (medium)

    outPos[0] = NiPoint3_ZERO;
    float initY = g_HighProcessData_ctor_float;  // src: GUESS (low)
    float initZ = g_HighProcessData_ctor_float_2;  // src: GUESS (low)
    startPos[0] = curX;
    startPos[1] = curY;
    startPos[2] = curZ;
    outPos[1] = initY;
    outPos[2] = initZ;

    if (steps > 0) {
        do {
            if (!ok)
                break;
            float stepLen = this->actorRadius;  // src: GUESS (medium)
            endPos[2] = curZ;
            endPos[0] = dx * stepLen + curX;
            endPos[1] = dy * stepLen + curY;
            ok = this->RayCast(startPos, endPos, outPos);
            curX = outPos[0];
            ++i;
            curZ = outPos[2];
            curY = outPos[1];
            startPos[0] = curX;
            startPos[2] = curZ;
            startPos[1] = curY;
        } while (i < steps);
    }

    endPos[0] = endPt[0];
    endPos[1] = endPt[1];
    endPos[2] = curZ;

    if (ok && this->RayCast(startPos, endPos, outPos)) {
        __m128 diff = _mm_set_ss(outPos[2] - endPt[2]);  // src: GUESS (medium)
        float absDiff = _mm_cvtss_f32(_mm_and_ps(diff, kMask_AllA));  // src: GUESS (medium)
        if (absDiff < kFloat_64)
            return true;
    }
    return false;
}

// sub_141240f30  name: BSPathingSearchRayCast::ComputeBounds  // src: LE_MAP (?ComputeBounds@BSPathingSearchRayCast@@QAEXABV?$BSTArray@UBSNavmeshEdgeLocation@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 BSPathingSearchRayCast::ComputeBounds(Opaque_141240f30_elems__p* elems__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* elems = (clib::BSTArray<void>*)elems__p;
    SKD_FN(141240f30);
    float* bounds /* src: GUESS (medium) */ = (float*)this;
    __int64 firstPtr = 0;  // src: GUESS (low)
    unsigned* bitsView = (unsigned*)bounds;  // src: GUESS (medium)
    // Reset the six bounds to +/-FLT_MAX (as bit patterns) before folding.
    bitsView[0x1D] = 0x7f7fffff;
    bitsView[0x1E] = 0x7f7fffff;
    bitsView[0x1F] = 0x7f7fffff;
    bitsView[0x20] = 0xff7fffff;
    bitsView[0x21] = 0xff7fffff;
    bitsView[0x22] = 0xff7fffff;
    volatile float* boundsV = bounds;  // src: GUESS (medium)
    float minX = boundsV[0x1D];  // src: GUESS (medium)
    float minY = boundsV[0x1E];  // src: GUESS (medium)
    float minZ = boundsV[0x1F];  // src: GUESS (medium)
    float maxY = boundsV[0x21];  // src: GUESS (medium)
    float maxZ = boundsV[0x22];  // src: GUESS (medium)
    unsigned elemIdx = 0;  // src: GUESS (medium)
    // Element count lives at +0x10; each element is 40 bytes (5 * 8) with float fields at +0x18/+0x1C/+0x20.
    if (elems->size) {
        float runMaxX = -FLT_MAX;  // src: GUESS (medium)
        do {
            u64 elemOff = 5ull * elemIdx;  // src: GUESS (low)
            elemIdx = elemIdx + 1;
            float newMinX = mn(((Struct_141240f30_data*)(&((unsigned long long*)elems->data)[elemOff]))->positionX, minX);  // src: GUESS (low)
            ((BSPathingSearchRayCast*)bounds)->boundsMin.x = newMinX; minX = newMinX;
            float newMinY = mn(((Struct_141240f30_data*)(&((unsigned long long*)elems->data)[elemOff]))->positionY, minY);  // src: GUESS (low)
            ((BSPathingSearchRayCast*)bounds)->boundsMin.y = newMinY; minY = newMinY;
            float newMinZ = mn(((Struct_141240f30_data*)(&((unsigned long long*)elems->data)[elemOff]))->positionZ, minZ);  // src: GUESS (low)
            ((BSPathingSearchRayCast*)bounds)->boundsMin.z = newMinZ; minZ = newMinZ;
            float newMaxX = mx(((Struct_141240f30_data*)(&((unsigned long long*)elems->data)[elemOff]))->positionX, runMaxX);  // src: GUESS (low)
            ((BSPathingSearchRayCast*)bounds)->boundsMax.x = newMaxX; runMaxX = newMaxX;
            float newMaxY = mx(((Struct_141240f30_data*)(&((unsigned long long*)elems->data)[elemOff]))->positionY, maxY);  // src: GUESS (low)
            ((BSPathingSearchRayCast*)bounds)->boundsMax.y = newMaxY; maxY = newMaxY;
            firstPtr = (long long)elems->data;
            float newMaxZ = mx(((Struct_141240f30_data*)(&((unsigned long long*)elems->data)[elemOff]))->positionZ, maxZ);  // src: GUESS (low)
            ((BSPathingSearchRayCast*)bounds)->boundsMax.z = newMaxZ; maxZ = newMaxZ;
        } while (elemIdx < elems->size);
    }
    float baseX = bounds[0xE];  // src: GUESS (low)
    float mergedMinY = mn(minY, ((BSPathingSearchRayCast*)bounds)->goalLocationLocationY);  // src: GUESS (low)
    float mergedMinZ = mn(minZ, ((BSPathingSearchRayCast*)bounds)->goalLocationLocationZ);  // src: GUESS (low)
    float mergedMaxY = mx(maxY, ((BSPathingSearchRayCast*)bounds)->goalLocationLocationY);  // src: GUESS (low)
    bounds[0x22] = mx(maxZ, ((BSPathingSearchRayCast*)bounds)->goalLocationLocationZ);
    bounds[0x1E] = mergedMinY;
    bounds[0x1F] = mergedMinZ;
    bounds[0x21] = mergedMaxY;
    bounds[0x1D] = mn(baseX, minX);
    ((BSPathingSearchRayCast*)bounds)->boundsMax.x = mx(bounds[0x20], baseX);
    return firstPtr;  // src: GUESS (low)
}

// sub_141241310  name: BSPathingSearchRayCast::`scalar deleting destructor'  // src: FO4_PDB (BSPathingSearchRayCast::`scalar deleting destructor', vtable sim 0.79)
BSPathingSearchRayCast* BSPathingSearchRayCast::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(141241310);
    (*(void**)this) = BSPathingSearchRayCast_vftable;
    Struct_141241310_refHolder* refHolder = (Struct_141241310_refHolder*)this->request;  // src: GUESS (medium) ref-counted object at +0x68
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    BSPathingLocation_dtor_b6ab0(&this->goalLocation);
    BSPathingLocation_dtor_b6ab0(&this->startLocation[0]);
    if (freeMemory & 1)
        operator_delete_sized(this, 0xc8);
    return this;
}

// sub_1412410c0  name: BSPathingSearchRayCast::RemoveDebugGeometry  // src: FO4_PDB (order: between 14123fdd0 and 141241310; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 94)
// static
__int64 BSPathingSearchRayCast::RemoveDebugGeometry() {
    SKD_FN(1412410c0);
  __int64 ret;  // src: GUESS (low) return value holder
  Struct_1412410c0_obj* obj = (Struct_1412410c0_obj*)g_BSPathingSearchRayCast_pNiAVObject;  // src: GUESS (medium) global object being released
  if (obj) {
    char* child = obj->parent;  // src: GUESS (medium) child pointer at +0x30 (not in header)
    if (child) {
      ret = (*(__int64 (**)(void*, void*))(*(char**)child + 0x1c0))(child, obj);
      obj = (Struct_1412410c0_obj*)g_BSPathingSearchRayCast_pNiAVObject;
    }
    if (obj) {
      g_BSPathingSearchRayCast_pNiAVObject = 0;
      ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // refcount at +8
      if ((int)ret == 1)
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
  }
  return ret;  // src: GUESS (low)
}

// sub_141241130  name: BSPathingSearchRayCast::CreateDebugGeometryRoot  // src: FO4_PDB (order: between 14123fdd0 and 141241310; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 207, here 234)
// static
void* BSPathingSearchRayCast::CreateDebugGeometryRoot() {
    SKD_FN(141241130);
  NiNode* newObj = 0;  // src: GUESS (medium) constructed object returned to caller [retyped newObj -> NiNode: GUESS (confidence: medium), read off the code]
  Struct_141241130_oldSingleton* oldSingleton = (Struct_141241130_oldSingleton*)g_BSPathingSearchRayCast_pNiAVObject;  // src: GUESS (medium) current global singleton
  if (oldSingleton) {
    char* inner = oldSingleton->parent;  // src: GUESS (low) sub-object released before swap
    if (inner) {
      // Vtable slot 0x1C0 detaches the old singleton from its sub-object before the swap.
      (*(void (**)(void*, void*))(*(char**)inner + 0x1c0))(inner, oldSingleton);
      oldSingleton = (Struct_141241130_oldSingleton*)g_BSPathingSearchRayCast_pNiAVObject;
    }
    if (oldSingleton) {
      g_BSPathingSearchRayCast_pNiAVObject = 0;
      // Drop the global's reference (+8 is the intrusive refcount); destroy when it was the last one.
      if (_InterlockedExchangeAdd((volatile long*)&oldSingleton->_refCount, -1) == 1)
        ((NiRefObject*)oldSingleton)->DeleteThis();
    }
  }
  if (MemoryManager_Instance_uiinitFence != 2)
    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  NiNode* allocated = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);  // src: GUESS (medium) raw 0x128-byte allocation
  if (allocated)
    newObj = (NiNode*)NiNode_Ctor((Node*)allocated, 0);  // src: GUESS (low)
  Struct_141241130_prev* prev = (Struct_141241130_prev*)g_BSPathingSearchRayCast_pNiAVObject;  // src: GUESS (medium) singleton value before store
  if ((char*)prev != (char*)newObj) {
    // Take the new reference before publishing it to the global.
    if (newObj)
      _InterlockedIncrement((volatile long*)&newObj->_refCount);
    g_BSPathingSearchRayCast_pNiAVObject = newObj;
    if (prev) {
      if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
        return ((void * (*)(void *))(*(const NiRefObject_vtbl**)prev)->DeleteThis)(prev);
    }
  }
  return newObj;  // src: GUESS (low)
}

// sub_141241220  name: BSPathingSearchRayCast::UpdateAndAttachDebugGeometry  // src: FO4_PDB (order: between 14123fdd0 and 141241310; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 81, here 73)
// static
long long BSPathingSearchRayCast::UpdateAndAttachDebugGeometry() {
    SKD_FN(141241220);
    struct Pair { float f; int i; } updateArg;  // src: GUESS (low)
    updateArg.i = 0;
    updateArg.f = 0.0f;
    NiAVObject_Update((NiAVObject*)g_BSPathingSearchRayCast_pNiAVObject, (NiUpdateData*)&updateArg);
    char* obj = ((Struct_141241220_DAT_143350a08*)g_PathManagerImpl_Update_ptr)->rootNode;  // src: GUESS (low)
    return (*(long long (**)(void*, void*, bool))(*(char**)obj + 0x1a8))(obj, g_BSPathingSearchRayCast_pNiAVObject, true);
}
