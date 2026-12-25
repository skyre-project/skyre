// name: PathBuilderLOS::BuildLOSPath  // src: LE_MAP (?BuildLOSPath@PathBuilderLOS@@YA_NABV?$BSTSmartPointer@VPathingRequestLOS@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140503230: navmesh triangle centroid query, request allocation, and fallback handling
#include "types/MemoryManager.h"
#include "types/HandleRefRecord.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140503230_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140503230_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140503230_data_el) == 0x20, "Struct_140503230_data_el layout");
}

namespace {
// Struct_140503230_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140503230_obj {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140503230_obj) == 0x60, "Struct_140503230_obj layout");
}

namespace {
struct Struct_140503230_v27;
}
namespace {
// Struct_140503230_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140503230_a2 {
    Struct_140503230_v27* unk00;  // 00
};
static_assert(sizeof(Struct_140503230_a2) == 0x8, "Struct_140503230_a2 layout");
}

namespace {
// Struct_140503230_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140503230_v30 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140503230_v30) == 0x10, "Struct_140503230_v30 layout");
}

namespace {
// Struct_140503230_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140503230_v27 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x68];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x8];
    unsigned int unk8C;  // 8C
};
static_assert(sizeof(Struct_140503230_v27) == 0x90, "Struct_140503230_v27 layout");
}

namespace {
struct IAllocatorFunctor {};
struct Rec {
    char pad[0x30];
};
}

extern "C" void* PathingRequest_ctor_e32b0(void* self, void* a2);  // 1404e32b0
extern "C" char* NavMeshSearchLOS_ctor(char* a1);  // 1404eea10
extern "C" long long NavMeshSearchLOS_dtor(void* p);  // 1404eeb30
extern "C" bool NavMeshSearchLOS_BuildNodePath(void* a1, void* a2, void* a3, void* a4, void* a5);  // 1404eebc0
struct MemoryManager;
extern "C" void AStarSearch_GetPathToNode(void*, char* a2, char* a3, char* a4);  // 1404efcf0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(...);  // 140ce0f30
extern "C" void* BSPathingLocation_ctor_b6900(void* self, float* pos, unsigned long long a3, unsigned short a4);  // 1411b6900
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" bool BSPathing_BuildPath(void* self, char** movie, long** req);  // 1411b90f0
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* p1);  // 1411c1260
extern "C" void ReleasePathingReadLock(...);  // 1411c1290
extern "C" void BSPathingSolution_Clear(void* a);  // 1411d7930
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" char BSPathingLOSMap_GetUnseenNavMeshAndTriangle(char* self, void** a2, unsigned short* a3);  // 141202f50
extern "C" HandleRefRecord* BSVirtualPathingNode_ctor_03960(void* a1, unsigned* a2, void* a3);  // 141203960
extern "C" char BSVirtualPathingNode_SetLocation(Rec* a1, const Rec* a2);  // 141203b50

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1418defb8[];
extern "C" float DAT_141824804;
extern "C" void* DAT_1431ec8d8;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

struct Guard76 {
    char buf[16];
    __forceinline Guard76() { ExpiredNavmeshesAutoReadLock_ctor(this); }
    __forceinline ~Guard76() { ReleasePathingReadLock(this); }
};

struct Obj71 {
    char buf[0x188];
    char* v72;
    char pad[0x30];
    char* v73;
    char* v74;
    char* v75;
    char pad2[0x30];
    __forceinline Obj71() { NavMeshSearchLOS_ctor((char*)this); }
    __forceinline ~Obj71() { NavMeshSearchLOS_dtor(this); }
};

struct ArrayAlloc {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct BSTArray {
    ArrayAlloc alloc;
    ArrayBase base;
    __forceinline BSTArray() { base.size = 0; }
    __forceinline ~BSTArray() {
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            base.size = 0;
        }
    }
};

struct HeapAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline HeapAllocFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~HeapAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct SmallAllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline SmallAllocFunctor(void* a) : vtbl(vtbl_1418defb8), alloc(a) {}
    __forceinline ~SmallAllocFunctor() { vtbl = vtbl_1417e1408; }
};

struct TempRec {
    Rec r;
    __forceinline TempRec(float* pos, unsigned long long a3, unsigned short a4) {
        BSPathingLocation_ctor_b6900(&r, pos, a3, a4);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(&r);
    }
};

struct AllocObj {
    void (**vtbl)(AllocObj*, int);
    volatile long refCount;
    char pad0c[0x83 - 0x0c];  // +0x58: location record (0x30 bytes), its byte +0x2b is flag83
    unsigned char flag83;
    char pad84[0x100 - 0x84];

    static __forceinline void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline AllocObj(void* a2) {
        PathingRequest_ctor_e32b0(this, a2);
    }
};

static_assert(sizeof(AllocObj) == 0x100, "path request");

struct QueryInput {
    RefObj* navmesh;
    unsigned short tri;
    unsigned short pad1;
    unsigned int pad2;
    uint64_t zero1;
    uint32_t zero2;
    uint32_t pad3;
};

struct NavMesh {
    char pad0[0x10];
    float* vertices;
    char pad1[0x10];
    unsigned short* triangles;
};

struct PathElem {
    NavMesh* mesh;
    unsigned short tri;
    char pad[0x16];
};

}  // namespace

extern "C" unsigned char sub_140503230(void** a1, Struct_140503230_a2* a2) {
    if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)*a1 + 0x10)) {
        return 0;
    }

    unsigned char res = 0;
    SmartPtr v55;
    unsigned short v78 = 0xFFFF;

    if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)*a1 + 0x10, &v55.p, &v78)) {
        Guard76 v76;
        QueryInput qin;
        qin.zero1 = 0;
        qin.zero2 = 0;
        qin.navmesh = v55.p;
        qin.tri = v78;

        float* posPtr = (float*)((char*)*a1 + 0x10);
        float px = posPtr[0];
        float py = posPtr[1];
        float pz = posPtr[2];

        bool v9 = false;
        bool v10 = false;

        Obj71 v71;
        BSTArray arr1;
        {
            HeapAllocFunctor f1(&arr1.alloc);
            BSTArrayBase_InitialReserve(&arr1.base, (void***)&f1, 0x20, 0x20);
        }
        BSTArray arr2;
        {
            HeapAllocFunctor f2(&arr2.alloc);
            BSTArrayBase_InitialReserve(&arr2.base, (void***)&f2, 0x20, 0x18);
        }

        bool ok = NavMeshSearchLOS_BuildNodePath(&v71, a1, &qin, &arr1.alloc, &arr2.alloc);
        float oneThird = kFloat_0p333333;

        if (!ok) {
            if (v71.v73) {
                AStarSearch_GetPathToNode(&v71, v71.v73, (char*)&arr1.alloc, (char*)&arr2.alloc);
                v9 = true;
            } else if (v71.v74) {
                AStarSearch_GetPathToNode(&v71, v71.v74, (char*)&arr1.alloc, (char*)&arr2.alloc);
                v10 = true;
            } else if (v71.v75) {
                AStarSearch_GetPathToNode(&v71, v71.v75, (char*)&arr1.alloc, (char*)&arr2.alloc);
            } else {
                res = 0;
                goto do_fallback;
            }
        }

        {
            PathElem* elem = (PathElem*)((Struct_140503230_data_el*)arr1.alloc.data)[arr1.base.size - 1].unk00;
            NavMesh* mesh = elem->mesh;
            uint64_t triIdx = elem->tri;
            unsigned short* tri = (unsigned short*)((char*)mesh->triangles + (triIdx << 4));
            float* verts = mesh->vertices;

            size_t i0 = tri[0] * 3ULL;
            float y0 = verts[i0 + 1];
            float z0 = verts[i0 + 2];

            size_t i1 = tri[1] * 3ULL;
            float y1 = verts[i1 + 1];
            float z1 = verts[i1 + 2];

            size_t i2 = tri[2] * 3ULL;
            float y2 = verts[i2 + 1];
            float z2 = verts[i2 + 2];

            float centroid[4];
            centroid[0] = (verts[i0] + verts[i1] + verts[i2]) * oneThird;
            centroid[1] = (y1 + y0 + y2) * oneThird;
            centroid[2] = (z1 + z0 + z2) * oneThird;

            BSPathingSolution_Clear(a2->unk00);

            AllocObj* obj = new AllocObj(((char*)*a1));
            SmartPtr objGuard;
            objGuard.p = (RefObj*)obj;
            if (obj) {
                _InterlockedIncrement(&obj->refCount);
            }

            {
                unsigned long long unk = BSNavmesh_QNavmeshInfo((char*)mesh);
                TempRec tmp(centroid, unk, (unsigned short)triIdx);
                unsigned char savedFlag = obj->flag83;
                BSPathingLocation_assign((Rec*)((Struct_140503230_obj*)obj)->unk58, &tmp.r);
                obj->flag83 = savedFlag;

                SmartPtr argPtr;
                argPtr.p = (RefObj*)obj;
                _InterlockedIncrement(&obj->refCount);
                res = BSPathing_BuildPath(BSPathing_pInstance, (char**)&argPtr.p, (long**)a2);
            }
        }

        if (res || (!v9 && !v10)) {
            goto cleanup;
        }

    do_fallback: {
        SmartPtr v54;
        unsigned short triOut = 0;
        if (v71.v72 && BSPathingLOSMap_GetUnseenNavMeshAndTriangle(v71.v72, (void**)&v54.p, &triOut)) {
            Struct_140503230_v27* v27 = a2->unk00;
            uint32_t v28 = v27->unk8C;
            if (v28 == 0xFFFFFFFF || v27->unk80 == 0) {
                unsigned long long v29 = BSNavmesh_QNavmeshInfo((char*)qin.navmesh);
                Struct_140503230_v30* v30 = (Struct_140503230_v30*)&v27->unk08;
                unsigned int idx;
                {
                    SmallAllocFunctor sf((&v30->unk00));
                    unsigned int cap = v30->unk00 & 0x7FFFFFFF;
                    idx = BSTArrayBase_AddUninitialized((uint32_t*)v30 + 0x1E, (IAllocatorFunctor*)&sf, cap, 0x38);
                }
                if (idx != 0xFFFFFFFF) {
                    float posCopy[4];
                    posCopy[0] = px;
                    posCopy[1] = py;
                    posCopy[2] = pz;
                    char* base = ((int32_t)v30->unk00 < 0) ? (char*)&v30->unk08 : v30->unk08;
                    BSVirtualPathingNode_ctor_03960(base + (uint64_t)idx * 0x38, (unsigned int*)posCopy, (void*)v29);
                }
                BSPathingSolution_SetLoadedVirtualNodeIndices((char*)a2->unk00, nullptr, nullptr);
                v28 = 0;
                v27 = a2->unk00;
            }
            char* arrBase = (v27->unk08 < 0) ? (char*)&v27->unk10 : (char*)v27->unk10;
            Rec* target = (Rec*)(arrBase + (uint64_t)v28 * 0x38);
            if (target) {
                NavMesh* m2 = (NavMesh*)v54.p;
                unsigned short* t2 = (unsigned short*)((char*)m2->triangles + ((uint64_t)triOut << 4));
                float* v2 = m2->vertices;
                size_t j0 = t2[0] * 3ULL;
                float c2[4];
                c2[0] = v2[j0];
                c2[1] = v2[j0 + 1];
                c2[2] = v2[j0 + 2];

                v2 = m2->vertices;
                size_t j1 = t2[1] * 3ULL;
                c2[0] += v2[j1];
                c2[1] += v2[j1 + 1];
                c2[2] += v2[j1 + 2];

                v2 = m2->vertices;
                size_t j2 = t2[2] * 3ULL;
                c2[0] += v2[j2];
                c2[1] += v2[j2 + 1];
                float z2_val = v2[j2 + 2];
                c2[0] *= oneThird;
                c2[1] *= oneThird;
                c2[2] = (c2[2] + z2_val) * oneThird;

                unsigned long long unk2 = BSNavmesh_QNavmeshInfo((char*)m2);
                TempRec tmp2(c2, unk2, triOut);
                BSVirtualPathingNode_SetLocation(target, &tmp2.r);
            }
        }
    }

    cleanup:;
    }

    return res;
}
