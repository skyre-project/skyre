// name: PathBuilderOptimalLocation::BuildOptimalLocationPath  // src: LE_MAP (?BuildOptimalLocationPath@PathBuilderOptimalLocation@@YA_NABV?$BSTSmartPointer@VPathingRequestOptimalLocation@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140503a30: navmesh raycast / pathfinding query and fallback check
#include "types/BSPathingCellManager.h"
#include "types/Pathing.h"
#include "types/NavMeshSearchMaxCost.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140503a30_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140503a30_o {
    unsigned char _pad_0[0x108];
    float minD;                       // 108  src: GUESS (low)
    float maxD;                       // 10C  src: GUESS (low)
};
static_assert(sizeof(Struct_140503a30_o) == 0x110, "Struct_140503a30_o layout");
}

// Opaque_140503a30_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140503a30_ctx;

// Opaque_140503a30_m1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140503a30_m1;

// Opaque_140503a30_m2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140503a30_m2;

// Opaque_140503a30_outObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140503a30_outObj;

namespace {
// Struct_140503a30_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140503a30_a1::unk00; class not known)
struct Struct_140503a30_a1_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140503a30_a1_unk00) == 0x18, "Struct_140503a30_a1_unk00 layout");
}

namespace {
// Struct_140503a30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140503a30_a1 {
    Struct_140503a30_a1_unk00* outObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140503a30_a1) == 0x8, "Struct_140503a30_a1 layout");
}

namespace {
// Struct_140503a30_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140503a30_m {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140503a30_m) == 0x30, "Struct_140503a30_m layout");
}

namespace {
// Struct_140503a30_fallback: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140503a30_fallback {
    unsigned char _pad_0[0x8];
    void* endMesh;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    float posX;                        // 18  src: GUESS (medium)
    float posY;                        // 1C  src: GUESS (medium)
    float posZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140503a30_fallback) == 0x28, "Struct_140503a30_fallback layout");
}

namespace {
// Struct_140503a30_lastElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140503a30_lastElem {
    void* endMesh;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    float posX;                        // 10  src: GUESS (medium)
    float posY;                        // 14  src: GUESS (medium)
    float posZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140503a30_lastElem) == 0x20, "Struct_140503a30_lastElem layout");
}

namespace {
// Struct_140503a30_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140503a30_obj {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    float startZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x3C];
    float targetX;                        // 58  src: GUESS (low)
    float targetY;                        // 5C  src: GUESS (low)
    float targetZ;                        // 60  src: GUESS (low)
    unsigned char _pad_64[0x9C];
    float innerRadius;                       // 100  src: GUESS (low)
    float outerRadius;                       // 104  src: GUESS (low)
};
static_assert(sizeof(Struct_140503a30_obj) == 0x108, "Struct_140503a30_obj layout");
}

namespace {
struct ScrapArray {
    void* unk0;
    void* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}

extern "C" NavMeshSearchMaxCost* NavMeshSearchMaxCost_ctor(void* self, void* a2, void* a3, void* a4);  // 1404f0140
extern "C" void NavMeshSearchMaxCost_dtor(void** a);  // 1404f01c0
extern "C" uint8_t NavMeshSearchMaxCost_BuildNodePath(char* self, uint64_t* a2, char* refr, char* a4, char* a5);  // 1404f01e0
extern "C" unsigned BSPathingSolution_AddVirtualPathingNode(char* a1, float* pos, void* a3);  // 1404fae40
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" bool BSPathing_Pathfind(void* self, void* a2, void* a3);  // 1411b9480
extern "C" bool BSPathing_PathSmoother_SplitWaterAndLedges(void* self, void* owner, void* a3, float* a4, float* a5, void* a6, void* a7);  // 1411becf0
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(void);  // 1411c1290
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" uint32_t DAT_1417ed6c0[4];
extern "C" float DAT_141824804;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" Pathing* DAT_1431df208;
extern "C" void* DAT_1431ec8d8;
extern "C" void* DAT_1431eccb8;

namespace {

struct Vec3 {
    float x, y, z;
};

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(RefObj* obj) : p(obj) {
        if (obj) _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

struct Guard75 {
    char buf[16];
    __forceinline Guard75() { ExpiredNavmeshesAutoReadLock_ctor(buf); }
    __forceinline ~Guard75() { ReleasePathingReadLock(); }
};

struct Guard69 {
    unsigned char buf[42];
    unsigned char flag;
    unsigned char pad[5];
    __forceinline Guard69(void* pt, char* src) {
        BSPathingLocation_ctor_b6950((unsigned*)buf, (unsigned*)pt, (long long)src, 0);
    }
    __forceinline ~Guard69() { BSPathingLocation_dtor_b6ab0(buf); }
};

struct ScrapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vtbl(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vtbl = &vtbl_1417e1408; }
};

struct ScrapArrayGuard {
    ScrapArray a;
    __forceinline ScrapArrayGuard() {
        a.unk0 = nullptr;
        a.data = nullptr;
        a.cap = 0;
        BSTArrayBase_ctor((char*)&a.size);
    }
    __forceinline void reserve(uint32_t count, uint32_t elemSize) {
        a.size = 0;
        ScrapAllocFunctor fn(&a);
        BSTArrayBase_InitialReserve(&a.size, (void***)&fn, count, elemSize);
    }
    __forceinline ~ScrapArrayGuard() {
        if (a.data) {
            BSScrapArrayAllocator_Deallocate(&a);
            a.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Guard72 {
    void* q[35];
    char* ptr198;
    char pad[0x248 - 0x1A0];
    float flt248;
    char pad2[0x280 - 0x24C];
    __forceinline Guard72(void* a2, void* a3, void* a4) {
        NavMeshSearchMaxCost_ctor(q, a2, a3, a4);
    }
    __forceinline ~Guard72() {
        NavMeshSearchMaxCost_dtor(q);
    }
};

struct NodeInfo {
    char* mesh;
    uint16_t tri;
    uint16_t pad1;
    uint32_t pad2;
    float cx, cy, cz;
    uint32_t pad3;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint8_t sub_140503a30(Struct_140503a30_a1* pathRequest /* src: GUESS (low) */, Struct_140503a30_a1* resultPath /* src: GUESS (low) */) {
    uint8_t result = 0;
    if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)&pathRequest->outObj->unk10))
        return result;

    RefPtr meshRef;
    uint16_t triIdx = 0xFFFF;
    if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)&pathRequest->outObj->unk10, &meshRef.p, &triIdx)) {
        Struct_140503a30_obj* obj = (Struct_140503a30_obj*)pathRequest->outObj;
        float radius = (obj->outerRadius + obj->innerRadius) * kFloat_0p5_copy3;
        float* pos1 = &obj->startX;
        float targetX = obj->targetX;
        float targetY = obj->targetY;
        float targetZ = obj->targetZ;
        float dz = targetZ - pos1[2];
        float dy = targetY - pos1[1];
        float dx = targetX - pos1[0];
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        float nx = 0.0f;
        float ny, nz;
        if (dist <= kFloat_1em6_copy2) {
            ny = 0.0f;
            nz = 0.0f;
            dist = 0.0f;
        } else {
            float inv = kFloat_1_copy10 / dist;
            nx = inv * dx;
            ny = inv * dy;
            nz = inv * dz;
        }

        Vec3 targetPos;
        targetPos.x = targetX - nx * radius;
        targetPos.y = targetY - ny * radius;
        targetPos.z = targetZ - nz * radius;

        float rem = radius - dist;
        __m128 mask = _mm_load_ss((const float*)kMask_AllA);
        float absRem = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(rem), mask));

        Vec3 hitPos;
        *(uint64_t*)&hitPos.x = 0;
        hitPos.z = 0.0f;

        Pathing* mgr = Pathing_pInstance;
        Opaque_140503a30_ctx* ctx = (Opaque_140503a30_ctx*)BSPathingLocation_GetCell((char*)pos1);
        if (mgr->FindValidPositionOnNavmesh(ctx, &targetPos, &hitPos.x)) {
            float hdz = hitPos.z - targetPos.z;
            float hdy = hitPos.y - targetPos.y;
            float hdx = hitPos.x - targetPos.x;
            float hdistSq = hdx * hdx + hdy * hdy + hdz * hdz;
            float remSqAbs = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(rem * rem), mask));
            if (hdistSq <= remSqAbs) {
                Guard75 g75;
                Guard69 originGuard(&hitPos, (char*)&pathRequest->outObj->unk10);

                NodeInfo node;
                Struct_140503a30_m* m = (Struct_140503a30_m*)meshRef.p;
                node.mesh = (char*)m;
                node.tri = triIdx;

                uint16_t* triPtr = (uint16_t*)((char*)m->triangles + ((size_t)triIdx << 4));
                float* verts = (float*)m->verts;
                size_t vertexIndexA = (size_t)triPtr[0] * 3;
                size_t vertexIndexB = (size_t)triPtr[1] * 3;
                size_t vertexIndexC = (size_t)triPtr[2] * 3;
                float third = kFloat_0p333333;
                float cx = (verts[vertexIndexB] + verts[vertexIndexA] + verts[vertexIndexC]) * third;
                float cy = (verts[vertexIndexB + 1] + verts[vertexIndexA + 1] + verts[vertexIndexC + 1]) * third;
                float cz = (verts[vertexIndexB + 2] + verts[vertexIndexA + 2] + verts[vertexIndexC + 2]) * third;
                node.cx = cx;
                node.cy = cy;
                node.cz = cz;

                Struct_140503a30_obj* curObj = (Struct_140503a30_obj*)pathRequest->outObj;
                Vec3 startPos;
                startPos.x = curObj->startX;
                startPos.y = curObj->startY;
                startPos.z = curObj->startZ;

                if (!BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)originGuard.buf))
                    originGuard.flag |= 2;

                ScrapArrayGuard arr56;
                void* navGlobal = BSPathingCellManager_pInstance;
                absRem = absRem + absRem;
                ((BSPathingCellManager*)navGlobal)->FindConnectedNavmeshesForLocation3(originGuard.buf, absRem, &arr56.a);

                ScrapArrayGuard arr61;
                Guard72 searchGuard((char*)pathRequest->outObj, &arr56.a, &arr61.a);

                ScrapArrayGuard arr48;
                arr48.reserve(0x20, 0x20);

                ScrapArrayGuard arr53;
                arr53.reserve(0x20, 0x18);

                searchGuard.flt248 = absRem;

                Vec3 endPos;
                *(uint64_t*)&endPos.x = 0;
                endPos.z = 0.0f;

                char* endMesh = nullptr;
                float ex, ey, ez;
                bool checkRange = true;

                if (NavMeshSearchMaxCost_BuildNodePath((char*)searchGuard.q, (uint64_t*)&node, (char*)originGuard.buf, (char*)&arr48.a, (char*)&arr53.a)) {
                    Struct_140503a30_lastElem* lastElem = (Struct_140503a30_lastElem*)((char*)arr48.a.data + ((size_t)(arr48.a.size - 1) << 5));
                    endMesh = (char*)lastElem->endMesh;
                    ex = lastElem->posX;
                    ey = lastElem->posY;
                    ez = lastElem->posZ;
                    if (!(originGuard.flag & 2)) {
                        ex = hitPos.x;
                        ey = hitPos.y;
                        ez = hitPos.z;
                    }
                } else if (arr48.a.size != 0) {
                    Struct_140503a30_fallback* fallback = (Struct_140503a30_fallback*)searchGuard.ptr198;
                    endMesh = (char*)fallback->endMesh;
                    ex = fallback->posX;
                    ey = fallback->posY;
                    ez = fallback->posZ;
                } else {
                    checkRange = false;
                    Struct_140503a30_o* o = (Struct_140503a30_o*)pathRequest->outObj;
                    if (o->maxD < dist) {
                        RefPtr oRef((RefObj*)o);
                        result = BSPathing_Pathfind(BSPathing_pInstance, &oRef.p, resultPath);
                    }
                }

                if (checkRange) {
                    endPos.x = ex;
                    endPos.y = ey;
                    endPos.z = ez;
                    Struct_140503a30_o* o = (Struct_140503a30_o*)pathRequest->outObj;
                    float maxD = o->maxD;
                    float minD = o->minD;
                    float dSq = (ey - targetY) * (ey - targetY) + (ex - targetX) * (ex - targetX) + (ez - targetZ) * (ez - targetZ);
                    if (dSq >= minD * minD && dSq <= maxD * maxD) {
                        Opaque_140503a30_outObj* outObj = (Opaque_140503a30_outObj*)resultPath->outObj;
                        Opaque_140503a30_m1* startNavInfo = (Opaque_140503a30_m1*)BSNavmesh_QNavmeshInfo(node.mesh);
                        BSPathingSolution_AddVirtualPathingNode((char*)outObj, &startPos.x, startNavInfo);
                        outObj = (Opaque_140503a30_outObj*)resultPath->outObj;
                        Opaque_140503a30_m2* endNavInfo = (Opaque_140503a30_m2*)BSNavmesh_QNavmeshInfo(endMesh);
                        BSPathingSolution_AddVirtualPathingNode((char*)outObj, &endPos.x, endNavInfo);
                        BSPathingSolution_SetLoadedVirtualNodeIndices((char*)resultPath->outObj, nullptr, (char*)1);
                        result = BSPathing_PathSmoother_SplitWaterAndLedges(BSPathing_pInstance, pathRequest->outObj, resultPath->outObj, &startPos.x, &endPos.x, &arr48.a, &arr53.a);
                    }
                }
            }
        }
    }
    return result;
}
