// CombatPathBuilderStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilderStandard.h
#include "types/CombatPathBuilderStandard.h"
#include "types/BSPathingCellManager.h"
#include "polymorphic_object.h"
#include <new>
#include <intrin.h>
#include "types/CombatPathBuilder.h"
#include "types/CombatPathBuilderT.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingCell.h"
#include "types/Struct_1408df400.h"
#include "types/BSScrapNavmeshInfoPath.h"
#include "types/PathingLockData.h"
#include <stdint.h>
#include <string.h>
#include "types/NiRefObject.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathManager.h"
#include "types/CombatPathingRequest.h"
#include "types/Struct_1411b6900.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
#include <stddef.h>
#include "types/CombatNavmeshSearchT.h"
#include "array_element.h"
#include "types/BSPathingSolution.h"

namespace {
// Struct_AssignRef_a1_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AssignRef_a1_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_AssignRef_slot_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AssignRef_slot_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_PushEntry_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PushEntry_data_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1408e0290_base2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0290_base2_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1408e0760_arrBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0760_arrBase_el {
    unsigned char node[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1408e0a50_arrView_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408e0a50_arrView_el {
    void* navmeshInfo;                        // 00  src: GUESS (low)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];          // 0A
    unsigned char location[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}

namespace {
// Struct_1408e0c90_unk188_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408e0c90_unk188_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_CombatNavmeshSearchT_nodeArrayData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CombatNavmeshSearchT_nodeArrayData_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // 10
};
}

namespace {
// Struct_1408e0f50_pts_b: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1408e0f50_pts_b {
    unsigned char _pad_0[0x10];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1408e0f50_arr90_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408e0f50_arr90_el {
    unsigned char node[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1408ded50_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ded50_unk90_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1408e00c0_Obj_d: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1408e00c0_Obj_d {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1408e00c0_Obj_d) == 0x10, "Struct_1408e00c0_Obj_d layout");
}

struct CombatPathBuilder;
struct FindTriangleForLocationWaterFilter;
struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" FindTriangleForLocationWaterFilter* FindTriangleForLocationWaterFilter_ctor(void* a, float b);  // 1411b8fb0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" CombatPathBuilder* CombatPathBuilder_ctor(void*, void*, void*);  // 1408dec00
extern "C" void* BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70d0(void*, void*);  // 1411b70d0
extern "C" void __cdecl CombatRayCastPath_ctor(void*);  // 1408e3330
extern "C" void CombatRayCastPath_dtor(void*);  // 140860a70
extern "C" void dtor_1408dec00(void*);
extern "C" void dtor_1411b65c0(void*);
extern "C" char DAT_141968558[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char* DAT_1431df208;
namespace {

struct Base {
    char d[0x50];
    __forceinline Base(void* owner /* src: GUESS (low) */, volatile long** refCounter /* src: GUESS (low) */) { CombatPathBuilder_ctor(this, owner, refCounter); }
    __forceinline ~Base() { dtor_1408dec00(this); }
};

struct Mid : Base {
    __forceinline Mid(void* owner /* src: GUESS (low) */, volatile long** refCounter /* src: GUESS (low) */) : Base(owner, refCounter) { *(void**)this = CombatPathBuilderStandard_vftable; }
};

struct M50 {
    char d[0x30];
    __forceinline M50() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~M50() { dtor_1411b65c0(this); }
};

__forceinline void AssignRef(char** slot /* src: GUESS (medium) */, char* v /* src: GUESS (medium) */) {
    char* old = *slot;  // src: GUESS (medium)
    if (v != old) {
        if (v) _InterlockedIncrement((volatile long*)&((Struct_AssignRef_a1_3*)v)->unk08[0]);
        *slot = v;
        if (old && _InterlockedExchangeAdd((volatile long*)&((Struct_AssignRef_slot_2*)old)->unk08[0], -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
}

struct Obj : Mid {
    M50 m50;
    float f80, f84, f88;
    unsigned f8c;
    char arr[0x110];

    __forceinline Obj(void* owner /* src: GUESS (low) */, volatile long** refCounter /* src: GUESS (low) */) : Mid(owner, refCounter) {
        f80 = NiPoint3_ZERO;
        f84 = g_HighProcessData_ctor_float;
        f88 = g_HighProcessData_ctor_float_2;
        f8c = 0xbf800000u;
        EHVectorConstructorIterator(arr, 0x88, 2, CombatRayCastPath_ctor, CombatRayCastPath_dtor);
        AssignRef((char**)arr, ((Struct_1408e00c0_Obj_d*)d)->unk08);
        AssignRef((char**)(arr + 0x88), ((Struct_1408e00c0_Obj_d*)d)->unk08);
        char* mgr = Pathing_pInstance + 0x18;  // src: GUESS (medium)
        float r = ((float (*)(void*, void*))(*(const BSPathingCellManager_vtbl**)mgr)->GetWaterHeight)(mgr, ((Struct_1408e00c0_Obj_d*)d)->unk08 + 0x58);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        char tmp[0x20];  // src: GUESS (medium) path scratch buffer
        FindTriangleForLocationWaterFilter_ctor(tmp, r);
        BSPathingLocation_ResolveNavMeshInfo_b70d0(((Struct_1408e00c0_Obj_d*)d)->unk08 + 0x58, tmp);
        BSPathingLocation_assign(&m50, ((Struct_1408e00c0_Obj_d*)d)->unk08 + 0x58);
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c
extern "C" void BSPathingLocation_dtor_b6ab0(void*) throw(...);  // 1411b6ab0
struct CombatPathBuilderT;
extern "C" void CombatPathBuilderStandard_BuildHighLevelPath(CombatPathBuilderT* self);  // 1408e0290
extern "C" void CombatPathBuilderStandard_BuildStraightRaycastPath(CombatPathBuilderT* self);  // 1408e0760
extern "C" char CombatPathBuilderStandard_ValidateStartAndGoal(void* self);  // 1408e0a50
extern "C" void CombatPathBuilderStandard_BuildStraightPath(CombatPathBuilderT* self);  // 1408e0c90
extern "C" void CombatPathBuilderStandard_BuildDetailedPath(CombatPathBuilderT* self);  // 1408e0f50
namespace {
// Struct_1408e0290_PathSolution_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e0290_PathSolution_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_1408e0290_PathSolution_obj) == 0x10, "Struct_1408e0290_PathSolution_obj layout");
}

namespace {
// Struct_1408e0290_p70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e0290_p70 {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0290_p70) == 0x8, "Struct_1408e0290_p70 layout");
}
// Opaque_1408e0290_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e0290_elem;
namespace {
// Struct_1408e0290_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e0290_arr {
    unsigned char _pad_0[0x8];
    int virtualNodeCapacity;  // 08  src: GUESS (low) (field of BSPathingSolution)
    unsigned char _pad_C[0x4];
    void* virtualNodes;  // 10  src: GUESS (low) (field of BSPathingSolution)
    unsigned char _pad_18[0x68];
    unsigned int count;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x8];
    int index;  // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e0290_arr) == 0x90, "Struct_1408e0290_arr layout");
}
struct ScrapArray;
extern "C" unsigned PathBuilderFlight_AppendWaypoint(char* self, void* src);  // 1404f3a10
extern "C" bool CombatUtils_IsWithinCylinder(void* pointA, void* pointB, float a3, float radius);  // 14086a3f0
extern "C" bool CombatPathBuilder_FindCloseEdges(CombatPathBuilder* self, void* a2, float a3, void* a4);  // 1408def00
extern "C" bool CombatPathBuilder_ConstructVirtualPath(CombatPathBuilder* self, void* a2, void* a3);  // 1408dfd20
extern "C" void EmptyFunction_e3b10(void* a1, void* a2);  // 1408e3b10
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" Rec* BSPathingLocation_ctor_b6900(void* self, void* src, uint64_t owner, uint16_t a4);  // 1411b6900
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" BSScrapNavmeshInfoPath* BSScrapNavmeshInfoPath_ctor(char* self);  // 1411b8d60
extern "C" void* BSNavmeshInfoSearch_ctor(void* self);  // 1411c7d90
extern "C" void BSNavmeshInfoSearch_dtor(void** a);  // 1411c7ea0
extern "C" bool BSNavmeshInfoSearch_Pathfind(char* self, PathingLockData* lockData, unsigned* start, long long startMesh, unsigned* goal, long long goalMesh, char* path, unsigned doorLockDisposition, char isReversed);  // 1411c8700
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(char* self);  // 141203bc0
// 141203bc0
namespace {

struct CandidateElem {
    uint64_t f0;
    uint16_t f8;
    uint16_t fA;
    uint32_t fC;
    uint64_t f10;
    char pos[0x10];
};

struct CandidateArray {
    void* allocator;
    CandidateElem* data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad1C;

    __forceinline CandidateArray() : allocator(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~CandidateArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct PathSolution {
    void* v0;
    void* data1;
    uint64_t cap1;
    uint32_t size1;
    uint32_t pad1C;
    void* v20;
    void** data2;
    uint64_t cap2;
    uint32_t size2;
    uint32_t pad3C;

    __forceinline PathSolution() {
        BSScrapNavmeshInfoPath_ctor((char*)this);
    }
    __forceinline ~PathSolution() {
        void** p = data2;
        if (p) {
            uint32_t n = size2;
            if (n) {
                uint64_t cnt = n;
                do {
                    Struct_1408e0290_PathSolution_obj* obj = (Struct_1408e0290_PathSolution_obj*)*p;
                    if (obj) {
                        if (_InterlockedExchangeAdd((volatile long*)obj->unk08, -1) == 1) {
                            ((void (*)(void*, uint64_t))(*(const PolymorphicObject_vtbl**)obj)->DeletingDtor)(obj, 1);
                        }
                    }
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&v20);
            size2 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size2);
        if (data1) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size1 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size1);
    }
};

struct PathContext {
    char pad0[0x4C];
    uint32_t count;
    uint32_t f50;
    uint32_t f54;
    char pad58[0x10];
    uint64_t ptr;
    uint64_t pad70;
    char buf[0xA0];
    uint64_t f118;
    __m128i f120;
    char tail[0x1A0];

    __forceinline PathContext() {
        BSNavmeshInfoSearch_ctor(this);
    }
    __forceinline ~PathContext() {
        BSNavmeshInfoSearch_dtor((void**)this);
    }
    __forceinline void Reset() {
        uint64_t p = ptr;
        uint32_t c;
        if (p) {
            c = count;
            if (c) {
                uint64_t* cur = (uint64_t*)(p + 0x10);
                do {
                    --c;
                    if (*cur) {
                        EmptyFunction_e3b10(cur - 2, cur - 1);
                        *cur = 0;
                    }
                    cur += 3;
                } while (c);
                c = count;
            }
        } else {
            c = 0;
            count = 0;
        }
        f50 = c;
        f54 = c;
        memset(buf, 0, sizeof(buf));
        f118 = 0;
        f120 = _mm_setzero_si128();
    }
};

struct TempRec {
    char data[0x38];
    __forceinline TempRec(void* a2, uint64_t a3, uint16_t a4) {
        BSPathingLocation_ctor_b6900(data, a2, a3, a4);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(data);
    }
};

}
namespace {
// Struct_1408e0760_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e0760_subObj {
    unsigned char _pad_0[0x90];
    unsigned char pathNodes[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0760_subObj) == 0x98, "Struct_1408e0760_subObj layout");
}
namespace {
// Struct_1408e0760_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0760_unk100_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1408e0760_unk100_el) == 0x30, "Struct_1408e0760_unk100_el layout");
}
namespace {
// Struct_1408e0760_arrBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0760_arrBase_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0760_arrBase_2) == 0x14, "Struct_1408e0760_arrBase_2 layout");
}
namespace {
// Struct_1408e0760_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e0760_arrBase {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0760_arrBase) == 0xC, "Struct_1408e0760_arrBase layout");
}
namespace {
// Struct_1408e0760_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e0760_a1 {
    unsigned char _pad_0[0x10];
    Struct_1408e0760_subObj* solution;     // 10  src: GUESS (low) (field of CombatPathBuilderStandard)
    float startX;                        // 18  src: GUESS (medium)
    float startY;                        // 1C  src: GUESS (medium)
    float startZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x24];
    unsigned int state;  // 48  src: GUESS (low) (field of CombatPathBuilderStandard)
    unsigned char _pad_4C[0x4];
    float goalX;                        // 50  src: GUESS (medium)
    float goalY;                        // 54  src: GUESS (medium)
    float goalZ;                        // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x34];
    void* rayCastPath;                        // 90  src: GUESS (medium)
    unsigned char startLocation[0x30];          // 98  src: GUESS (medium)
    unsigned char goalLocation[0x30];          // C8  src: GUESS (medium)
    unsigned int rayCastStatus;                 // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
    Struct_1408e0760_unk100_el* rayCastPoints;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x8];
    unsigned int rayCastPointCount;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1408e0760_a1) == 0x118, "Struct_1408e0760_a1 layout");
}
namespace {
struct Rec_1408e0760;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray_1408e0760 {
    void* unk0;
    char* data;
    unsigned int unk10;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};
}
extern "C" BSPathManager* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" char BSTArray_CopyTo_f3240(void* src, void* dst);  // 1404f3240
extern "C" bool CombatRayCastPath_BuildPath(char* self, const Rec_1408e0760* rec1, const Rec_1408e0760* rec2);  // 1408de1d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" BSPathingLocation* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" unsigned int BSPathManager_GetRayCastPath(long long* ownerPtr, unsigned long long* keyPtr, long long a3, long long a4, long long a5);  // 1411f3580
extern "C" BSPathingLocation* BSPathingNode_ctor_03cd0(void* self, BSPathingLocation* arLocation, unsigned int* arTangent);  // 141203cd0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_1420a3cb8;
namespace {
struct ScrapTemp {
    ScrapArray_1408e0760 s;
    __forceinline ScrapTemp() {
        s.unk0 = 0;
        s.data = 0;
        s.unk10 = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }
    __forceinline ~ScrapTemp() {
        char* p = s.data;
        if (p) {
            unsigned int n = s.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    ((void (*)(BSPathingLocation* self))BSPathingLocation_dtor_b6ab0)((BSPathingLocation*)p);
                    p += 0x30;
                    --cnt;
                } while (cnt);
            }
            ((void (*)(ScrapArray_1408e0760* arr))BSScrapArrayAllocator_Deallocate)(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

struct RefPtr {
    void* p;
    __forceinline RefPtr(void* v) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)v)->_refCount);
    }
    __forceinline ~RefPtr() {
        void* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* vt, void* a) {
        f.vtbl = vt;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};
}
extern "C" bool CombatRayCastPath_BuildPath_de410(void* a, const void* b, void* c);  // 1408de410
extern "C" bool CombatRayCastPath_BuildPath_de640(void* a, void* b, const void* c);  // 1408de640
extern "C" bool CombatRayCastPath_GetResult(void* a, void* b);  // 1408de880
extern "C" float DAT_1420a3e20;
extern "C" float DAT_1420a3e38;
namespace {
struct Tmp {
    char d[0x48];
    ~Tmp() { BSPathingLocation_dtor_b6ab0(this); }
};
struct V7 {
    long long lo;
    long long hi;
};
}
struct NiPoint3;
namespace {
// Struct_1408e0c90_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0c90_a1_2 {
    unsigned char _pad_0[0x50];
    unsigned char goalLocation[0xB0];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatPathBuilderStandard)
    void* startNodes;                       // 100  src: GUESS (low)
    unsigned char _pad_108[0x8];
    int startNodeCount;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x74];
    void* goalNodes;  // 188  src: GUESS (low)
    unsigned char _pad_190[0x8];
    int goalNodeCount;  // 198  src: GUESS (low)
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_1408e0c90_a1_2) == 0x1A0, "Struct_1408e0c90_a1_2 layout");
}
namespace {
// Struct_1408e0c90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e0c90_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x30];
    int unk48;  // 48
    unsigned char _pad_4C[0xB4];
    void* unk100;  // 100
    unsigned char _pad_108[0x8];
    int unk110;  // 110
    unsigned char _pad_114[0x74];
    void* unk188;  // 188
    unsigned char _pad_190[0x8];
    int unk198;  // 198
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_1408e0c90_a1) == 0x1A0, "Struct_1408e0c90_a1 layout");
}
struct IAllocatorFunctor_1408e0c90;
extern "C" bool CombatPathBuilder_CheckNavmeshPath(CombatPathBuilderT* self, void* startPos, void* endPos);  // 1408df400
extern "C" unsigned int BSTArray_Add_f9830(void* self, void* a2, void* vec3);  // 1404f9830
struct IAllocatorFunctor_1408e0c90 {
    void** vtbl;
    void* alloc;
};
namespace {

struct Obj48 {
    char data[0x30];

    __forceinline Obj48(const Obj48& other) {
        ((void* (*)(void* dst, const void* src))BSPathingLocation_ctor_b6600)(this, &other);
    }
    __forceinline ~Obj48() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

__forceinline void PushEntry(char* mgr, Obj48 val) {
    float x = NiPoint3_ZERO;
    float y = g_HighProcessData_ctor_float;
    float z = g_HighProcessData_ctor_float_2;
    char* arr = (char*)&((BSPathingSolution*)mgr)->currentPathingNodes.data;
    IAllocatorFunctor_1408e0c90 func;
    func.vtbl = ((void**)vtbl_1417e16e8);
    func.alloc = arr;
    unsigned idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&((clib::BSTArray<void*>*)arr)->size, &func, ((clib::BSTArray<void*>*)arr)->capacity, 0x48);
    func.vtbl = ((void**)vtbl_1417e1408);
    if (idx != 0xFFFFFFFFu) {
        Obj48 copy(val);
        Vec3 v;
        v.x = x;
        v.y = y;
        v.z = z;
        ((void* (*)(void* a1, void* a2, const NiPoint3* a3))BSPathingNode_ctor_03cd0)((char*)&((Struct_PushEntry_data_el*)(((clib::BSTArray<void*>*)arr)->data))[idx], &copy, (const NiPoint3*)&v);
    }
}

}
namespace {
// Struct_1408e0f50_arr90_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_arr90_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0f50_arr90_2) == 0x14, "Struct_1408e0f50_arr90_2 layout");
}
namespace {
// Struct_1408e0f50_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_unk100_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1408e0f50_unk100_el) == 0x30, "Struct_1408e0f50_unk100_el layout");
}
namespace {
// Struct_1408e0f50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e0f50_unk00) == 0x18, "Struct_1408e0f50_unk00 layout");
}
namespace {
// Struct_1408e0f50_cfgObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_cfgObj {
    unsigned char _pad_0[0x8C];
    float tol;  // 8C  src: GUESS (low)
    unsigned char _pad_90[0x34];
    float goalRadius;  // C4  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e0f50_cfgObj) == 0xC8, "Struct_1408e0f50_cfgObj layout");
}
namespace {
// Struct_1408e0f50_pts: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_pts {
    unsigned char _pad_0[0x10];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0f50_pts) == 0x1C, "Struct_1408e0f50_pts layout");
}
namespace {
// Struct_1408e0f50_outObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_outObj {
    unsigned char _pad_0[0x90];
    char* nodes;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    unsigned int nodeCount;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x5];
    unsigned char isGoalFromPath;  // A9  src: GUESS (low)
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_1408e0f50_outObj) == 0xB0, "Struct_1408e0f50_outObj layout");
}
namespace {
// Struct_1408e0f50_arr90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_arr90 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0f50_arr90) == 0xC, "Struct_1408e0f50_arr90 layout");
}
namespace {
// Struct_1408e0f50_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e0f50_unk08 {
    unsigned char _pad_0[0xB8];
    unsigned short maxSearchCount;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e0f50_unk08) == 0xBA, "Struct_1408e0f50_unk08 layout");
}
namespace {
// Struct_1408e0f50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e0f50_self {
    Struct_1408e0f50_unk00* unk00;      // 00
    void* request;                        // 08  src: GUESS (low) (field of CombatPathBuilderStandard)
    Struct_1408e0f50_outObj* outObj;     // 10  src: GUESS (low)
    unsigned startLocation;                     // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x2C];
    unsigned int state;  // 48  src: GUESS (low) (field of CombatPathBuilderStandard)
    unsigned char _pad_4C[0x34];
    unsigned int goalX;                 // 80  src: GUESS (low)
    unsigned int goalY;                 // 84  src: GUESS (low)
    unsigned int goalZ;                 // 88  src: GUESS (low)
    float tol;                        // 8C  src: GUESS (low)
    unsigned char _pad_90[0x70];
    Struct_1408e0f50_unk100_el* searchPoints;  // 100  src: GUESS (low)
    unsigned char _pad_108[0x8];
    int nodeCount;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x74];
    Struct_1408e0f50_unk100_el* waypoints;  // 188  src: GUESS (low)
    unsigned char _pad_190[0x8];
    unsigned int waypointCount;  // 198  src: GUESS (low)
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_1408e0f50_self) == 0x1A0, "Struct_1408e0f50_self layout");
}
namespace {
struct IAllocatorFunctor_1408e0f50 {
    void* vtbl;
    void* alloc;
};

struct ScrapArray_1408e0f50 {
    void* unk0;
    void* data;
    uint32_t size;
    uint32_t pad;
};
}
extern "C" float DAT_1420a3d18;
extern "C" unsigned char CombatPathBuilder_ConstructPath(char* self, char* search);  // 1408df780
extern "C" void CombatPathingRequest_FinishedSearch();  // 1408e4e70
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(void);  // 1411c1290
extern "C" void BSPathingNode_dtor(char* self);  // 141203e30
// 141203e30
namespace {
struct GuardC0 {
    char pad;
    __forceinline GuardC0() { ExpiredNavmeshesAutoReadLock_ctor(this); }
    __forceinline ~GuardC0() { ReleasePathingReadLock(); }
};

struct ScrapHolder {
    ScrapArray_1408e0f50 arr;
    uint32_t state;
    uint32_t pad;
    __forceinline ScrapHolder() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.size = 0;
        BSTArrayBase_ctor((char*)&state);
    }
    __forceinline ~ScrapHolder() {
        if (arr.data) {
            ((void (*)(ScrapArray_1408e0f50* arr))BSScrapArrayAllocator_Deallocate)(&arr);
            state = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct TempObj {
    char buf[0x30];
};
}

// sub_1408e00c0  name: CombatPathBuilderStandard::CombatPathBuilderStandard  // src: LE_MAP (??0CombatPathBuilderStandard@@QAE@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// CombatPathBuilderStandard ctor: base init, vptr, member ctors, refcounted path copies, builder setup
CombatPathBuilderStandard* CombatPathBuilderStandard::Construct(void* arspRequest /* name src: FO4_PDB */, volatile long** arspSolution /* name src: FO4_PDB */) {
    SKD_FN(1408e00c0);
    __assume(this != 0);
    new ((void*)this) Obj(arspRequest, arspSolution);  // retail forwards rdx/r8 to the base ctor sub_1408dec00
    return this;
}

namespace {
// the base part of the destruction: the builder's own destructor, which runs last
struct DtorBase_1408e3910 {
    CombatPathBuilderStandard* self;
    ~DtorBase_1408e3910() { ((CombatPathBuilder*)self)->Destruct(); }  // src: GUESS (low)
};

// the array at +0x90, destroyed on its own
struct DtorArray_1408e3910 {
    CombatPathBuilderStandard* self;
    ~DtorArray_1408e3910() {
        CRT_EHVectorDestructorIterator((unsigned long long*)self + 0x12, 0x88, 2, (void (*)(void*))CombatRayCastPath_dtor);  // src: GUESS (low)
    }
};

// the location at +0x50
struct DtorLocation_1408e3910 {
    CombatPathBuilderStandard* self;
    ~DtorLocation_1408e3910() {
        BSPathingLocation_dtor_b6ab0((char*)self + 0x50);  // src: GUESS (low)
    }
};

// the scalar delete of the 0x1a0-byte object, run when bit 0 of the flags is set
struct DeleteBlock_1408e3910 {
    CombatPathBuilderStandard* self;
    ~DeleteBlock_1408e3910() { operator_delete_sized(self, 0x1a0); }
};
}

// sub_1408e3910  name: CombatPathBuilderStandard::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathBuilderStandard@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatPathBuilderStandard)
// sub_1408e3910: ctor-style init of object (vec array at +0x90, member at +0x50); optional scalar delete (size 0x1a0) when a2 bit0 set.
// body: MUDCRAB (skyrim/ai/combat/CombatPathBuilderStandard_8588c0.cpp)
unsigned long long* CombatPathBuilderStandard::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e3910);
    {
        // the base destructor runs last; the array is destroyed first, in its own scope
        DtorBase_1408e3910 base{this};
        {
            DtorArray_1408e3910 array{this};
        }
        DtorLocation_1408e3910 location{this};
    }
    // Bit 0 requests a scalar delete of the 0x1a0-byte object.
    if ((flags & 1) != 0) {
        DeleteBlock_1408e3910 block{this};
    }
    return ((unsigned long long*)this);  // src: GUESS (low)
}

// sub_1408e0250  name: CombatPathBuilderStandard::BuildPathStep  // src: LE_MAP (?BuildPathStep@CombatPathBuilderStandard@@MAEXXZ, matched by vtable slot 0x3 of ?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@ +4 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e0250: dispatches on *(int*)(pathBuilder + 0x4c) for values 0..4.
void CombatPathBuilderStandard::BuildPathStep() {
    SKD_FN(1408e0250);
    CombatPathBuilderT* pathBuilder = (CombatPathBuilderT*)this;
    switch (pathBuilder->stage) {
    case 0:
        CombatPathBuilderStandard_BuildHighLevelPath(pathBuilder);
        break;
    case 1:
        CombatPathBuilderStandard_BuildStraightRaycastPath(pathBuilder);
        break;
    case 2:
        CombatPathBuilderStandard_ValidateStartAndGoal(pathBuilder);
        break;
    case 3:
        CombatPathBuilderStandard_BuildStraightPath(pathBuilder);
        break;
    case 4:
        CombatPathBuilderStandard_BuildDetailedPath(pathBuilder);
        break;
    }
}

// sub_1408e0290  name: CombatPathBuilderStandard::BuildHighLevelPath  // src: LE_MAP (?BuildHighLevelPath@CombatPathBuilderStandard@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e0290: resolves and validates pathing route between start/goal points, falling back to nearby candidates
void CombatPathBuilderStandard::BuildHighLevelPath() {
    SKD_FN(1408e0290);
    CombatPathBuilderT* self /* src: GUESS (medium) */ = (CombatPathBuilderT*)this;
    BSPathingLocation* startPos = (BSPathingLocation*)&self->startLocation[0];  // src: GUESS (low) (point at self+0x18, passed as start to route solver)
    unsigned long long startKey = BSPathingLocation_GetBestNavMeshInfo((char*)&self->startLocation[0]);  // src: GUESS (low) (handle from start point)
    char* goalPos = (char*)&((CombatPathBuilderStandard*)self)->goalLocation;  // src: GUESS (low) (point at self+0x50, passed as goal)
    unsigned long long goalKey = BSPathingLocation_GetBestNavMeshInfo((char*)&((CombatPathBuilderStandard*)self)->goalLocation);  // src: GUESS (low) (handle from goal point)
    if (!startKey || !goalKey) {
        self->state = 4;
        return;
    }

    bool found = false;  // src: GUESS (medium) (set when a valid route is accepted)
    PathBuilderFlight_AppendWaypoint((char*)self->solution, startPos);
    uint32_t* outRec = nullptr;  // src: GUESS (low) (result record written back to self+0x80)
    uint32_t candIdx = 1;  // src: GUESS (low) (index into the element array, starts at 1)

    if (startKey == goalKey) {
        PathBuilderFlight_AppendWaypoint((char*)self->solution, goalPos);
    } else {
        {
            PathSolution sol;
            PathContext ctx;
            PathingLockData* pathLock = (PathingLockData*)(*(int64_t*)&self->request->unkC8);
            if (BSNavmeshInfoSearch_Pathfind((char*)&ctx, pathLock, (unsigned*)startPos, startKey, (unsigned*)goalPos, goalKey, (char*)&sol, 0, 0) &&
                CombatPathBuilder_ConstructVirtualPath((CombatPathBuilder*)self, &sol, goalPos)) {
                found = true;
            } else {
                CandidateArray candidates;  // src: GUESS (medium) (fallback candidate list)
                float radius = ((*(float*)&((CombatPathBuilderStandard*)self)->goalRadiusOverride));  // src: GUESS (medium) (search radius, falls back to config)
                if (radius <= 0.0f) {
                    radius = self->request->unk8C;
                }
                if (CombatPathBuilder_FindCloseEdges((CombatPathBuilder*)self, goalPos, radius, &candidates)) {
                    uint32_t i = 0;
                    if (candidates.size > 0) {
                        while (true) {
                            Struct_1408df400* cfg = self->request;  // src: GUESS (medium) (config object)
                            CandidateElem* candidate = &candidates.data[i];  // src: GUESS (medium) (current fallback candidate)
                            if (CombatUtils_IsWithinCylinder(goalPos, candidate->pos, cfg->unkC4, radius)) {
                                ctx.Reset();
                                PathingLockData* lockCopy = (PathingLockData*)(*(int64_t*)&self->request->unkC8);
                                CandidateElem* elem2 = &candidates.data[i];
                                if (BSNavmeshInfoSearch_Pathfind((char*)&ctx, lockCopy, (unsigned*)&self->startLocation[0], startKey, (unsigned*)elem2->pos, elem2->f0, (char*)&sol, 0, 0)) {
                                    if (CombatPathBuilder_ConstructVirtualPath((CombatPathBuilder*)self, &sol, goalPos)) {
                                        CandidateElem* win = &candidates.data[i];
                                        {
                                            TempRec tmp(win->pos, win->f0, win->f8);
                                            ((Rec * (*)(Rec * self, const Rec* src)) BSPathingLocation_assign)((Rec*)goalPos, (const Rec*)tmp.data);
                                        }
                                        found = true;
                                        break;
                                    }
                                }
                            }
                            if (++i >= candidates.size) {
                                break;
                            }
                        }
                    }
                    startPos = (BSPathingLocation*)&self->startLocation[0];
                }
            }
        }
        if (!found) {
            self->state = 4;
            return;
        }
    }

    Struct_1408e0290_p70* cellHolder = (Struct_1408e0290_p70*)BSPathingLocation_GetCell((char*)startPos);  // src: GUESS (low) (resolved start handle)
    BSPathingCell* obj = (BSPathingCell*)cellHolder->cell;
    if (obj && obj->QAttached()) {
        Struct_1408e0290_arr* arr = (Struct_1408e0290_arr*)self->solution;  // src: GUESS (medium) (element array of the route)
        uint32_t count = arr->count;  // src: GUESS (medium) (element count)
        uint32_t lastIdx = count - 1;  // src: GUESS (low) (index of last usable element)
        if (count > 1) {
            while (true) {
                char* base = arr->virtualNodeCapacity < 0 ? (char*)&arr->virtualNodes : (char*)arr->virtualNodes;
                Opaque_1408e0290_elem* elem = (Opaque_1408e0290_elem*)&((Struct_1408e0290_a1_el*)base)[(uint64_t)candIdx];
                BSPathingCell* eobj = *(BSPathingCell**)BSPathingLocation_GetCell((char*)elem);
                if (!eobj || !eobj->QAttached() || BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)elem)) {
                    lastIdx = candIdx;
                    ((Rec * (*)(Rec * self, const Rec* src)) BSPathingLocation_assign)((Rec*)goalPos, (const Rec*)elem);
                    BSPathingLocation_ResolveNavMeshInfo_b70b0(goalPos);
                    if (BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)elem)) {
                        *(uint32_t*)&((*(float*)&((CombatPathBuilderStandard*)self)->goalRadiusOverride)) = 0x42A00000;
                    }
                    break;
                }
                ++candIdx;
                arr = (Struct_1408e0290_arr*)self->solution;
                if (candIdx >= arr->count) {
                    break;
                }
            }
        }
        BSPathingSolution_SetLoadedVirtualNodeIndices((char*)self->solution, nullptr, (char*)(uintptr_t)lastIdx);
        Struct_1408e0290_arr* arr2 = (Struct_1408e0290_arr*)self->solution;  // src: GUESS (medium) (element array after re-sort)
        int32_t idx = arr2->index;  // src: GUESS (low) (chosen element index)
        if (idx >= 0) {
            char* base2 = (char*)&arr2->virtualNodes;
            if (arr2->virtualNodeCapacity >= 0) {
                base2 = (char*)arr2->virtualNodes;
            }
            outRec = (uint32_t*)&((Struct_1408e0290_base2_el*)base2)[(int64_t)idx];
        }
        ((*(unsigned int*)&((CombatPathBuilderStandard*)self)->goalRadiusLocation.x)) = outRec[0];
        ((*(unsigned int*)&((CombatPathBuilderStandard*)self)->goalRadiusLocation.y)) = outRec[1];
        ((*(unsigned int*)&((CombatPathBuilderStandard*)self)->goalRadiusLocation.z)) = outRec[2];
    } else {
        self->state = 3;
    }
}

// sub_1408e0760  name: CombatPathBuilderStandard::BuildStraightRaycastPath  // src: LE_MAP (?BuildStraightRaycastPath@CombatPathBuilderStandard@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 4.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e0760: pathing request state update and waypoint array population
void CombatPathBuilderStandard::BuildStraightRaycastPath() {
    SKD_FN(1408e0760);
    Struct_1408e0760_a1* rayState = (Struct_1408e0760_a1*)this;
    if (rayState->state != 1) {
        unsigned char hasNavData = BSPathingLocation_HasNavMeshData((char*)&rayState->startX);
        BSPathingLocation_HasNavMeshData((char*)&rayState->goalX);
        if (!hasNavData) {
            float maxd = fCombatPathingStraightRayCastPathDistance;
            float dx = rayState->startX - rayState->goalX;
            float dy = rayState->startY - rayState->goalY;
            float dz = rayState->startZ - rayState->goalZ;
            if ((dy * dy + dx * dx + dz * dz) <= (maxd * maxd)) {
                bool ok = CombatRayCastPath_BuildPath((char*)&rayState->rayCastPath, (const Rec_1408e0760*)&rayState->startX, (const Rec_1408e0760*)&rayState->goalX);
                rayState->state = ok ? 1u : 2u;
            }
        }
        return;
    }

    unsigned int status = rayState->rayCastStatus;
    unsigned int i = 0;
    if (!status) {
        ScrapTemp arr;
        {
            RefPtr ref(rayState->rayCastPath);
            BSPathManager* mgr = BSPathManager_GetSingleton();
            rayState->rayCastStatus = BSPathManager_GetRayCastPath(
                (long long*)mgr,
                (unsigned long long*)&ref.p,
                (long long)(&rayState->startLocation),
                (long long)(&rayState->goalLocation),
                (long long)&arr.s);
        }
        BSTArray_CopyTo_f3240(&arr.s, &rayState->rayCastPoints);
    }

    if (rayState->rayCastStatus == 1) {
        if (rayState->rayCastPointCount > 0) {
            char tmp1[0x30];
            char tmp2[0x30];
            do {
                Struct_1408e0760_subObj* subObj = rayState->solution;
                BSPathingLocation* startLoc = (BSPathingLocation*)BSPathingLocation_ctor_b6600(tmp1, (rayState->rayCastPoints)[i].unk00);
                float vecX = NiPoint3_ZERO;
                float vecY = g_HighProcessData_ctor_float;
                float vecZ = g_HighProcessData_ctor_float_2;
                Struct_1408e0760_arrBase* arrBase = (Struct_1408e0760_arrBase*)&subObj->pathNodes;
                unsigned int idx;
                {
                    FunctorGuard fg(vtbl_1417e16e8, (char*)arrBase);
                    idx = BSTArrayBase_AddUninitialized(&((Struct_1408e0760_arrBase_2*)arrBase)->count, &fg.f, arrBase->capacity, 0x48);
                }
                if (idx != 0xFFFFFFFFu) {
                    BSPathingLocation* goalLoc = (BSPathingLocation*)BSPathingLocation_ctor_b6600(tmp2, startLoc);
                    float vec[4];
                    vec[0] = vecX;
                    vec[1] = vecY;
                    vec[2] = vecZ;
                    BSPathingNode_ctor_03cd0((char*)&((Struct_1408e0760_arrBase_el*)(*(char**)arrBase))[idx], goalLoc, (unsigned int*)vec);
                    ((void (*)(BSPathingLocation* self))BSPathingLocation_dtor_b6ab0)(goalLoc);
                }
                ((void (*)(BSPathingLocation* self))BSPathingLocation_dtor_b6ab0)(startLoc);
                ++i;
            } while (i < rayState->rayCastPointCount);
        }
        rayState->state = 3;
    }
}

// sub_1408e0a50  name: CombatPathBuilderStandard::ValidateStartAndGoal  // src: LE_MAP (?ValidateStartAndGoal@CombatPathBuilderStandard@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408e0a50: per-entry state machine over two sub-records (self+0x18 / self+0x50) with scrap-array matching.
char CombatPathBuilderStandard::ValidateStartAndGoal() {
    SKD_FN(1408e0a50);
    CombatPathBuilder* self /* src: GUESS (medium) */ = (CombatPathBuilder*)this;
    char matched;  // src: GUESS (medium)
    if (self->state == 1) {
        matched = CombatRayCastPath_GetResult(((unsigned char*)&((CombatPathBuilderStandard*)self)->rayCastPath), &self->startLocation[0]);  // src: GUESS (low)
        if (!matched || (matched = CombatRayCastPath_GetResult(((unsigned char*)&((CombatPathBuilderStandard*)self)->unk118), ((unsigned char*)&((CombatPathBuilderStandard*)self)->goalLocation))) == 0)  // src: GUESS (low)
            self->state = 4;
    } else {
        // one BSScrapArray (retail rsp+0x28): {lo, hi(data)}, cap at +0x10, size at +0x18
        struct {
            V7 h;
            int cap;
            int pad;
            unsigned int n;
        } arrObj = {};  // src: GUESS (medium)
        V7& arrView = arrObj.h;  // src: GUESS (medium)
        int& arrCap = arrObj.cap;  // src: GUESS (medium)
        unsigned int& arrCount = arrObj.n;  // src: GUESS (medium)
        ((char* (*)(void* a))BSTArrayBase_ctor)(&arrCount);
        if (!((unsigned char (*)(void* a))BSPathingLocation_HasNavMeshData)(&self->startLocation[0])) {
            if (((unsigned char (*)(void* self, void* obj, float thr, void* out))CombatPathBuilder_FindCloseEdges)(self, &self->startLocation[0], fCombatPathingStartRayCastPathDistance, &arrView))
                self->state = 2 - CombatRayCastPath_BuildPath_de410(((unsigned char*)&((CombatPathBuilderStandard*)self)->rayCastPath), &self->startLocation[0], &arrView);
            else
                self->state = 4;
        }
        if (!((unsigned char (*)(void* a))BSPathingLocation_HasNavMeshData)(((unsigned char*)&((CombatPathBuilderStandard*)self)->goalLocation)) && self->state != 4) {
            if (((unsigned char (*)(void* self, void* obj, float thr, void* out))CombatPathBuilder_FindCloseEdges)(self, ((unsigned char*)&((CombatPathBuilderStandard*)self)->goalLocation), fCombatPathingGoalRayCastPathDistance, &arrView)) {
                unsigned int idx = 0;  // src: GUESS (medium)
                if (arrCount) {
                    while (1) {
                        float thr = (*(float*)&((CombatPathBuilderStandard*)self)->goalRadiusOverride);  // src: GUESS (medium)
                        CombatPathingRequest* owner = self->request;  // src: GUESS (low)
                        if (thr <= 0.0f)
                            thr = owner->goal.goalRadius;
                        if (((bool (*)(const void* a, const void* b, float c, float d))CombatUtils_IsWithinCylinder)(((unsigned char*)&((CombatPathBuilderStandard*)self)->goalRadiusLocation),
                                                                                                                     (char*)ARRAY_ELEMENT(Struct_1408e0a50_arrView_el, (*(char**)&arrView.hi), idx)->location,
                                                                                                                     owner->actorAttributes.height,
                                                                                                                     thr))
                            break;
                        idx = idx + 1;
                        if (idx >= arrCount)
                            goto LABEL_14;
                    }
                    {
                        Tmp tmp;  // src: GUESS (medium) (scoped copy buffer, destructor releases it)
                        Struct_1411b6900* rec = (Struct_1411b6900*)((char* (*)(void* out, void* a, void* b, unsigned short c))BSPathingLocation_ctor_b6900)(&tmp,  // src: GUESS (low)
                                                                                                                                                            (char*)ARRAY_ELEMENT(Struct_1408e0a50_arrView_el, (*(char**)&arrView.hi), idx)->location,
                                                                                                                                                            ARRAY_ELEMENT(Struct_1408e0a50_arrView_el, (*(char**)&arrView.hi), idx)->navmeshInfo,
                                                                                                                                                            ARRAY_ELEMENT(Struct_1408e0a50_arrView_el, (*(char**)&arrView.hi), idx)->triangleIndex);
                        BSPathingLocation_assign(((unsigned char*)&((CombatPathBuilderStandard*)self)->goalLocation), rec);  // src: GUESS (low)
                    }
                } else {
                LABEL_14:
                    if (CombatRayCastPath_BuildPath_de640(((unsigned char*)&((CombatPathBuilderStandard*)self)->unk118), &arrView, ((unsigned char*)&((CombatPathBuilderStandard*)self)->goalLocation))) {
                        if (self->state != 2)
                            self->state = 1;
                    } else {
                        self->state = 2;
                    }
                }
            } else {
                self->state = 4;
            }
        }
        if (*(char**)&arrView.hi) {
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&arrView);
            arrCount = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
        return 0;
    }
    return matched;  // src: GUESS (low)
}

// sub_1408e0c90  name: CombatPathBuilderStandard::BuildStraightPath  // src: LE_MAP (?BuildStraightPath@CombatPathBuilderStandard@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e0c90: populates path/segment entries and updates state to 3
void CombatPathBuilderStandard::BuildStraightPath() {
    SKD_FN(1408e0c90);
    CombatPathBuilderT* pathBuilder = (CombatPathBuilderT*)this;
    Struct_1408df400* pathRequest = pathBuilder->request;  // src: GUESS (confidence: medium)
    if ((pathRequest->unk104 & 6) == 0) {
        if (CombatPathBuilder_CheckNavmeshPath(pathBuilder, &pathBuilder->startLocation[0], ((Struct_1408e0c90_a1_2*)pathBuilder)->goalLocation)) {
            int i = 0;
            if ((((Struct_1408e0c90_a1_2*)pathBuilder)->startNodeCount) - 1 > 0) {
                do {
                    char* mgr = (char*)pathBuilder->solution;
                    const Obj48* src = (const Obj48*)&((Struct_1408e0c90_unk188_el*)(((Struct_1408e0c90_a1_2*)pathBuilder)->startNodes))[i];
                    PushEntry(mgr, *src);
                    ++i;
                } while (i < (((Struct_1408e0c90_a1_2*)pathBuilder)->startNodeCount) - 1);
            }
            BSTArray_Add_f9830(pathBuilder->solution, &pathBuilder->startLocation[0], &NiPoint3_ZERO);
            BSTArray_Add_f9830(pathBuilder->solution, ((Struct_1408e0c90_a1_2*)pathBuilder)->goalLocation, &NiPoint3_ZERO);
            for (int j = (((Struct_1408e0c90_a1_2*)pathBuilder)->goalNodeCount) - 2; j >= 0; --j) {
                char* mgr = (char*)pathBuilder->solution;
                const Obj48* src = (const Obj48*)&((Struct_1408e0c90_unk188_el*)(((Struct_1408e0c90_a1_2*)pathBuilder)->goalNodes))[j];
                PushEntry(mgr, *src);
            }
            pathBuilder->state = 3;
        }
    }
}

// sub_1408e0f50  name: CombatPathBuilderStandard::BuildDetailedPath  // src: LE_MAP (?BuildDetailedPath@CombatPathBuilderStandard@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 3.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e0f50: pathfinding solver iteration and waypoint array builder
void CombatPathBuilderStandard::BuildDetailedPath() {
    SKD_FN(1408e0f50);
    Struct_1408e0f50_self* self /* src: GUESS (medium) */ = (Struct_1408e0f50_self*)this;
    bool success = false;  // src: GUESS (medium) — final result, stored to self+0x48
    GuardC0 guardC0;
    ScrapHolder scrap;

    struct {
        long long head[2];
        float x;
        float y;
        float z;
    } goal;
    *(uint64_t*)&goal.x = 0;
    goal.z = 0.0f;

    if (BSPathingLocation_GetFastNavMeshTriLocation(&self->startLocation, goal.head)) {
        int iter = 0;  // src: GUESS (medium) — solver iteration counter
        Struct_1408df400* config = (Struct_1408df400*)self->request;  // src: GUESS (medium)
        if (config->unkB8 != 0) {
            for (;;) {
                uint32_t prevState = scrap.state;
                CombatNavmeshSearchT* solver = (CombatNavmeshSearchT*)(char*)((CombatPathBuilder*)self)->CreateSearch();
                ((void (*)(char*, void*, float))(*(CombatNavmeshSearchT_vtbl**)solver)->AddStartNode)((char*)solver, &goal, 0.0f);
                *(ScrapArray_1408e0f50**)&solver->blockedEdges = &scrap.arr;
                success = ((bool (*)(char*))(*(CombatNavmeshSearchT_vtbl**)solver)->Search)((char*)solver);
                if (!success) {
                    uint32_t cnt = solver->nodeArraySize;
                    if (cnt != 0) {
                        float tol = self->tol;  // src: GUESS (medium) — tolerance
                        Struct_1408e0f50_cfgObj* cfgObj = (Struct_1408e0f50_cfgObj*)self->request;  // src: GUESS (medium)
                        if (tol <= 0.0f) {
                            tol = cfgObj->tol;
                        }
                        float* lastPt = (float*)&((Struct_CombatNavmeshSearchT_nodeArrayData_el*)solver->nodeArrayData)[(size_t)(cnt - 1)].unk10[0];
                        bool ok = ((bool (*)(float* a1, float* a2, float a3, float a4))CombatUtils_IsWithinCylinder)((float*)&self->goalX, lastPt, cfgObj->goalRadius, tol);
                        if (!ok) {
                            Struct_1408df400* cfgB = (Struct_1408df400*)self->request;  // src: GUESS (medium)
                            if ((cfgB->unkBA & 1) != 0) {
                                float thresh = fCombatPathingIncompletePathMinDistance;
                                Struct_1408e0f50_pts* pts = (Struct_1408e0f50_pts*)solver->nodeArrayData;
                                size_t lastOff = (size_t)((uint32_t)solver->nodeArraySize - 1) << 5;
                                float dz = pts->positionZ - ((Struct_1408e0f50_pts_b*)((char*)pts + lastOff))->positionZ;
                                float dy = pts->positionY - ((Struct_1408e0f50_pts_b*)((char*)pts + lastOff))->positionY;
                                float dx = pts->positionX - ((Struct_1408e0f50_pts_b*)((char*)pts + lastOff))->positionX;
                                if ((dx * dx + dy * dy + dz * dz) > (thresh * thresh)) {
                                    ok = true;
                                }
                            }
                        }
                        if (ok) {
                            solver->state = 1;
                            success = true;
                            char* waypoints = (char*)self->waypoints;  // src: GUESS (medium) — 0x30-byte elements
                            if (waypoints) {
                                uint32_t waypointCount = self->waypointCount;  // src: GUESS (medium)
                                if (waypointCount) {
                                    char* elem = waypoints;  // src: GUESS (low)
                                    size_t remaining = waypointCount;  // src: GUESS (low)
                                    do {
                                        BSPathingLocation_dtor_b6ab0(elem);
                                        elem += 0x30;
                                        --remaining;
                                    } while (remaining);
                                }
                                BSTArrayHeapAllocator_Deallocate((void**)&self->waypoints);
                                self->waypointCount = 0;
                            }
                        }
                    }
                } else {
                    Struct_1408e0f50_outObj* outObj = self->outObj;
                    if (outObj->isGoalFromPath != 0) {
                        char* pts = (char*)solver->nodeArrayData;
                        size_t lastOff = (size_t)((uint32_t)solver->nodeArraySize - 1) << 5;
                        self->goalX = *(uint32_t*)&((Struct_1408e0f50_pts_b*)((char*)pts + lastOff))->positionX;
                        self->goalY = *(uint32_t*)&((Struct_1408e0f50_pts_b*)((char*)pts + lastOff))->positionY;
                        self->goalZ = *(uint32_t*)&((Struct_1408e0f50_pts_b*)((char*)pts + lastOff))->positionZ;
                    }
                }

                CombatPathingRequest_FinishedSearch();

                if (success) {
                    int nodeCount = self->nodeCount;  // src: GUESS (medium)
                    for (int i = 0; i < nodeCount - 1; ++i) {
                        Struct_1408e0f50_outObj* outObj = self->outObj;
                        TempObj tmp1;
                        void* nodeLoc = BSPathingLocation_ctor_b6600(&tmp1, (self->searchPoints)[(size_t)(uint32_t)i].unk00);  // src: GUESS (low)
                        float vecX = NiPoint3_ZERO;
                        float vecY = g_HighProcessData_ctor_float;
                        float vecZ = g_HighProcessData_ctor_float_2;
                        Struct_1408e0f50_arr90* arr90 = (Struct_1408e0f50_arr90*)(&outObj->nodes);
                        IAllocatorFunctor_1408e0f50 func;
                        func.vtbl = vtbl_1417e16e8;
                        func.alloc = arr90;
                        unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1408e0f50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&((Struct_1408e0f50_arr90_2*)arr90)->count, &func, arr90->capacity, 0x48);
                        func.vtbl = vtbl_1417e1408;
                        if (idx != 0xFFFFFFFFu) {
                            TempObj tmp2;
                            BSPathingLocation* nodeLocCopy = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp2, nodeLoc);  // src: GUESS (low)
                            float vec[4];
                            vec[0] = vecX;
                            vec[1] = vecY;
                            vec[2] = vecZ;
                            ((BSPathingLocation * (*)(void* a1, void* a2, unsigned int* a3)) BSPathingNode_ctor_03cd0)((char*)&((Struct_1408e0f50_arr90_el*)(*(char**)arr90))[(size_t)idx], nodeLocCopy, (unsigned int*)vec);
                            BSPathingLocation_dtor_b6ab0(nodeLocCopy);
                        }
                        BSPathingLocation_dtor_b6ab0(nodeLoc);
                        nodeCount = self->nodeCount;
                    }

                    success = CombatPathBuilder_ConstructPath((char*)self, (char*)solver) != 0;
                    if (success) {
                        int j = (int)self->waypointCount - 2;
                        if (j >= 0) {
                            do {
                                Struct_1408e0f50_outObj* outObj = self->outObj;
                                TempObj tmp1;
                                void* nodeLoc = BSPathingLocation_ctor_b6600(&tmp1, (self->waypoints)[(intptr_t)j].unk00);  // src: GUESS (low)
                                float vecX = NiPoint3_ZERO;
                                float vecY = g_HighProcessData_ctor_float;
                                float vecZ = g_HighProcessData_ctor_float_2;
                                Struct_1408e0f50_arr90* arr90 = (Struct_1408e0f50_arr90*)(&outObj->nodes);
                                IAllocatorFunctor_1408e0f50 func;
                                func.vtbl = vtbl_1417e16e8;
                                func.alloc = arr90;
                                unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1408e0f50* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&((Struct_1408e0f50_arr90_2*)arr90)->count, &func, arr90->capacity, 0x48);
                                func.vtbl = vtbl_1417e1408;
                                if (idx != 0xFFFFFFFFu) {
                                    TempObj tmp2;
                                    BSPathingLocation* nodeLocCopy = (BSPathingLocation*)BSPathingLocation_ctor_b6600(&tmp2, nodeLoc);  // src: GUESS (low)
                                    float vec[4];
                                    vec[0] = vecX;
                                    vec[1] = vecY;
                                    vec[2] = vecZ;
                                    ((BSPathingLocation * (*)(void* a1, void* a2, unsigned int* a3)) BSPathingNode_ctor_03cd0)((char*)&((Struct_1408e0f50_arr90_el*)(*(char**)arr90))[(size_t)idx], nodeLocCopy, (unsigned int*)vec);
                                    BSPathingLocation_dtor_b6ab0(nodeLocCopy);
                                }
                                BSPathingLocation_dtor_b6ab0(nodeLoc);
                                --j;
                            } while (j >= 0);
                        }
                    } else {
                        Struct_1408e0f50_outObj* outObj = self->outObj;
                        uint32_t cntA0 = outObj->nodeCount;
                        if (cntA0 != 0) {
                            float* lastElem = (float*)(outObj->nodes + (size_t)(cntA0 - 1) * 0x48);
                            float tol = self->tol;  // src: GUESS (medium) — tolerance
                            Struct_1408e0f50_cfgObj* cfgObj = (Struct_1408e0f50_cfgObj*)self->request;  // src: GUESS (medium)
                            if (tol <= 0.0f) {
                                tol = cfgObj->tol;
                            }
                            if (((bool (*)(float* a1, float* a2, float a3, float a4))CombatUtils_IsWithinCylinder)((float*)&self->goalX, lastElem, cfgObj->goalRadius, tol)) {
                                success = true;
                            }
                        }
                    }
                }

                ((PolymorphicObject*)solver)->DeletingDtor(1);
                if (success) {
                    goto done;
                }
                if (scrap.state != prevState) {
                    Struct_1408e0f50_outObj* outObj = self->outObj;
                    char* arr90 = outObj->nodes;
                    if (arr90) {
                        uint32_t cntA0 = outObj->nodeCount;
                        if (cntA0) {
                            char* p = arr90;  // src: GUESS (low)
                            size_t rem = cntA0;  // src: GUESS (low)
                            do {
                                BSPathingNode_dtor(p);
                                p += 0x48;
                                --rem;
                            } while (rem);
                        }
                        outObj->nodeCount = 0;
                    }
                    ++iter;
                    if (iter < ((Struct_1408e0f50_unk08*)self->request)->maxSearchCount) {
                        continue;
                    }
                }
                break;
            }
        }

        {
            Struct_1408e0f50_outObj* outObj = self->outObj;
            uint32_t cntA0 = outObj->nodeCount;
            if (cntA0 != 0) {
                Struct_1408df400* c = (Struct_1408df400*)self->request;  // src: GUESS (medium)
                if ((c->unkBA & 1) != 0) {
                    float thresh = fCombatPathingIncompletePathMinDistance;
                    char* arr90 = outObj->nodes;
                    float* lastElem = (float*)&((Struct_1408ded50_unk90_el*)arr90)[(size_t)(cntA0 - 1)];
                    float dz = goal.z - lastElem[2];
                    float dy = goal.y - lastElem[1];
                    float dx = goal.x - lastElem[0];
                    if ((dx * dx + dy * dy + dz * dz) > (thresh * thresh)) {
                        success = true;
                    }
                }
            }
        }
    }

done:
    self->state = success ? 3 : 4;
}
