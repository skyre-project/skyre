// CombatPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilder.h
#include "array_element.h"
#include "polymorphic_object.h"
#include "types/BSPathingDoor.h"
#include "ref_release.h"
#include "types/Struct_1408df670.h"
#include "types/BSPathingNode.h"
#include "types/BSPathingCellManager.h"
#include "types/_nested.h"
#include "types/CombatNavmeshSearch.h"
#include "types/BSPathingNode.h"
#include "types/BSPathingSolution.h"
#include "types/CombatPathingRequest.h"
#include "types/CombatPathBuilder.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_1408df2b0.h"
#include "global_names.h"  // global names
#include "types/Struct_1408df400.h"
#include "types/CombatPathBuilderT.h"

namespace {
// Struct_1408dec00_srcRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408dec00_srcRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404fae40_a0_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404fae40_a0_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1408ded50_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ded50_base_el {
    unsigned char unk00[0x38];  // 00
};
static_assert(sizeof(Struct_1408ded50_base_el) == 0x38, "Struct_1408ded50_base_el layout");
}

namespace {
// Struct_1408ded50_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408ded50_unk90_el {
    unsigned char unk00[0x48];  // 00
};
static_assert(sizeof(Struct_1408ded50_unk90_el) == 0x48, "Struct_1408ded50_unk90_el layout");
}

namespace {
// Struct_1408dfd20_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dfd20_arr_2 {
    unsigned char _pad_0[0x78];
    unsigned int nodeCount;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dfd20_arr_2) == 0x7C, "Struct_1408dfd20_arr_2 layout");
}

namespace {
// Struct_1408ded50_elemPtr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ded50_elemPtr2 {
    unsigned char _pad_0[0x30];
    unsigned char action[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ded50_elemPtr2) == 0x38, "Struct_1408ded50_elemPtr2 layout");
}

namespace {
// Struct_1408e2460_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e2460_data_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1408e2460_data_el) == 0x20, "Struct_1408e2460_data_el layout");
}

namespace {
// Struct_1408dec00_DAT_1431df208: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dec00_DAT_1431df208 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dec00_DAT_1431df208) == 0x20, "Struct_1408dec00_DAT_1431df208 layout");
}

namespace {
// Struct_1408ded50_comp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ded50_comp {
    unsigned char _pad_0[0x10];
    unsigned char virtualNodes[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ded50_comp) == 0x18, "Struct_1408ded50_comp layout");
}

namespace {
// Struct_1408df670_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408df670_p {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408df670_p) == 0xC, "Struct_1408df670_p layout");
}

namespace {
// Struct_1408dfd20_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dfd20_vftable {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dfd20_vftable) == 0x58, "Struct_1408dfd20_vftable layout");
}

namespace {
// Struct_1408dfd20_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dfd20_vftable_2 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408dfd20_vftable_2) == 0x60, "Struct_1408dfd20_vftable_2 layout");
}

namespace {
// Struct_1408dfd20_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dfd20_arr {
    unsigned char _pad_0[0x8];
    char* nodes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dfd20_arr) == 0x10, "Struct_1408dfd20_arr layout");
}

// Opaque_1408def00_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408def00_out__p;

// Opaque_1408dfd20_input__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dfd20_input__p;

// Opaque_1408e2460_list__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e2460_list__p;

// Opaque_1408ded50_elemPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ded50_elemPtr;

// Opaque_1408dfd20_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dfd20_node;

// Opaque_1408dfd20_node0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dfd20_node0;

// Opaque_1408dfd20_node1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408dfd20_node1;

struct Rec;
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" char* FindTriangleForLocationWaterFilter_ctor(char* a, float b);  // 1411b8fb0
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70d0(void* a, void* b);  // 1411b70d0
extern "C" char DAT_141968530[];
extern "C" void* DAT_1431df208;
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void IPathBuilder_dtor(void** a);  // 141204410
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(char* self);  // 141203bc0
extern "C" void CombatPathingRequest_FinishedBuilding(void* a, void* b);  // 1408e4e80
extern "C" void BSPathing_AdjustPathStartTangent(void* g, void* a, void* b);  // 1411be520
extern "C" void BSPathing_AdjustPathEndTangent(void* g, void* a, void* b);  // 1411be5f0
extern "C" void sub_1411be7d0(void* g, void* a, float f);
extern "C" void BSPathingNode_SetActionAtNode(BSPathingNode* a, void* b);  // 141204030
extern "C" void BSPathingGoal_SetPointToFace(void* a, void* b, float f, bool c);  // 1411cb430
extern "C" void* DAT_1431ec8d8;
extern "C" float DAT_1420a0e98;
extern "C" float DAT_1418121c8;
struct ScrapArray;
extern "C" bool Pathing_FindConnectedNavmeshes(void* self, void* a2, long long a3);  // 1404daaa0
extern "C" void ArrayQuickSortRecursive_e2670(__int64 container, __int64 a2, unsigned int first, unsigned int last);  // 1408e2670
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned char BSPathing_FindClosestEdges_b9630(void* self, void* queryPos, unsigned int maxResults, void* a4, float maxDist, void* a6);  // 1411b9630
namespace {

struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct RefScrapArray {
    void* unk0;
    RefObject** data;
    unsigned int cap;
    unsigned int pad14;
    ArrayBase base;

    __forceinline RefScrapArray() : unk0(nullptr), data(nullptr), cap(0) {}

    __forceinline ~RefScrapArray() {
        RefObject** p = data;
        if (p) {
            unsigned int n = base.size;
            if (n) {
                uint64_t count = n;
                do {
                    RefObject* obj = *p;
                    if (obj) refs::Release((refs::CountedObject*)obj);
                    ++p;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

}
extern "C" void sub_1408e4470(void*, void*);
extern "C" unsigned char BSPathing_CheckLineOfSightRadius(void*, float*, void*, float, void*, void*, void*);  // 1411bb220
extern "C" char DAT_1419685f0[];
extern "C" char DAT_1418fc068[];
namespace {
struct NavFilter {
    void* vt;
    long long v10;
    unsigned short w;
    unsigned char pad;
    unsigned char b;
};
struct PathGuard {
    alignas(8) char p[0x30];  // navmesh location: ctor sub_1411b65c0 writes to +0x2c (retail room 0x30)
    __forceinline PathGuard() { BSPathingLocation_ctor_b65c0(p); }
    __forceinline ~PathGuard() { BSPathingLocation_dtor_b6ab0(p); }
};
}
struct IAllocatorFunctor {
    void** vftable;
    void* allocator;
};
struct ScrapArray_1408df780 {
    void* unk00;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
extern "C" unsigned char CombatPathBuilderUtilities_SmoothPath(CombatPathBuilder* self, char* a2, char* a3, char* a4);  // 1408e2460
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSPathingLocation_ctor_b6600(char* out, char* src);  // 1411b6600
extern "C" char* BSPathingLocation_ctor(char* out, char* src);  // 1411b66b0
extern "C" void* BSPathBuilder_ctor_03cd0(void* self, void* arLocation, unsigned int* arTangent);  // 141203cd0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417efb40[];
extern "C" unsigned char DAT_1420b9fc8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct structElem20 {
    uint64_t f0;
    uint16_t f8;
    uint16_t padA[3];
    float f10;
    float f14;
    float f18;
    uint32_t pad1C;
};

struct Elem18 {
    uint64_t f0;
    uint16_t f8;
    uint16_t padA[3];
    uint32_t f10;
    uint32_t pad14;
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void** vt, void* alloc) {
        f.vftable = vt;
        f.allocator = alloc;
    }
    __forceinline ~FunctorGuard() {
        f.vftable = vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray_1408df780 arr;
    __forceinline ScrapArrayGuard() {
        arr.unk00 = 0;
        arr.data = 0;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

}
namespace {
struct IAllocatorFunctor_1408dfd20 {
    void* vftable;
    void* allocator;
};
}
extern "C" char vtbl_1418defb8[];
extern "C" unsigned PathBuilderFlight_AppendWaypoint(char* self, void* src);  // 1404f3a10
extern "C" void BSPathingSolution_Clear(void* self);  // 1411d7930
extern "C" void* BSVirtualPathingNode_ctor_03770(void* self, unsigned int* apNavMeshInfo);  // 141203770
extern "C" void* BSVirtualPathingNode_ctor_03890(void* self, void* a2, unsigned int* src, void* a4);  // 141203890
extern "C" void* BSVirtualPathingNode_ctor_03960(void* self, unsigned* record, void* a3);  // 141203960
namespace {
struct Elem30 {
    float x;
    float y;
    float z;
    char pad[0x24];
    Elem30() { BSPathingLocation_ctor_b65c0(this); }
    ~Elem30() { BSPathingLocation_dtor_b6ab0(this); }
};

struct RefObj {
    void(__fastcall** vftable)(RefObj*, int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* ptr;
    __forceinline SmartPtr(RefObj* p) : ptr(p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline SmartPtr(const SmartPtr& o) : ptr(o.ptr) {
        if (ptr)
            _InterlockedIncrement(&ptr->refCount);
    }
    __forceinline ~SmartPtr() {
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1)
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
    }
};

struct AllocFunctor : IAllocatorFunctor_1408dfd20 {
    __forceinline AllocFunctor(void* a) {
        vftable = vtbl_1418defb8;
        allocator = a;
    }
    __forceinline ~AllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};

struct InputData {
    void* pad0;
    void** nodes;
    void* pad10;
    uint32_t count;
    uint32_t pad1C;
    void* pad20;
    RefObj** edges;
};
}
extern "C" void PathSmootherRayCastUseTrianglePath_ctor(void* a, void* b, void* c);  // 14120ac40
extern "C" void PathSmootherRayCastUseTrianglePath_dtor(void* a);  // 14120adc0
extern "C" char* PathSmootherRayCastUsePreferredTris_ctor(char* a, char* b);  // 14120aa80
extern "C" void IPathSmootherRayCast_dtor_0aaa0(void** a);  // 14120aaa0
extern "C" unsigned char BSPathing_PiecewiseSmoothPath(void* g, void* a, void* b, void* c, void* d, void* e, void* f, void* h, void* i);  // 1411bef90
extern "C" float DAT_1420a3ce8;
namespace {
struct Guard1 {
    char* p;
    __forceinline Guard1(char* b, char* s, int* f) : p(b) { PathSmootherRayCastUseTrianglePath_ctor(b, s, f); }
    ~Guard1() { PathSmootherRayCastUseTrianglePath_dtor(p); }
};
struct Guard2 {
    void** p;
    __forceinline Guard2(char* b, int* f) : p((void**)b) { PathSmootherRayCastUsePreferredTris_ctor(b, (char*)f); }
    ~Guard2() { IPathSmootherRayCast_dtor_0aaa0(p); }
};
}
extern "C" unsigned char CombatPathBuilder_FindCloseEdges(CombatPathBuilder* self, void* a2, float a3, char* a4);  // 1408def00
extern "C" bool CombatUtils_IsWithinCylinder(void* pointA, void* pointB, float a3, float radius);  // 14086a3f0
extern "C" char* BSPathingLocation_ctor_b6900(char* self, unsigned* src, char* owner, unsigned short a4);  // 1411b6900
namespace {

struct Elem {
    char* a;
    unsigned short b;
    unsigned short pad[7];
    unsigned c[4];
};

struct ScrapAllocBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ScrapAllocBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ScrapAllocBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct LocalScrapArray {
    void* unk0;                         // +0x00
    Elem* data;                         // +0x08
    unsigned int cap;                   // +0x10
    unsigned int pad14;
    ScrapAllocBase alloc;  // +0x18: the size (retail [rsp+0x40], array at [rsp+0x28]); the draft had it at +0x20

    __forceinline LocalScrapArray() : unk0(0), data(0), cap(0) {}
    __forceinline ~LocalScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            alloc.size = 0;
        }
    }
};

struct TempRec {
    char buf[0x40];
    __forceinline TempRec(unsigned* a2, char* a3, unsigned short a4) {
        BSPathingLocation_ctor_b6900(buf, a2, a3, a4);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

}
// namespace
static_assert(sizeof(LocalScrapArray) == 0x20, "scrap array");
static_assert(sizeof(Elem) == 0x28, "element");
struct CombatPathingRequest;
namespace {
// Struct_1408df400_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408df400_v6 {
    unsigned char _pad_0[0x98];
    void* unk98;                        // 98
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    float unkAC;                        // AC
};
static_assert(sizeof(Struct_1408df400_v6) == 0xB0, "Struct_1408df400_v6 layout");
}
extern "C" float MakeSegment_PointAndDelta(void* a, void* b, void* c);  // 1405654d0
extern "C" bool sub_140565530(void* a1, void* a2);
extern "C" float DAT_1417ed6a8;
extern "C" __m128 DAT_1417ed6c0;
extern "C" char vtbl_1418fc068[];
extern "C" char vtbl_1419685f0[];
extern "C" float DAT_141b5bf44;
extern "C" uint32_t DAT_1432049a0;
namespace {

struct PathingPoint {
    float x;
    float y;
    float z;
    char pad[0x24];  // 0x30 value type: ctor sub_1411b65c0 writes up to +0x2c (retail slot 0x30)

    __forceinline PathingPoint() {
        BSPathingLocation_ctor_b65c0(this);
    }
    __forceinline ~PathingPoint() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

struct CheckLineOfSightFilter {
    void* vftable;
    __forceinline ~CheckLineOfSightFilter() {
        vftable = vtbl_1418fc068;
    }
};

struct CheckNavmeshPathFilter : CheckLineOfSightFilter {
    uint64_t unk08;
    uint16_t unk10;
    uint8_t pad12;
    uint8_t unk13;

    __forceinline CheckNavmeshPathFilter(void* a2) {
        vftable = vtbl_1419685f0;
        unk08 = 0;
        unk10 = 0;
        unk13 = 0;
        ((void (*)(void* a1, const CombatPathingRequest* a2))sub_1408e4470)(&unk08, (const CombatPathingRequest*)a2);
    }
};

struct Sphere {
    uint32_t tag;
    float x;
    float y;
    float z;
    float r;
};

struct LineSeg {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;  // sub_1405654d0 writes up to +0x1c (retail slot 0x30)
};

struct ObstacleArray {
    float* data;
    uint64_t unk08;
    uint32_t count;
};

}

// sub_1408dec00  name: CombatPathBuilder::CombatPathBuilder  // src: FO4_PDB (CombatPathBuilder::CombatPathBuilder, name bridge: our GUESS name, sim 0.63, call graph consistent)
// CombatPathBuilder ctor: refcounted ref copies, vfunc float query, path init.
CombatPathBuilder* CombatPathBuilder::Construct(void** srcRef /* src: GUESS (medium) */, volatile long** counter /* src: GUESS (medium) */) {
    SKD_FN(1408dec00);
    try {
        (*(void**)this) = CombatPathBuilder_vftable;
        *(void**)&this->request = *srcRef;
        if (*srcRef)
            _InterlockedIncrement((volatile long*)&((Struct_1408dec00_srcRef*)(*srcRef))->refCount[0]);
        *(void**)&this->solution = (void*)*counter;
        if (*counter)
            _InterlockedIncrement(*counter);
        BSPathingLocation_ctor_b65c0(&this->startLocation[0]);
        *(void**)&this->state = 0;
        // target is a sub-object of a global singleton
        BSPathingCellManager* target = (BSPathingCellManager*)((Struct_1408dec00_DAT_1431df208*)Pathing_pInstance)->unk18;  // src: GUESS (low) [retyped target -> BSPathingCellManager: GUESS (confidence: medium), read off the code]
        float score = target->GetWaterHeight(&this->request->start);
        char buf[32];  // src: GUESS (low)
        FindTriangleForLocationWaterFilter_ctor(buf, score);  // src: GUESS (low)
        BSPathingLocation_ResolveNavMeshInfo_b70d0(&this->request->start, buf);
        BSPathingLocation_assign((Rec*)&this->startLocation[0], (const Rec*)&this->request->start);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1408decc0  name: CombatPathBuilder::~CombatPathBuilder  // src: EXE (RTTI CombatPathBuilder; destructor stores vtbl_141968530)
// CombatPathBuilder::~CombatPathBuilder (sub_1408decc0)
void CombatPathBuilder::Destruct() {
    SKD_FN(1408decc0);
    *((void**)this) = CombatPathBuilder_vftable;
    BSPathingLocation_dtor_b6ab0(&this->startLocation[0]);
    volatile long* ctrlBlock = (volatile long*)this->solution;  // src: GUESS (low) refcount block at +0x10
    if (ctrlBlock && _InterlockedExchangeAdd(ctrlBlock, -1) == 1) {
        BSPathingSolution_dtor((char*)ctrlBlock);
        operator_delete_sized((void*)ctrlBlock, 0xb0);
    }
    CombatPathingRequest* refObj = this->request;  // src: GUESS (low) second owned object at +0x8
    if (refObj && _InterlockedExchangeAdd(&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const CombatPathingRequest_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    IPathBuilder_dtor((void**)this);
}

// sub_1408ded50  name: CombatPathBuilder::BuildPath  // src: LE_MAP (?BuildPath@CombatPathBuilder@@UAE_NXZ, matched by vtable slot 0x1 of ?$CombatPathBuilderT@VCombatPathBuilderStandard@@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@ +16 more)
// Conditional state-machine step on a component pair (a1+8 / a1+0x10): virtual tick loop, element refresh, and dispatch.
bool CombatPathBuilder::UpdatePathState() {
    SKD_FN(1408ded50);
    if (!this->request || !this->solution)
        return 0;
    int state = this->state;  // src: GUESS (medium)
    if (state == 2) {
        state = 1;
        this->state = 1;
    }
    BSPathingNode* elem = 0;  // src: GUESS (low)
    while (state < 2) {
        while (1) {
            this->BuildPathStep();
            state = this->state;
            if (state >= 2)
                break;
            ++this->stage;
            this->state = 0;
        }
    }
    if (state == 3) {
        BSPathingSolution* comp = this->solution;  // src: GUESS (medium)
        if (comp->currentPathingNodes.size) {
            unsigned idx = comp->lastLoadedVirtualNodeIndex;  // src: GUESS (low)
            Opaque_1408ded50_elemPtr* elemPtr;  // src: GUESS (low)
            if ((int)idx < 0) {
                elemPtr = 0;
            } else {
                char* base = (char*)((Struct_1408ded50_comp*)comp)->virtualNodes;  // src: GUESS (low)
                if (comp->virtualNodeCapacity >= 0)
                    base = *(char**)base;
                elemPtr = (Opaque_1408ded50_elemPtr*)&((Struct_1408ded50_base_el*)base)[idx];
            }
            if (BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)elemPtr)) {
                BSPathingSolution* comp2 = this->solution;  // src: GUESS (low)
                unsigned idx2 = comp2->lastLoadedVirtualNodeIndex;  // src: GUESS (low)
                Struct_1408ded50_elemPtr2* elemPtr2;  // src: GUESS (low)
                if ((int)idx2 < 0) {
                    elemPtr2 = 0;
                } else {
                    char* base2 = (char*)((Struct_1408ded50_comp*)comp2)->virtualNodes;  // src: GUESS (low)
                    if (comp2->virtualNodeCapacity >= 0)
                        base2 = *(char**)base2;
                    elemPtr2 = &((Struct_1408ded50_elemPtr2*)base2)[idx2];
                }
                int count = comp2->currentPathingNodes.size;  // src: GUESS (low)
                if (count)
                    elem = (BSPathingNode*)ARRAY_ELEMENT(Struct_1408ded50_unk90_el, comp2->currentPathingNodes.data, (unsigned)(count - 1));
                BSPathingNode_SetActionAtNode(elem, &elemPtr2->action);
            }
            CombatPathingRequest* node = this->request;  // src: GUESS (low)
            // Flag 0x20 on the node requests a refresh before the path update.
            if (node->flags & 0x20) {
                BSPathingGoal_SetPointToFace(&node->goal, &node->goal.location, fDefaultAngleTolerance * kFloat_0p01745329, true);
                node = this->request;
            }
            BSPathing_AdjustPathStartTangent(BSPathing_pInstance, node, this->solution);
            BSPathing_AdjustPathEndTangent(BSPathing_pInstance, this->request, this->solution);
            sub_1411be7d0(BSPathing_pInstance, this->solution, this->request->searchParameters.tangentSmoothingFactor);
        }
    }
    if (this->state != 2)
        CombatPathingRequest_FinishedBuilding(this->request, this);
    return this->state == 3;
}

// sub_1408def00  name: CombatPathBuilder::FindCloseEdges  // src: FO4_PDB (order: between 1408ded50 and 1408e00c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 913, here 937)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408def00: queries and filters ref-counted array elements by sorted exclusion list, then dispatches to sub_1411b9630
unsigned char CombatPathBuilder::FindCloseEdges(void* query /* src: GUESS (low) */, float scale /* src: GUESS (low) */, Opaque_1408def00_out__p* out__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* out = (clib::BSScrapArray<void>*)out__p;
    SKD_FN(1408def00);
    if (out->data != nullptr) {
        out->size = 0;
    }

    RefScrapArray matches;  // src: GUESS (low) result list filled by the manager query

    BSPathingCellManager* mgr = (BSPathingCellManager*)(((char*)Pathing_pInstance) + 0x18);  // src: GUESS (medium) manager sub-object
    mgr->FindPotentialNavmeshesForLocation1(query, scale, &matches);

    if (this->startLocationNavMesh != nullptr) {
        RefScrapArray sortedExcl;  // src: GUESS (medium) exclusion list, sorted below
        char cmpDummy;

        Pathing_FindConnectedNavmeshes(Pathing_pInstance, this->startLocationNavMesh, (long long)&sortedExcl);

        unsigned int exclCount = sortedExcl.base.size;
        if (exclCount > 1) {
            unsigned int last = exclCount - 1;
            if (last != 0) {
                unsigned int lo = 0;
                unsigned int hi = last;
                RefObject** sortData = sortedExcl.data;
                RefObject** pivotPtr = sortData;
                for (;;) {
                    RefObject* pivot = *pivotPtr;
                    while ((uintptr_t)sortData[hi] > (uintptr_t)pivot) {
                        --hi;
                        if (lo >= hi) {
                            goto partition_done;
                        }
                    }
                    while ((uintptr_t)sortData[lo] <= (uintptr_t)pivot) {
                        ++lo;
                        if (lo >= hi) {
                            goto partition_done;
                        }
                    }
                    RefObject* tmp = sortData[lo];
                    sortData[lo] = sortData[hi];
                    sortData[hi] = tmp;
                    sortData = sortedExcl.data;
                }
            partition_done:
                RefObject* first = sortData[0];
                sortData[0] = sortData[hi];
                sortData[hi] = first;
                if (hi != 0) {
                    ArrayQuickSortRecursive_e2670((__int64)&sortedExcl, (__int64)&cmpDummy, 0, hi - 1);
                }
                if (hi < sortedExcl.base.size - 1) {
                    ArrayQuickSortRecursive_e2670((__int64)&sortedExcl, (__int64)&cmpDummy, hi + 1, last);
                }
            }
        }

        RefObject** matchData = matches.data;
        RefObject** it = matchData;
        unsigned int matchCount = matches.base.size;
        if (!matchCount) {
            it = nullptr;
        }

        for (;;) {
            RefObject** end = matchCount ? (matchData + matchCount) : nullptr;
            if (it == end) {
                break;
            }

            unsigned int foundIdx = 0xFFFFFFFF;
            bool exact = false;
            if (sortedExcl.base.size != 0) {
                int low = 0;
                int high = (int)sortedExcl.base.size - 1;
                if (high < 0) {
                    foundIdx = low;
                } else {
                    while (foundIdx == 0xFFFFFFFF) {
                        int mid = low + ((high - low) >> 1);
                        uintptr_t val = (uintptr_t)*it;
                        u64 midVal = (uintptr_t)sortedExcl.data[(unsigned int)mid];
                        if (val > midVal) {
                            low = mid + 1;
                        } else if (val >= midVal) {
                            foundIdx = mid;
                            exact = true;
                        } else {
                            high = mid - 1;
                        }
                        if (low > high) {
                            if (foundIdx == 0xFFFFFFFF) {
                                foundIdx = low;
                            }
                            break;
                        }
                    }
                }
            } else {
                foundIdx = 0;
            }

            unsigned int resIdx = exact ? foundIdx : 0xFFFFFFFF;
            if (resIdx != 0xFFFFFFFF) {
                ++it;
                continue;
            }

            int idx = it - matchData;
            if (matchCount == 1) {
                if (matchData) {
                    RefObject* obj = *matchData;
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                            ((PolymorphicObject*)obj)->DeletingDtor(1);
                        }
                        matchData = matches.data;
                    }
                    matchCount = 0;
                    matches.base.size = 0;
                    it = nullptr;
                } else {
                    it = matchData + (unsigned int)idx;
                }
            } else {
                u64 uIdx = (unsigned int)idx;
                RefObject* obj = matchData[uIdx];
                if (obj) {
                    if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                    matchData = matches.data;
                    matchCount = matches.base.size;
                }
                BSTArrayBase_MoveItems(&matches.base, (char*)matchData, idx, idx + 1, (int)matchCount - idx - 1, 8);
                matchCount = matches.base.size - 1;
                matches.base.size = matchCount;
                matchData = matches.data;
                if (matchCount != 0) {
                    it = matchData + uIdx;
                } else {
                    it = nullptr;
                }
            }
        }
    }

    return BSPathing_FindClosestEdges_b9630(BSPathing_pInstance, query, 10, &matches, scale, out);
}

// sub_1408df670  name: CombatNavmeshSearch::HasReachableNavmeshPath  // src: GUESS (confidence: medium) (runs navmesh path query with filter, returns whether vertical delta under 180, called from EvaluateT)
// Navmesh path query with CheckNavmeshPathFilter; returns true if |a3->f8 - path.f8| < 180.
bool CombatPathBuilder::HasReachableNavmeshPath(long long startPos /* src: GUESS (low) */, Struct_1408df670* goal /* src: GUESS (low) */) {
    SKD_FN(1408df670);
    bool hit = false;  // src: GUESS (medium) result of the path check
    PathGuard path;  // src: GUESS (medium) navmesh path output guard
    NavFilter filter;  // src: GUESS (medium) filter passed to CheckNavmeshPathFilter
    filter.vt = CheckNavmeshPathFilter_vftable;
    filter.v10 = 0;
    filter.w = 0;
    filter.b = 0;
    sub_1408e4470(&filter.v10, this->request);
    float height = this->request->actorAttributes.radius;  // src: GUESS (medium) actor height
    if (BSPathing_CheckLineOfSightRadius(BSPathing_pInstance, (float*)startPos, goal, height, path.p, &filter, nullptr)) {
        float dz = goal->unk08 - ((Struct_1408df670_p*)path.p)->z;  // src: GUESS (high) vertical delta
        hit = !(fabsf(dz) >= 180.0f);
    }
    filter.vt = BSPathing_CheckLineOfSightFilter_vftable;
    return hit;  // src: GUESS (low)
}

namespace {

struct PathPoint {  // a place on a navmesh
    void* navmesh;
    unsigned short triangle;
    int _pad_C;
    float x, y, z;  // 10
};
struct PathEdge {  // the edge that is crossed between two of them
    void* navmesh;
    unsigned short triangle;
    int _pad_C;
    unsigned edge;  // 10
};
static_assert(sizeof(PathPoint) == 0x20 && sizeof(PathEdge) == 0x18, "PathPoint layout");

template <class T>
struct ListView {  // a BSScrapArray
    void* allocator;
    T* data;
    unsigned capacity;
    int _pad_14;
    unsigned size;
    int _pad_1C;
};
struct FoundPath {  // the search; src: GUESS (medium)
    unsigned char _pad_0[0x170];
    ListView<PathPoint> points;         // 170
    ListView<PathEdge> edges;           // 190
    ListView<PathPoint> fixedPoints;    // 1B0  points that smoothing must not cut off
};

__forceinline bool IsSame(const PathPoint& a, const PathPoint& b) {
    return a.navmesh == b.navmesh && a.triangle == b.triangle && b.x == a.x && b.y == a.y && b.z == a.z;
}

const unsigned kNotFound = 0xFFFFFFFF;
__forceinline unsigned IndexOf(const ListView<PathPoint>& points, const PathPoint& wanted) {
    for (unsigned i = 0; i < points.size; ++i)
        if (IsSame(points.data[i], wanted)) return i;
    return kNotFound;
}

__forceinline void Reserve(ScrapArrayGuard* list, unsigned count, unsigned itemSize) {
    FunctorGuard allocator(vtbl_1417efb40, &list->arr);
    BSTArrayBase_InitialReserve(&list->arr.size, (void***)&allocator.f, count, itemSize);
}
template <class T>
__forceinline T* Append(ScrapArrayGuard* list) {
    FunctorGuard allocator(vtbl_1417efb40, &list->arr);
    const unsigned index = BSTArrayBase_AddUninitialized(&list->arr.size, &allocator.f, list->arr.cap, sizeof(T));
    return index != 0xFFFFFFFF ? (T*)list->arr.data + index : nullptr;
}

const unsigned kPathNodeSize = 0x48;  // BSPathingNode

// Smooths the part from one point to another one. A fixed point at its end is marked, so that nobody cuts it off later.
__forceinline bool SmoothPart(CombatPathBuilder* builder, FoundPath* path, unsigned first, unsigned last, bool endsAtFixedPoint) {
    ScrapArrayGuard points;
    Reserve(&points, last - first + 1, sizeof(PathPoint));
    for (unsigned i = first; i < last + 1; ++i) {
        const PathPoint* const from = path->points.data;
        if (PathPoint* const to = Append<PathPoint>(&points)) {
            to->navmesh = from[i].navmesh;
            to->triangle = from[i].triangle;
            to->x = from[i].x;
            to->y = from[i].y;
            to->z = from[i].z;
        }
    }
    ScrapArrayGuard edges;
    Reserve(&edges, last - first, sizeof(PathEdge));
    for (unsigned i = first; i < last; ++i) {
        const PathEdge* const from = path->edges.data;
        if (PathEdge* const to = Append<PathEdge>(&edges)) {
            to->navmesh = from[i].navmesh;
            to->triangle = from[i].triangle;
            to->edge = from[i].edge;
        }
    }
    if (!CombatPathBuilderUtilities_SmoothPath(builder, (char*)path, (char*)&points.arr, (char*)&edges.arr)) return false;
    if (endsAtFixedPoint) {
        const unsigned char kFixed = 1 << 3;  // src: GUESS (medium)
        const unsigned kClientData = 0x2B;  // BSPathingNode: its location.uiClientData
        BSPathingSolution* const solution = builder->solution;
        ((unsigned char*)solution->currentPathingNodes.data)[(size_t)kPathNodeSize * (unsigned)(solution->currentPathingNodes.size - 1) + kClientData] |= kFixed;  // the last node so far
    }
    return true;
}

struct PathingLocation {  // BSPathingLocation
    alignas(8) char data[0x30];
    char* made;
    __forceinline explicit PathingLocation(const PathPoint* point) : made(data) { BSPathingLocation_ctor(data, (char*)point); }
    __forceinline explicit PathingLocation(char* other) : made(BSPathingLocation_ctor_b6600(data, other)) {}
    __forceinline ~PathingLocation() { BSPathingLocation_dtor_b6ab0(made); }
};

// The path goes through each point as it is.
void AddPoint(BSPathingSolution* solution, const PathPoint* point) {
    PathingLocation location(point);
    PathingLocation copy(location.data);
    float direction[3] = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};
    clib::BSTArray<BSPathingNode>* const nodes = (clib::BSTArray<BSPathingNode>*)&solution->currentPathingNodes.data;  // BSPathingSolution::CurrentPathingNodes
    unsigned index;
    {
        FunctorGuard allocator(vtbl_1417e16e8, nodes);
        index = BSTArrayBase_AddUninitialized((unsigned*)&nodes->size, &allocator.f, nodes->capacity, kPathNodeSize);
    }
    if (index == 0xFFFFFFFF) return;
    PathingLocation argument(copy.made);
    BSPathBuilder_ctor_03cd0((char*)nodes->data + (size_t)kPathNodeSize * index, argument.made, (unsigned*)direction);
}

}  // namespace

// sub_1408df780  name: CombatPathBuilder::ConstructPath  // src: LE_MAP (?ConstructPath@CombatPathBuilder@@IAE_NPBVCombatNavmeshSearch@@@Z, matched by hand, confidence: high: takes the search, answers a bool, called by BuildDetailedPath)
// Makes the path to walk from the one that the search has found: smoothed, but still through the fixed points, or point by point.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char CombatPathBuilder::ConstructPath(char* search /* src: GUESS (medium) */) {
    SKD_FN(1408df780);
    FoundPath* const path = (FoundPath*)search;
    const unsigned kDontSmooth = 1 << 3;  // src: GUESS (low)
    if (this->request->flags & kDontSmooth || !bCombatPathSmoothing_Combat) {
        for (unsigned i = 0; i < path->points.size; ++i) AddPoint(this->solution, &path->points.data[i]);
        return true;
    }
    if (!path->fixedPoints.size) return CombatPathBuilderUtilities_SmoothPath(this, search, (char*)&path->points, (char*)&path->edges);
    unsigned first = 0;
    for (unsigned part = 0; part < path->fixedPoints.size + 1; ++part) {
        const unsigned last = part < path->fixedPoints.size ? IndexOf(path->points, path->fixedPoints.data[part]) : path->points.size - 1;
        if (!SmoothPart(this, path, first, last, part < path->fixedPoints.size)) return false;
        first = last;
    }
    return true;
}

// sub_1408dfd20  name: CombatPathBuilder::ConstructVirtualPath  // src: LE_MAP (?ConstructVirtualPath@CombatPathBuilder@@IAE_NABUBSScrapNavmeshInfoPath@@ABVBSPathingLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408dfd20: populates a small array of 0x38-byte path segments from a node/edge list
bool CombatPathBuilder::ConstructVirtualPath(Opaque_1408dfd20_input__p* input__p, void* outResult /* src: GUESS (low) */) {
    SKD_FN(1408dfd20);
    InputData* input /* src: GUESS (medium) */ = (InputData*)input__p;
    uint32_t i = 0;  // src: GUESS (high)
    if (input->count - 1 != 0) {
        do {
            if (input->edges[i]) {
                Elem30 elems[2];  // src: GUESS (medium)
                RefObj* edge0 = input->edges[i];  // src: GUESS (medium)
                if (!((bool (*)(RefObj*, Elem30*))((const BSPathingDoor_vtbl*)edge0->vftable)->GetThisSideDoorLoc)(edge0, &elems[0])) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSPathingSolution_Clear(this->solution);
                    return false;
                }
                RefObj* edge1 = input->edges[i];  // src: GUESS (medium)
                if (!((bool (*)(RefObj*, Elem30*))((const BSPathingDoor_vtbl*)edge1->vftable)->GetOtherSideDoorLoc)(edge1, &elems[1])) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSPathingSolution_Clear(this->solution);
                    return false;
                }

                {
                    BSPathingSolution* mgr = this->solution;  // src: GUESS (medium)
                    Opaque_1408dfd20_node0* node0 = (Opaque_1408dfd20_node0*)input->nodes[i];  // src: GUESS (medium)
                    SmartPtr spEdge(input->edges[i]);  // src: GUESS (medium)
                    float entryX = elems[0].x;  // src: GUESS (low)
                    float entryY = elems[0].y;  // src: GUESS (low)
                    float entryZ = elems[0].z;  // src: GUESS (low)

                    Struct_1408dfd20_arr* arr = (Struct_1408dfd20_arr*)&mgr->virtualNodeCapacity;  // src: GUESS (medium)
                    unsigned idx;  // src: GUESS (medium)
                    {
                        AllocFunctor fn(arr);  // src: GUESS (medium)
                        unsigned cap = *(unsigned*)arr & 0x7FFFFFFFu;  // src: GUESS (medium)
                        idx = BSTArrayBase_AddUninitialized(&((Struct_1408dfd20_arr_2*)arr)->nodeCount, (IAllocatorFunctor*)&fn, cap, 0x38);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        SmartPtr spArg(spEdge);  // src: GUESS (medium)
                        float pt[4];  // src: GUESS (medium)
                        pt[0] = entryX;
                        pt[1] = entryY;
                        pt[2] = entryZ;
                        char* base = (*(int*)arr < 0) ? (char*)&arr->nodes : arr->nodes;  // src: GUESS (medium)
                        BSVirtualPathingNode_ctor_03890((char*)&((Struct_1404fae40_a0_el*)base)[(size_t)idx], node0, (unsigned int*)pt, &spArg);
                    }
                }

                {
                    Opaque_1408dfd20_node1* node1 = (Opaque_1408dfd20_node1*)input->nodes[i + 1];  // src: GUESS (medium)
                    BSPathingSolution* mgr = this->solution;  // src: GUESS (medium)
                    float exitX = elems[1].x;  // src: GUESS (low)
                    float exitY = elems[1].y;  // src: GUESS (low)
                    float exitZ = elems[1].z;  // src: GUESS (low)

                    Struct_1408dfd20_arr* arr = (Struct_1408dfd20_arr*)&mgr->virtualNodeCapacity;  // src: GUESS (medium)
                    unsigned idx;  // src: GUESS (medium)
                    {
                        AllocFunctor fn(arr);  // src: GUESS (medium)
                        unsigned cap = *(unsigned*)arr & 0x7FFFFFFFu;  // src: GUESS (medium)
                        idx = BSTArrayBase_AddUninitialized(&((Struct_1408dfd20_arr_2*)arr)->nodeCount, (IAllocatorFunctor*)&fn, cap, 0x38);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        float pt[4];  // src: GUESS (medium)
                        pt[0] = exitX;
                        pt[1] = exitY;
                        pt[2] = exitZ;
                        char* base = (*(int*)arr < 0) ? (char*)&arr->nodes : arr->nodes;  // src: GUESS (medium)
                        BSVirtualPathingNode_ctor_03960((char*)&((Struct_1404fae40_a0_el*)base)[(size_t)idx], (unsigned*)pt, node1);
                    }
                }
            } else if (i != 0) {
                Opaque_1408dfd20_node* node = (Opaque_1408dfd20_node*)input->nodes[i];  // src: GUESS (medium)
                BSPathingSolution* mgr = this->solution;  // src: GUESS (medium)
                Struct_1408dfd20_arr* arr = (Struct_1408dfd20_arr*)&mgr->virtualNodeCapacity;  // src: GUESS (medium)
                unsigned idx;  // src: GUESS (medium)
                {
                    AllocFunctor fn(arr);  // src: GUESS (medium)
                    unsigned cap = *(unsigned*)arr & 0x7FFFFFFFu;  // src: GUESS (medium)
                    idx = BSTArrayBase_AddUninitialized(&((Struct_1408dfd20_arr_2*)arr)->nodeCount, (IAllocatorFunctor*)&fn, cap, 0x38);
                }
                if (idx != 0xFFFFFFFFu) {
                    char* base = (*(int*)arr < 0) ? (char*)&arr->nodes : arr->nodes;  // src: GUESS (medium)
                    BSVirtualPathingNode_ctor_03770((char*)&((Struct_1404fae40_a0_el*)base)[(size_t)idx], (unsigned int*)node);
                }
            }
            ++i;
        } while (i < input->count - 1);
    }

    PathBuilderFlight_AppendWaypoint((char*)this->solution, outResult);
    return true;
}

// sub_1408e3850  name: CombatPathBuilder::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathBuilder@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatPathBuilder)
// sub_1408e3850: deleting-dtor shape. Calls sub_1408decc0(this); if (flags & 1) sub_1415a743c(this, 0x50); returns this.
CombatPathBuilder* CombatPathBuilder::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e3850);
    this->Destruct();
    // bit 0 of flags requests the free of the object's storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1408df2b0  name: CombatPathBuilder::FindCloseLocation  // src: FO4_PDB (order: between 1408def00 and 1408e00c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 200, here 325)
// sub_1408df2b0: queries scrap array of entries via sub_1408def00 and copies first matching entry (sub_14086a3f0) into out Rec
unsigned int CombatPathBuilder::FindCloseLocation(Struct_1408df2b0* target /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(1408df2b0);
    Rec* out /* src: GUESS (high) */ = (Rec*)out__p;
    LocalScrapArray arr;  // src: GUESS (high)
    // gather candidate entries into arr (CombatNavmeshSearch::FindCandidates)
    bool res = CombatPathBuilder_FindCloseEdges(this, target, radius, (char*)&arr) != 0;  // src: GUESS (high)
    if (res) {
        unsigned int i = 0;  // src: GUESS (high)
        if (arr.alloc.size != 0) {
            // scan for the first entry passing the predicate; stop early when exhausted
            while (!CombatUtils_IsWithinCylinder(target, arr.data[i].c, this->request->actorAttributes.height, radius)) {
                if (++i >= arr.alloc.size)
                    return res;
            }
            Elem* e = &arr.data[i];  // src: GUESS (high)
            TempRec tmp(e->c, e->a, e->b);  // src: GUESS (high)
            // copy the matched entry into the caller's Rec
            BSPathingLocation_assign(out, (const Rec*)&tmp);
            res = true;
        }
    }
    return res;
}

// sub_1408df400  name: CombatPathBuilder::CheckNavmeshPath  // src: LE_MAP (?CheckNavmeshPath@CombatPathBuilder@@QAE_NAAVBSPathingLocation@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408df400: checks line-of-sight and radius constraints between two points on navmesh
bool CombatPathBuilder::CheckNavmeshPath(float* startPos /* src: GUESS (medium) */, float* endPos /* src: GUESS (medium) */) {
    SKD_FN(1408df400);
    CombatPathBuilderT* builder = (CombatPathBuilderT*)this;
    Struct_1408df400* pathRequest = builder->request;  // src: GUESS (confidence: medium)
    float maxRange = pathRequest->unkAC;  // src: GUESS (confidence: low)
    if (maxRange != kFloat_Max && maxRange > 0.0f) {
        float dx = pathRequest->unkA0 - endPos[0];
        float dy = pathRequest->unkA4 - endPos[1];
        float dz = pathRequest->unkA8 - endPos[2];
        if ((dx * dx + dy * dy + dz * dz) > (maxRange * maxRange)) {
            return false;
        }
    }

    ObstacleArray* obstacles = (ObstacleArray*)pathRequest->unk98;
    if (obstacles) {
        float diff[3];
        float dz = endPos[2] - startPos[2];
        float dy = endPos[1] - startPos[1];
        diff[0] = endPos[0] - startPos[0];
        diff[1] = dy;
        diff[2] = dz;

        LineSeg seg = {0, 0, 0};
        MakeSegment_PointAndDelta(&seg, startPos, diff);

        for (uint32_t i = 0; i < obstacles->count; ++i) {
            float* entry = &obstacles->data[9 * i];
            float r = entry[6];
            Sphere sph;
            sph.tag = g_InitCollisionPairDispatchTable_index;
            sph.x = entry[0];
            sph.y = entry[1];
            sph.z = entry[2];
            sph.r = r;
            if (sub_140565530(&seg, &sph)) {
                float sx = sph.x - startPos[0];
                float sy = sph.y - startPos[1];
                float sz = sph.z - startPos[2];
                if ((sx * sx + sy * sy + sz * sz) > (sph.r * sph.r)) {
                    return false;
                }
            }
        }
    }

    bool res = false;
    PathingPoint pt;
    CheckNavmeshPathFilter filter(builder->request);

    float radius = builder->request->unkC0;
    if (((bool (*)(void* builder, void* startPos, void* endPos, float a4, void* a5, void* a6, void* a7))BSPathing_CheckLineOfSightRadius)(BSPathing_pInstance, startPos, endPos, radius, &pt, &filter, nullptr)) {
        __m128 diffZ = _mm_set_ss(endPos[2] - pt.z);
        float absDiff = _mm_cvtss_f32(_mm_and_ps(diffZ, kMask_AllA));
        if (!(absDiff >= kFloat_180)) {
            res = true;
        }
    }

    return res;
}
