// name: `anonymous namespace'::PathBuilderClosePointPath::BuildPath  // src: LE_MAP (?BuildPath@PathBuilderClosePointPath@?A0xbab7648d@@QBE_NABV?$BSTSmartPointer@VPathingRequestClosePoint@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_1404f9980: navmesh triangle center resolution and pathing update
#include "types/Struct_140502030.h"
#include "polymorphic_object.h"
#include "types/PathingQueryObject.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_1411b6f20.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404f9980_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f9980_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1404f9980_data_el) == 0x20, "Struct_1404f9980_data_el layout");
}

namespace {
// Struct_1404f9980_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f9980_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404f9980_unk28_el) == 0x10, "Struct_1404f9980_unk28_el layout");
}

namespace {
// Struct_1404f9980_mesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f9980_mesh {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    Struct_1404f9980_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f9980_mesh) == 0x30, "Struct_1404f9980_mesh layout");
}

namespace {
struct ScrapArray;
struct Rec;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_14331c458[];

extern "C" void* NavMeshSearchClosePoint_ctor(char* s);  // 1404e77c0
extern "C" void NavMeshSearchClosePoint_dtor(char* self);  // 1404e78d0
extern "C" char NavMeshSearchClosePoint_BuildNodePath(void* self, void* navRef, void* query, void* outResult, void* a5);  // 1404e7920
extern "C" unsigned PathBuilderFlight_AppendWaypoint(char* self, Struct_1411b6f20* src);  // 1404f3a10
extern "C" unsigned BSTArray_Add_f9830(Struct_140502030* self, Struct_1411b6f20* a2, float* vec3);  // 1404f9830
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char* BSPathingLocation_ctor(char* out, char* src);  // 1411b66b0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
extern "C" void BSNavmeshMath_RandomPointOnTriangle(const float* a, const float* b, const float* c, float* out);  // 1411fcda0

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct BigObj {
    char buf[0x210];
    __forceinline BigObj() {
        NavMeshSearchClosePoint_ctor(buf);
    }
    __forceinline ~BigObj() {
        NavMeshSearchClosePoint_dtor(buf);
    }
};

struct ScrapAlloc {
    void* allocator;
    Struct_1404f9980_data_el* data;
    unsigned int cap;
    unsigned int pad;
};

struct ScrapArray {
    ScrapAlloc alloc;
    unsigned int size;
    unsigned int pad;
};

struct AllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vptr = &vtbl_1417e1408;
    }
};

struct ScrapArrayBaseGuard {
    ScrapArray arr;
    __forceinline ScrapArrayBaseGuard() {
        arr.alloc.allocator = nullptr;
        arr.alloc.data = nullptr;
        arr.alloc.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        arr.size = 0;
    }
    __forceinline ~ScrapArrayBaseGuard() {
        if (arr.alloc.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct PosInfo {
    void* mesh;
    uint16_t tri;
    uint16_t pad[3];
    float x;
    float y;
    float z;
    uint32_t pad2;
};

struct Rec {
    char buf[0x38];
};

struct RecGuard {
    Rec r;
    __forceinline RecGuard(PosInfo* src) {
        BSPathingLocation_ctor(r.buf, (char*)src);
    }
    __forceinline ~RecGuard() {
        BSPathingLocation_dtor_b6ab0(r.buf);
    }
};

struct Elem32 {
    Struct_1404f9980_mesh* mesh;
    uint16_t tri;
    uint8_t pad[22];
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint8_t sub_1404f9980(void* ignoredPointer /* src: GUESS (low) */, PathingQueryObject** queryPtr /* src: GUESS (low) */, Struct_140502030** pathOutput /* src: GUESS (low) */) {
    (void)ignoredPointer;
    uint8_t res = 0;
    TagScope tag(0x4B);

    if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)&((PathingQueryObject*)(*queryPtr))->pos.x)) {
        RefGuard ref;
        uint16_t idx = 0xFFFF;
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)&((PathingQueryObject*)(*queryPtr))->pos.x, &ref.p, &idx)) {
            PosInfo info1;
            info1.x = 0.0f;
            info1.y = 0.0f;
            info1.z = 0.0f;
            info1.mesh = ref.p;
            info1.tri = idx;

            BigObj big;

            ScrapArrayBaseGuard arr1;
            {
                AllocFunctor func1(&arr1.arr.alloc);
                BSTArrayBase_InitialReserve(&arr1.arr.size, &func1.vptr, 0x20, 0x20);
            }

            ScrapArrayBaseGuard arr2;
            {
                AllocFunctor func2(&arr2.arr.alloc);
                BSTArrayBase_InitialReserve(&arr2.arr.size, &func2.vptr, 0x20, 0x18);
            }

            if (NavMeshSearchClosePoint_BuildNodePath(big.buf, queryPtr, &info1, &arr1.arr, &arr2.arr)) {
                PathingQueryObject* targetQuery = *queryPtr;
                if (!targetQuery->useGoalPoint) {
                    Elem32* elem = (Elem32*)(arr1.arr.alloc.data)[arr1.arr.size - 1].unk00;
                    Struct_1404f9980_mesh* mesh = elem->mesh;
                    uint32_t triIdx = elem->tri;

                    float verts[9] = {0.0f};
                    float center[3] = {0.0f};

                    uint16_t* triPtr = (uint16_t*)(mesh->triangles)[triIdx].unk00;

                    float* vbase0 = (float*)mesh->vertices;
                    uint32_t offsetA = triPtr[0] * 3;
                    verts[0] = vbase0[offsetA];
                    verts[1] = vbase0[offsetA + 1];
                    verts[2] = vbase0[offsetA + 2];

                    float* vbase1 = (float*)mesh->vertices;
                    uint32_t offsetB = triPtr[1] * 3;
                    verts[3] = vbase1[offsetB];
                    verts[4] = vbase1[offsetB + 1];
                    verts[5] = vbase1[offsetB + 2];

                    float* vbase2 = (float*)mesh->vertices;
                    uint32_t offsetC = triPtr[2] * 3;
                    verts[6] = vbase2[offsetC];
                    verts[7] = vbase2[offsetC + 1];
                    verts[8] = vbase2[offsetC + 2];

                    BSNavmeshMath_RandomPointOnTriangle(&verts[0], &verts[3], &verts[6], center);

                    PosInfo info2;
                    info2.mesh = mesh;
                    info2.tri = triIdx;
                    info2.x = center[0];
                    info2.y = center[1];
                    info2.z = center[2];

                    {
                        RecGuard rec(&info2);
                        PathingQueryObject* dstObj = *queryPtr;
                        uint8_t savedByte = dstObj->unk83;
                        BSPathingLocation_assign((Rec*)&dstObj->flags, &rec.r);
                        dstObj->unk83 = savedByte;
                    }
                    targetQuery = *queryPtr;
                }

                Struct_1411b6f20* endPoint = (Struct_1411b6f20*)(&targetQuery->pos.x);
                PathBuilderFlight_AppendWaypoint((char*)*pathOutput, endPoint);
                PathBuilderFlight_AppendWaypoint((char*)*pathOutput, endPoint);
                BSPathingSolution_SetLoadedVirtualNodeIndices((char*)*pathOutput, nullptr, (char*)1);
                BSTArray_Add_f9830(*pathOutput, endPoint, NiPoint3_ZERO);
                BSTArray_Add_f9830(*pathOutput, endPoint, NiPoint3_ZERO);
                res = 1;
            }
        }
    }
    return res;
}
