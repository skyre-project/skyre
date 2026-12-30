// BSPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathBuilder.h
#include "types/Pathing.h"
#include "types/BSPathingDoor.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/BSPathingLockData.h"
#include "types/Struct_141208400.h"
#include "types/PathingCell.h"
#include "types/Struct_141207b30.h"
#include "types/Struct_1411ff100.h"
#include "types/Struct_1411fee00.h"
#include "types/NavmeshPathResult.h"
#include "types/BSPathingLocation.h"
#include "types/BSNavmesh.h"
#include "types/BSPathingCell.h"
#include "types/BSPathingCellManager.h"
#include "types/Struct_141207fd0.h"
#include "types/Struct_141204a20.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/MemoryManager.h"
#include "types/PathingRequest.h"
#include "types/BSPathBuilder.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/NullPathBuilderTracker.h"
#include "types/BSPathingRequest.h"
#include <xmmintrin.h>
#include "types/BSNavmeshSearchFilters.h"
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Struct_1411b6600.h"
#include "types/Struct_140650a90.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSPathingSearchRayCast.h"
#include <stddef.h>
#include "types/Struct_1411f6c20.h"
#include "types/Struct_CombatNavmeshSearchT_unk28_el_2.h"
#include <string.h>

namespace {
// Struct_141204570_aspRequest: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141204570_aspRequest {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404fae40_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404fae40_a0_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_1408e0290_a1_el: the fields this code uses; src: SHAPE (17 accesses, class not known)
struct Struct_1408e0290_a1_el {
    unsigned char unk00[0x2B];          // 00
    signed char unk2B;                  // 2B
    unsigned char _pad_2C[0xC];         // 2C
};
}

namespace {
// Struct_1412055e0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1412055e0_data_el {
    unsigned char unk00[0x8];           // 00
    unsigned char isLoaded;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];          // 09
};
}

namespace {
// Struct_141204a20_unk10_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141204a20_unk10_el_2 {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_141204a20_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141204a20_unk10_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_141205d20_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141205d20_data_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_141205d20_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141205d20_data_el_b {
    unsigned char unk00[0x30];  // 00
};
}
namespace {
// Struct_141204a20_segment: the fields this code uses; src: SHAPE (class not known)
struct Struct_141204a20_segment {
    unsigned char unk00[0x48];  // 00
};
static_assert(sizeof(Struct_141204a20_segment) == 0x48, "Struct_141204a20_segment layout");
}

namespace {
// Struct_1412055e0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412055e0_rec {
    unsigned char _pad_0[0x8];
    unsigned char isLoaded[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412055e0_rec) == 0x10, "Struct_1412055e0_rec layout");
}

namespace {
// Struct_141205d20_seg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141205d20_seg {
    unsigned char _pad_0[0x2B];
    unsigned char flags;  // 2B  src: GUESS (medium)
};
static_assert(sizeof(Struct_141205d20_seg) == 0x2C, "Struct_141205d20_seg layout");
}

namespace {
// Struct_141205d20_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141205d20_data {
    unsigned char _pad_0[0x8];
    unsigned short handleFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141205d20_data) == 0xA, "Struct_141205d20_data layout");
}

namespace {
struct Struct_141208400_v7;
}
namespace {
// Struct_141208400_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141208400_request {
    unsigned char _pad_0[0x8];
    Struct_141208400_v7* searchInfo;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141208400_request) == 0x10, "Struct_141208400_request layout");
}

namespace {
// Struct_141208400_outPoints: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141208400_outPoints {
    unsigned char _pad_0[0x8];
    char* locations;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141208400_outPoints) == 0x20, "Struct_141208400_outPoints layout");
}

// Opaque_141207fd0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141207fd0_extra;

// Opaque_141204690_log: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141204690_log;

// Opaque_141204690_reqDestLog: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141204690_reqDestLog;

// Opaque_141204d70_errSink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141204d70_errSink;

// Opaque_141204d70_errSink2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141204d70_errSink2;

// Opaque_1412055e0_log: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412055e0_log;

// Opaque_141209ab0_log0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209ab0_log0;

// Opaque_141209ab0_log1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209ab0_log1;

// Opaque_141209ab0_log2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209ab0_log2;

namespace {
// Struct_141204d70_arr2Data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141204d70_arr2Data {
    void* door;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141204d70_arr2Data) == 0x8, "Struct_141204d70_arr2Data layout");
}

namespace {
// Struct_141208400_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141208400_elem {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141208400_elem) == 0x10, "Struct_141208400_elem layout");
}

namespace {
// Struct_141204d70_arr1Data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141204d70_arr1Data {
    void* startInfo;                        // 00  src: GUESS (medium)
    void* nextInfo;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141204d70_arr1Data) == 0x10, "Struct_141204d70_arr1Data layout");
}

namespace {
// Struct_141204d70_pathList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141204d70_pathList {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* slotBase;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x68];
    unsigned int count;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_141204d70_pathList) == 0x80, "Struct_141204d70_pathList layout");
}

namespace {
// Struct_141205880_prevRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141205880_prevRec {
    unsigned char _pad_0[0x18];
    void* linkedIds;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x2];
    unsigned short linkedIdCount;  // 22  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141205880_prevRec) == 0x28, "Struct_141205880_prevRec layout");
}

namespace {
// Struct_141208400_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141208400_v7 {
    void* navQuery;                        // 00  src: GUESS (low)
    unsigned short triIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141208400_v7) == 0x18, "Struct_141208400_v7 layout");
}
extern "C" char DAT_141ac2978[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" void* DAT_1431eccb8;
extern "C" unsigned char DAT_1420d4230;
extern "C" unsigned char DAT_143350a18;
extern "C" unsigned PathBuilderFlight_AppendWaypoint(char* self, void* src);  // 1404f3a10
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70d0(char* self, void* ctx);  // 1411b70d0
extern "C" unsigned int BSPathingLocation_ClearTriangleData(char* a);  // 1411b7d80
extern "C" char* FindTriangleForLocationWaterFilter_ctor(char* a, float b);  // 1411b8fb0
extern "C" long long IPathBuilderTracker_Message(void* self, long long fmt, ...);  // 141204450
extern "C" __int64 IPathBuilderTracker_Warning(NullPathBuilderTracker* self, const char* firstVararg, ...);  // 141204480
extern "C" __int64 IPathBuilderTracker_Error(NullPathBuilderTracker* self, void* fmt, ...);  // 1412044c0
extern "C" long long IPathBuilderTracker_MessageWithPathingLocation(void* self, long long a2, long long a3, ...);  // 141204500
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &tls_memContext;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" unsigned BSPathingSolution_AddVirtualPathingNode(Struct_141204a20* a1, float* pos, void* a3);  // 1404fae40
struct IAllocatorFunctor_141204d70;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_141204d70* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
struct ScrapArray_141204d70;
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_141204d70* arr);  // 140ce11f0
extern "C" void* BSScrapNavmeshInfoPath_ctor(char* self);  // 1411b8d60
extern "C" bool BSPathing_BuildNavmeshInfoPathUsingPrecomputedPaths(long long self, long long a2, long long a3, long long a4, long long a5, long long a6, long long outPath, int a8);  // 1411c0530
extern "C" void* BSVirtualPathingNode_ctor_03770(void* self, unsigned int* apNavMeshInfo);  // 141203770
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void sub_14120a2a0(char* self, void* a2, void* pos, void* objPtr);
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1418defb8[];
extern "C" long long DAT_1431ec8d8;
struct IAllocatorFunctor_141204d70 {
    void* vtbl;
    void* alloc;
};
struct ScrapArray_141204d70 {
    void* unk0;
    void* data;
    void* scrapAlloc;
    unsigned int size;
    unsigned int pad1C;
};
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct DoorLoc {
    float buf[12];
    __forceinline DoorLoc() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~DoorLoc() { BSPathingLocation_dtor_b6ab0(this); }
};

struct DoorPair {
    ScrapArray_141204d70 arr1;
    ScrapArray_141204d70 arr2;

    __forceinline DoorPair() {
        BSScrapNavmeshInfoPath_ctor((char*)this);
    }

    __forceinline ~DoorPair() {
        RefObj** p = (RefObj**)arr2.data;
        if (p) {
            unsigned int n = arr2.size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    RefObj* obj = *p;
                    if (obj) refs::Release((refs::CountedObject*)obj);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr2);
            arr2.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&arr2.size);
        if (arr1.data) {
            BSScrapArrayAllocator_Deallocate(&arr1);
            arr1.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&arr1.size);
    }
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

}
extern "C" char* BSPathingLocation_GetCell(char* entry /* src: GUESS (low) */);  // 1411b7070
extern "C" unsigned char BSVirtualPathingNode_IsVirtualTeleportDoorNode(char* self);  // 141203bc0
extern "C" void BSPathingSolution_ClearCurrentDetailedPath(void* p);  // 140502b10
extern "C" void BSPathing_AdjustPathStartTangent(void* rcx, BSPathingRequest* rdx, void* r8);  // 1411be520
extern "C" void BSPathing_AdjustPathEndTangent(void* rcx, BSPathingRequest* rdx, void* r8);  // 1411be5f0
extern "C" void sub_1411be7d0(void* rcx, void* rdx, float f);
extern "C" char DAT_1420d42a8;
extern "C" char DAT_141ac2be0[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141abd2d8[];
extern "C" void* DAT_143350938;
extern "C" int DAT_143350940;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" long long* BSPathingRequest_GetSingleton(void);  // 1411cc020
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b5d40();
namespace {
struct ScrapArr {  // BSScrapArray<12-byte element>
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct AllocFunctor {
    void* vtbl;
    void* array;
};

inline long long* GetTracker() {
    if (BSPathBuilder_GetNullPathTracker_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSPathBuilder_GetNullPathTracker_guard);
        if (BSPathBuilder_GetNullPathTracker_guard == -1) {
            g_NullPathBuilderTracker = NullPathBuilderTracker_vftable;
            crt_atexit(sub_1417b5d40);
            crt_Init_thread_footer(&BSPathBuilder_GetNullPathTracker_guard);
        }
    }
    return (long long*)&g_NullPathBuilderTracker;
}
}
extern "C" char vtbl_1417efb40[];
namespace {

struct IAllocatorFunctor_141205880 {
    void* vptr;
};

struct ScrapArray_141205880 {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct FunctorScope {
    void* vptr;
    void* alloc;

    __forceinline FunctorScope(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~FunctorScope() { vptr = vtbl_1417e1408; }
};

}
extern "C" void BSPathingLocation_ResolveNavMeshInfoOnly(char* a);  // 1411b7b20
namespace {

struct BaseScope {
    unsigned int size;
    unsigned int pad;
    __forceinline BaseScope() {
        BSTArrayBase_ctor((char*)&size);
        size = 0;
    }
    __forceinline ~BaseScope() {
        BSTArrayBase_dtor_e0ca0();
    }
};

// the {ScrapHeap, data, capacity} part of a BSScrapArray; BaseScope (the size) follows at +0x18. ScrapArray_141205880 itself
// already includes the size, so with it the size block landed at +0x20 (retail grows array+0x18)
struct ScrapHdr {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad14;
};

struct BoolScrapArray {
    ScrapHdr alloc;
    BaseScope base;

    __forceinline BoolScrapArray() {
        alloc.unk0 = 0;
        alloc.data = 0;
        alloc.cap = 0;
    }
    __forceinline ~BoolScrapArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_141204d70*)&alloc);
            base.size = 0;
        }
    }
};

static_assert(sizeof(BoolScrapArray) == 0x20, "BSScrapArray");

struct SpanItem {
    int start;
    int end;
    char flag;
};

struct OutArray {
    void* vptr;
    SpanItem* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

}
static inline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
extern "C" char DAT_1420d42d0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_1420d40c0;
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* p);  // 1411c1260
extern "C" void ReleasePathingReadLock(void* p);  // 1411c1290
extern "C" unsigned BSPathBuilder_BuildPathToNavMeshSearchStart(char* self, unsigned long long nodeIndex, void* out1, void* out2);  // 141207650
extern "C" unsigned BSPathBuilder_BuildPathFromNavMeshSearchGoal(BSPathBuilder* self, unsigned long long goalIndex, void* out1, void* out2);  // 141207840
extern "C" int BSPathBuilder_BuildStraightPathUsingRayCasts(BSPathBuilder* self, void* a2, void* a3, void* a4);  // 141207e10
extern "C" unsigned BSTArray_Add_f9830(char* self, void* a2, float* vec3);  // 1404f9830
extern "C" void BSPathingNode_SetActionAtNode(char* self, void* srcRef);  // 141204030
extern "C" char* BSPathingLocation_ctor_b6900(void* self, unsigned* src, char* owner, unsigned short handleFlags);  // 1411b6900
extern "C" void BSPathingLocation_ctor_b6600(void* dst, void* src);  // 1411b6600
extern "C" long long BSPathing_CheckLineOfSight_bae00(long long self, long long a2, long long a3, long long a4, long long a5);  // 1411bae00
extern "C" void BSPathBuilder_ClearPathEntries(void* arr);  // 14047c770
extern "C" void sub_141209ec0(void* obj);
namespace {
struct ScrapArr_141205d20 {  // BSScrapArray
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct AllocFunctor_141205d20 {
    void* vtbl;
    void* array;
};
union SearchBuf {  // a 0x30-byte path element, or (raycast result) a scrap array of them
    ScrapArr_141205d20 arr;
    char elem[0x30];
};

inline void InitArr(ScrapArr_141205d20& a) {
    a.alloc = 0;
    a.data = 0;
    a.cap = 0;
    BSTArrayBase_ctor((char*)&a.size);
}
inline void FreeArr(ScrapArr_141205d20& a) {
    if (a.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray_141204d70*)&a);
        a.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
// array of 0x30-byte path elements: destroy the elements, then free
inline void FreeElems(ScrapArr_141205d20& a) {
    if (a.data) {
        if (a.size) {
            char* p = a.data;
            unsigned long long n = a.size;
            do {
                BSPathingLocation_dtor_b6ab0(p);
                p += 0x30;
                --n;
            } while (n);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray_141204d70*)&a);
        a.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
// path-node table of the request: 0x38-byte nodes behind a small-array header at +0x10
inline char* NodeBase(BSPathBuilder* a1) {
    Struct_141204a20* h = (Struct_141204a20*)a1->solution;
    return ((int)h->virtualNodeCapacity >= 0) ? (char*)h->virtualNodes : (char*)&h->virtualNodes;
}
inline void Log(char* a1, const char* msg) {
    ((long long (*)(void* log, const char* fmt, ...))IPathBuilderTracker_Message)(((BSPathBuilder*)a1)->GetNullPathTracker(), msg);
}
// last path segment of the request (0x48-byte records at +0x90, count at +0xa0), or null
inline char* LastSeg(Struct_141204a20* h) {
    unsigned n = h->pathNodeCount;
    return n ? (char*)&((Struct_141204a20_segment*)h->pathNodes)[n - 1] : 0;
}
}
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" unsigned BSPathing_FindClosestEdges(__int64 self, char* a2, int a3, __int64 a4);  // 1411b94c0
extern "C" unsigned BSPathBuilder_BuildPathToValidNavMeshTriangle(char* self, char* req, char* out, unsigned char a4, __int64 a5);  // 141207b30
extern "C" char BSPathBuilder_FindEntryPoint(BSPathBuilder* self, Struct_141207fd0* queryPos, Struct_141207fd0* srcLoc, void* outLoc);  // 1412086d0
extern "C" unsigned BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add(char* self, void* a2);  // 14120a020
namespace {

struct TempNode {
    char buf[0x38];
    __forceinline TempNode() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~TempNode() { BSPathingLocation_dtor_b6ab0(this); }
};

}
extern "C" int BSPathingSolution_GetVirtualPathingNodeIndex(void* arr, void* node);  // 14120a560
extern "C" char BSPathBuilder_FindNearestOpenEdge(BSPathBuilder* self, void* location, void* queryPoint, void* a4, bool flag);  // 141209550
extern "C" char DAT_141ac3570[];
extern "C" char DAT_141ac35f0[];
extern "C" char DAT_141ac3660[];
namespace {
__forceinline unsigned findIdx(char* table /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */) {
    unsigned count = *(unsigned*)(table + 0x80);  // src: GUESS (low)
    if (count) {
        unsigned i = 0;
        do {
            char* base = (*(int*)(table + 8) >= 0) ? *(char**)(table + 0x10) : (table + 0x10);
            if (base + 0x38 * i == node) return i;
        } while (++i < count);
    }
    return 0xFFFFFFFFu;
}
}
struct V3_1411df7f0 {
    float x, y, z;
};
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" bool BSPathingQueue_GetFirst(char* a, char* b);  // 1411eaaa0
extern "C" void BSNavmeshMath_ProjectPointOntoSegment_f8f00(float* a1, float* a2, float* a3, float* a4);  // 1411f8f00
extern "C" V3_1411df7f0 DAT_1420ced88;
extern "C" float DAT_14193fa40;
extern "C" float DAT_141b5bf44;
extern "C" float DAT_141824804;
extern "C" float DAT_141b5bde4;
namespace {

struct Item_1411b6900 {
    char data[0x30];
    __forceinline Item_1411b6900(const V3_1411df7f0& pos, char* a3, unsigned short tri) {
        BSPathingLocation_ctor_b6900(this, (unsigned*)&pos, a3, tri);
    }
    __forceinline ~Item_1411b6900() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};

}
extern "C" void sub_1404ee980(void* unused, long long* o);
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" bool BSPathingLocation_GetNavMeshAndTriangle_b6ec0(char* self, char* a2, unsigned short* outValue);  // 1411b6ec0
extern "C" void INavmeshSearchFilterSet_dtor(void** a);  // 1411fede0
extern "C" BSNavmeshSearchFilters* BSNavmeshSearchFilters_ctor(char* self, char* request, void* navmesh, void* a4);  // 1411fee00
extern "C" char* BSNavmeshSearch_ctor(char* self);  // 1411ff670
extern "C" void BSNavmeshSearch_dtor(void** a);  // 1411ff770
extern "C" bool BSNavmeshSearch_BuildNodePath(char* self, char* start, char* goal, long long triangles, long long edges, long long filters);  // 1411ff790
namespace {

struct RefObj_141209ab0 {
    void (**vtbl)(RefObj_141209ab0*, unsigned int);
    volatile long refCount;
};

struct NavPoint {
    void* mesh;
    unsigned short tri;
    unsigned short pad[3];
    float x;
    float y;
    float z;
    unsigned int pad2;
};

struct SubBase {
    void* p0;
    void* p1;
    __forceinline ~SubBase() {
        INavmeshSearchFilterSet_dtor(&p0);
    }
};

struct ScrapRefArray {
    int cap;
    int pad0;
    RefObj_141209ab0* inlineBuf[32];
    unsigned int size;
    unsigned int pad1;
    void* alloc;

    __forceinline ~ScrapRefArray() {
        RefObj_141209ab0** p;
        if (cap < 0) {
            p = inlineBuf;
        } else {
            p = *(RefObj_141209ab0***)inlineBuf;
            if (!p) {
                ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&size);
                return;
            }
        }
        unsigned int n = size;
        if (n) {
            uint64_t cnt = n;
            do {
                RefObj_141209ab0* obj = *p;
                if (obj) {
                    if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                }
                ++p;
                --cnt;
            } while (cnt);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&size);
    }
};

struct RefPtrHolder {
    char pad[0x10];
    RefObj_141209ab0* ptr;
    char pad2[0x18];

    __forceinline ~RefPtrHolder() {
        RefObj_141209ab0* c = ptr;
        if (c) {
            if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((PolymorphicObject*)c)->DeletingDtor(1);
            }
        }
    }
};

struct ScrapPodArray {
    int cap;
    int pad0;
    void* data;
    char inlineStorage[0x38];
    int size;
    int pad1;
    void* alloc;

    __forceinline ~ScrapPodArray() {
        if (cap >= 0 && !data) {
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&size);
            return;
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&size);
    }
};

struct TreeHolder {
    long long* root;
    long long pad;

    __forceinline ~TreeHolder() {
        sub_1404ee980(&root, root);
    }
};

struct SearchContext {
    SubBase base;
    ScrapRefArray arr1;
    RefPtrHolder refH;
    ScrapPodArray arr2;
    TreeHolder tree;

    __forceinline SearchContext(char* a2, void* a3, void* a4) {
        BSNavmeshSearchFilters_ctor((char*)this, a2, a3, a4);
    }
    __forceinline ~SearchContext() {}
};

struct AStarSolver {
    void* data[54];

    __forceinline AStarSolver() {
        BSNavmeshSearch_ctor((char*)this);
    }
    __forceinline ~AStarSolver() {
        BSNavmeshSearch_dtor(data);
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
namespace {
// Struct_141207b30_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141207b30_old {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141207b30_old) == 0xC, "Struct_141207b30_old layout");
}
namespace {
// Struct_141207b30_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141207b30_out {
    unsigned char _pad_0[0x8];
    char* locations;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141207b30_out) == 0x20, "Struct_141207b30_out layout");
}
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance();  // 140ec3870
extern "C" Struct_140650a90* BSPathManager_GetSingleton();  // 1404d45c0
extern "C" unsigned BSPathManager_GetRayCastPathToNavMesh(void* mgr, char* owner, char* a5, char* req, char* out, unsigned char a4);  // 1411f36e0
extern "C" void* BSPathingLocation_assign(void* dst, const void* src);  // 1411b6ae0
extern "C" void* BSTArrayHeapAllocator_ctor(void* alloc);  // 140ce0cb0
extern "C" void PathingRequestClosestGoal_dtor(void* arr);  // 1404f3660
extern "C" void BSTArray_CopyAssign_e2eb0(char* src, void* dstArr);  // 1408e2eb0
extern "C" void BSRayCastPathRequest_dtor(void* req);  // 1408e3420
extern "C" BSPathingSearchRayCast* BSPathingSearchRayCast_ctor(void* search);  // 14123fd30
extern "C" void BSPathingSearchRayCast_dtor(void* search);  // 14123fdd0
extern "C" unsigned BSPathingSearchRayCast_BuildPath(void* search, void* req, void* outState);  // 14123fe30
extern "C" void BSTArray_CopyTo_f6c20(void* resultArr, char* out);  // 1411f6c20
extern "C" bool BSPathingSearchRayCast_FindClosestOpenEdge(BSPathBuilder* self, void* reqByValue, void* out, unsigned char a4);  // 141209150
extern "C" unsigned char DAT_1420d4278;
namespace {
struct Rec {  // 0x30
    char d[0x30];
    __forceinline Rec() { BSPathingLocation_ctor_b65c0(d); }
    __forceinline ~Rec() { BSPathingLocation_dtor_b6ab0(d); }
};

struct ArrRaw {  // BSTArray: {data, cap} + {size}
    char d[0x18];
};

struct Arr {
    ArrRaw a;
    __forceinline Arr() {
        BSTArrayHeapAllocator_ctor(a.d);
        ((void* (*)(void* size))BSTArrayBase_ctor)(a.d + 0x10);
    }
    __forceinline ~Arr() { PathingRequestClosestGoal_dtor(a.d); }
};

struct Req {  // 0x88, destroyed as a whole by sub_1408e3420
    unsigned flag;
    char* ptr;                          // +0x08 refcounted (count at +8)
    char rec1[0x30];                    // +0x10
    char rec2[0x30];                    // +0x40
    ArrRaw arr;                         // +0x70
    __forceinline Req() {
        ptr = 0;
        BSPathingLocation_ctor_b65c0(rec1);
        BSPathingLocation_ctor_b65c0(rec2);
        BSTArrayHeapAllocator_ctor(arr.d);
        ((void* (*)(void* size))BSTArrayBase_ctor)(arr.d + 0x10);
    }
    __forceinline ~Req() { BSRayCastPathRequest_dtor(this); }
};
static_assert(offsetof(Req, ptr) == 0x08, "ptr");
static_assert(offsetof(Req, rec1) == 0x10, "rec1");
static_assert(offsetof(Req, rec2) == 0x40, "rec2");
static_assert(offsetof(Req, arr) == 0x70, "arr");
static_assert(sizeof(Req) == 0x88, "Req");

struct Search {
    char d[0xD0];
    __forceinline Search() { BSPathingSearchRayCast_ctor(d); }
    __forceinline ~Search() { BSPathingSearchRayCast_dtor(d); }
};

struct Functor {  // retail {vtable, array} pair
    void* vtbl;
    char* arr;
};

struct ByValue {
    char d[0x30];
};
}
struct BSPathingSearchRayCast;
// Opaque_141207e10_reqA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141207e10_reqA;
// Opaque_141207e10_reqB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141207e10_reqB;
struct Rec_141207e10;
extern "C" unsigned int BSPathManager_GetRayCastPath(void* a, void* b, void* c, void* d, void* e);  // 1411f3580
namespace {
struct Cnt {
    void** vt;
    volatile long rc;
};
// retail object 0x90 at rsp0-0x178: {state, ptr} + two navmesh locations (+0x10, +0x40) + an array (+0x70) and its
// size block (+0x80); sub_14123fe30 / sub_1408e3420 use it to +0x84
struct Frame {
    int state;
    int pad;
    Cnt* ptr;
    char objA[48];
    char objB[48];
    char v22[16];
    char v23[16];
};
static_assert(sizeof(Frame) == 0x90, "retail size");
// retail object 0x28 at rsp0-0x1a0: v15 + array v16 (+0x8) + its size block v17 (+0x18); sub_14123fe30 writes via r8
struct Out {
    char v15[8];
    char v16[16];
    char v17[16];
};
}
struct BSPathingRequest;
namespace {
}
extern "C" bool BSPathing_BuildStraightPath(void* self, void* startPos, void* goalPos, BSPathingRequest* request, void* a5, void* a6);  // 1411be8f0
extern "C" void* vtbl_1418de280[];
extern "C" void* vtbl_1418fc068[];
extern "C" void* vtbl_141ac3430[];
struct IAllocatorFunctor_141209920 {
    void** vptr;
};
namespace {
struct FilterEntry {
    unsigned int flag;
    unsigned int f1;
    unsigned int f2;
    unsigned int f3;
};

struct SmallAllocFunctor : IAllocatorFunctor_141209920 {
    void* alloc;
    __forceinline SmallAllocFunctor(void* a) {
        vptr = vtbl_1418de280;
        alloc = a;
    }
};

struct SmallFilterArray {
    int capacity;
    int pad0;
    union {
        FilterEntry* heapData;
        char inlineData[64];
    };
    unsigned int size;
    unsigned int pad1;
    unsigned int flagsLo;
    unsigned int flagsHi;

    __forceinline SmallFilterArray() : capacity(static_cast<int>(0x80000000u)) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
        *reinterpret_cast<unsigned long long*>(&flagsLo) = 0;
    }
    __forceinline ~SmallFilterArray() {
        if (capacity < 0 || heapData != nullptr) {
            ((void (*)(void* rec))BSTSmallArrayHeapAllocatorCore_Deallocate)(&capacity);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct FilterAdapter {
    void** vptr;
    void* arrayPtr;
    __forceinline FilterAdapter(void* arr) : vptr(vtbl_141ac3430), arrayPtr(arr) {}
    __forceinline ~FilterAdapter() { vptr = vtbl_1418fc068; }
};
}
struct IPathSmootherRayCast;
struct NiPoint3;
struct PathSmootherRayCastUsePreferredTris;
// Opaque_141209dd0_extra2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209dd0_extra2;
// Opaque_141209dd0_extra3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209dd0_extra3;
// Opaque_141209dd0_extra4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209dd0_extra4;
// Opaque_141209dd0_extra5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209dd0_extra5;
// Opaque_141209dd0_extra6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141209dd0_extra6;
namespace {
}
extern "C" PathSmootherRayCastUsePreferredTris* PathSmootherRayCastUsePreferredTris_ctor(void* a, void* b);  // 14120aa80
extern "C" void IPathSmootherRayCast_dtor_0aaa0(void* a);  // 14120aaa0
extern "C" unsigned int BSPathingRequest_GetSmoothingParameters(BSPathingRequest* a, void* b);  // 1411cbfd0
extern "C" unsigned char BSPathing_PiecewiseSmoothPath(void* a, BSPathingRequest* b, void* c, IPathSmootherRayCast* d, const NiPoint3* e, const NiPoint3* f, long long g, const void* h, const void* i);  // 1411bef90
namespace {
struct ReleaseGuard {
    void** p;
    ~ReleaseGuard() { IPathSmootherRayCast_dtor_0aaa0(p); }
};
}
struct BSNavmesh;
namespace {
// Struct_141209550_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141209550_data_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141209550_data_el) == 0x10, "Struct_141209550_data_el layout");
}
namespace {
struct Rec_141209550;
struct ScrapArray_141209550;
}
extern "C" unsigned int* BSPathingLocation_ctor_b6810(void* self, const NiPoint3* key, void* ref);  // 1411b6810
extern "C" bool BSPathingLocation_GetNavMeshInfos(void* self, void* a2);  // 1411b6df0
extern "C" long long* BSNavmesh_GetEdgeVertices_df780(BSNavmesh* self, void* out, unsigned short tri, unsigned int i);  // 1411df780
extern "C" char BSNavmesh_FindClosestOpenEdgeForLocation(void* self, void* pos, float radius, void* outTriangle, void* outEdge, char a6);  // 1411e3570
extern "C" char BSNavmeshMath_Find2DIntersection_fb320(void* a1, void* a2, void* a3, void* a4, void* a5);  // 1411fb320
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Vec3 {
    float x, y, z;
};

struct ScrapArray_141209550 {
    void* allocator;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;  // retail: the size block is at +0x18 (sub_1411b6df0 fills it through the array pointer)
    unsigned int pad1c;

    __forceinline ScrapArray_141209550() : allocator(0), data(0), capacity(0) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
    __forceinline ~ScrapArray_141209550() {
        if (data) {
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Helper44 {
    char buf[48];
    __forceinline Helper44(float* key, char** ref) {
        BSPathingLocation_ctor_b6810(buf, (const NiPoint3*)key, ref);
    }
    __forceinline ~Helper44() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

struct Helper45 {
    char buf[104];
    __forceinline Helper45(Vec3* pt, char* nav, unsigned short tri) {
        ((char* (*)(void* self, void* a2, void* a3, unsigned short a4))BSPathingLocation_ctor_b6900)(buf, pt, nav, tri);
    }
    __forceinline ~Helper45() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

}

// sub_141204570  name: BSPathBuilder::BSPathBuilder  // src: FO4_PDB (BSPathBuilder::BSPathBuilder, name bridge: our GUESS name, sim 0.68, call graph consistent)
BSPathBuilder* BSPathBuilder::Construct(PathingRequest** aspRequest /* name src: FO4_PDB */, volatile long** aspSolution /* name src: FO4_PDB */) {
    SKD_FN(141204570);
    *(void**)this = BSPathBuilder_vftable;
    this->request = *aspRequest;
    if (*aspRequest)
        _InterlockedIncrement((volatile long*)&((Struct_141204570_aspRequest*)(*aspRequest))->refCount[0]);
    *(void**)&this->solution = (void*)*aspSolution;
    if (*aspSolution)
        _InterlockedIncrement(*aspSolution);
    // Lazily initialise the memory manager singleton once.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Cached ScrapHeap lookup result, stored at +0x18.
    *(ScrapHeap**)&this->scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    this->pathUpdate = 0;
    return this;
}

// sub_141204690  name: BSPathBuilder::BuildPath  // src: FO4_PDB (order: between 141204600 and 141204a20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1176, here 900)
// sub_141204690: builds high-level and detailed navmesh path between origin and destination
unsigned int BSPathBuilder::BuildPath_141204690() {
    SKD_FN(141204690);
    TagScope tag(0x4E);
    bool res = false;  // src: GUESS (medium) (result flag returned on every path)

    PathingRequest* req = this->request;  // src: GUESS (medium) (PathingRequest* base, kept as char* for byte offsets)
    if (!req || !this->solution)
        return (unsigned int)(bool)(res);

    BSPathingLocation_ClearTriangleData((char*)&req->start);
    BSPathingLocation_ClearTriangleData((char*)&this->request->goal.location);

    char originNavBuf[24];  // src: GUESS (low) (scratch buffer for origin lookup)
    char destNavBuf[24];  // src: GUESS (low) (scratch buffer for destination lookup)

    BSPathingCellManager* nav = (BSPathingCellManager*)BSPathingCellManager_pInstance;  // src: GUESS (low) (global interface object)
    float originHeight = nav->GetWaterHeight(&this->request->start);  // src: GUESS (low)
    FindTriangleForLocationWaterFilter_ctor(originNavBuf, originHeight);

    nav = (BSPathingCellManager*)BSPathingCellManager_pInstance;
    float destHeight = nav->GetWaterHeight(&this->request->goal.location);  // src: GUESS (low)
    FindTriangleForLocationWaterFilter_ctor(destNavBuf, destHeight);

    if (this->solution->virtualNodeCount == 0) {
        unsigned int* originNavmesh = nullptr;  // src: GUESS (medium) (navmesh id pointer for origin)
        unsigned int* destNavmesh = nullptr;  // src: GUESS (medium) (navmesh id pointer for destination)

        IPathBuilderTracker_Message(this->GetNullPathTracker(), (long long)"Building New Path");
        PathingRequest* reqOrigin = this->request;  // src: GUESS (low)
        IPathBuilderTracker_MessageWithPathingLocation(this->GetNullPathTracker(), (long long)&reqOrigin->start, (long long)"Request Origin: ");
        PathingRequest* reqDest = this->request;  // src: GUESS (low)
        IPathBuilderTracker_MessageWithPathingLocation(this->GetNullPathTracker(), (long long)(&reqDest->goal.location), (long long)"Request Destination: ");
        IPathBuilderTracker_Message(this->GetNullPathTracker(), (long long)"Resolving Navmesh Infos");

        if (BSPathingLocation_ResolveNavMeshInfo_b70d0((char*)&this->request->start, originNavBuf))
            originNavmesh = (unsigned int*)BSPathingLocation_GetBestNavMeshInfo((char*)&this->request->start);
        if (BSPathingLocation_ResolveNavMeshInfo_b70d0((char*)&this->request->goal.location, destNavBuf))
            destNavmesh = (unsigned int*)BSPathingLocation_GetBestNavMeshInfo((char*)&this->request->goal.location);

        PathingRequest* reqOriginLog = this->request;  // src: GUESS (low)
        IPathBuilderTracker_MessageWithPathingLocation(this->GetNullPathTracker(), (long long)&reqOriginLog->start, (long long)"Request Origin: ");
        Opaque_141204690_reqDestLog* reqDestLog = (Opaque_141204690_reqDestLog*)&this->request->goal.location;  // src: GUESS (low)
        IPathBuilderTracker_MessageWithPathingLocation(this->GetNullPathTracker(), (long long)reqDestLog, (long long)"Request Destination: ");

        if (originNavmesh && destNavmesh) {
            if (originNavmesh == destNavmesh) {
                unsigned int id = *originNavmesh;  // src: GUESS (medium) (navmesh form id for log)
                IPathBuilderTracker_Message(this->GetNullPathTracker(), (long long)"Start and Goal are on the same Navmesh: 0x%08x", id);
                PathBuilderFlight_AppendWaypoint((char*)this->solution, &this->request->start);
                PathBuilderFlight_AppendWaypoint((char*)this->solution, &this->request->goal.location);
            } else {
                IPathBuilderTracker_Message(this->GetNullPathTracker(), (long long)"Start and Goal are on different Navmeshes");
                if (!this->BuildNavMeshInfoPath((long long)originNavmesh, (long long)destNavmesh)) {
                    IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(), "NavmeshInfo Search Failed");
                    goto fail_high;
                }
                unsigned int count = this->solution->virtualNodeCount;  // src: GUESS (medium) (virtual navmesh info count)
                IPathBuilderTracker_Message(this->GetNullPathTracker(), (long long)"NavmeshInfo Search Succeeded and returned %d virtual navmesh infos", count);
            }
            if (this->solution->virtualNodeCount > 1u)
                goto ok_high;
        } else if (bCreateDebugInfo_Pathfinding || BSPathBuilder_bCreateDebugText) {
            Opaque_141204690_log* log = (Opaque_141204690_log*)this->GetNullPathTracker();
            const char* msg;  // src: GUESS (medium) (diagnostic message)
            if (originNavmesh)
                msg = "Goal Location is not on the navmesh";
            else if (destNavmesh)
                msg = "Start Location is not on the navmesh";
            else
                msg = "Neither Start or Goal Locations are on the navmesh";
            IPathBuilderTracker_Warning((NullPathBuilderTracker*)log, msg);
        }

    fail_high:
        res = false;
        IPathBuilderTracker_Error((NullPathBuilderTracker*)this->GetNullPathTracker(), "Cannot build High-level path");
        if (!this->solution->isIncomplete)
            return (unsigned int)(bool)(res);
        goto detailed;
    }

    BSPathingLocation_ResolveNavMeshInfo_b70d0((char*)&this->request->start, originNavBuf);
    BSPathingLocation_ResolveNavMeshInfo_b70d0((char*)&this->request->goal.location, destNavBuf);

ok_high:
    res = true;

detailed:
    IPathBuilderTracker_Message(this->GetNullPathTracker(), (long long)"Building Detailed Path");
    res = res && (this->BuildDetailedPath(0) != 0);
    return (unsigned int)(bool)(res);
}

// sub_141204d70  name: BSPathBuilder::BuildNavMeshInfoPath  // src: LE_MAP (?BuildNavMeshInfoPath@BSPathBuilder@@AAE_NPBVBSNavmeshInfo@@0@Z, matched by unique string "Found an invalid Teleport Door location")
// sub_141204d70: builds pathing/teleport door path and populates door transitions
bool BSPathBuilder::BuildNavMeshInfoPath(long long a2 /* src: GUESS (low) */, long long a3 /* src: GUESS (low) */) {
    SKD_FN(141204d70);
    DoorPair pair;
    RefObj* doorRef = nullptr;  // src: GUESS (medium) ref held for the call
    RefGuard guard;

    PathingRequest* req = this->request;  // src: GUESS (medium) PathingRequest data
    if ((req->actorAttributes.data & 0xC) != 8) {
        BSPathingLockData* refObj = req->actorAttributes.lockData;  // src: GUESS (medium)
        if (refObj) {
            doorRef = (RefObj*)refObj;
            _InterlockedIncrement(&*(volatile long*)&refObj->_refCount);
            guard.p = (RefObj*)refObj;
            req = this->request;
        }
    }

    bool ok = BSPathing_BuildNavmeshInfoPathUsingPrecomputedPaths(  // src: GUESS (medium) path validity result
        BSPathing_pInstance,
        (long long)doorRef,
        (long long)&req->start,
        a2,
        (long long)(&req->goal.location),
        a3,
        (long long)&pair,
        (req->actorAttributes.data & 0xC) == 4);

    if (pair.arr1.size >= 2) {
        PathBuilderFlight_AppendWaypoint((char*)this->solution, &this->request->start);
        Struct_141204d70_arr2Data* arr2Data = (Struct_141204d70_arr2Data*)pair.arr2.data;  // src: GUESS (medium) door objects
        Struct_141204d70_arr1Data* arr1Data = (Struct_141204d70_arr1Data*)pair.arr1.data;  // src: GUESS (medium) door path entries
        if (arr2Data->door) {
            DoorLoc loc1;
            DoorLoc loc2;
            void* door = arr2Data->door;
            unsigned char (**vt)(void*, void*) = *(unsigned char (***)(void*, void*))door;
            if (((unsigned char (*)(void*, void*))((const BSPathingDoor_vtbl*)vt)->GetThisSideDoorLoc)(door, &loc1) && ((unsigned char (*)(void*, void*))((const BSPathingDoor_vtbl*)vt)->GetOtherSideDoorLoc)(door, &loc2)) {  // class: GUESS (confidence: medium) (read, not recorded)
                sub_14120a2a0((char*)this->solution, arr1Data->startInfo, &loc1, arr2Data);
                BSPathingSolution_AddVirtualPathingNode(this->solution, loc2.buf, arr1Data->nextInfo);
            } else {
                Opaque_141204d70_errSink* errSink = (Opaque_141204d70_errSink*)this->GetNullPathTracker();  // src: GUESS (medium) log sink
                IPathBuilderTracker_Error((NullPathBuilderTracker*)errSink, "Found an invalid Teleport Door location");
                ok = false;
            }
        }

        bool allValid = true;  // src: GUESS (medium) cleared on any invalid door
        unsigned int idx = 1;  // src: GUESS (medium) loop index over doors
        if (pair.arr1.size - 1 > 1) {
            do {
                if (!allValid)
                    break;
                void** curArr2 = (void**)pair.arr2.data;  // src: GUESS (low)
                if (curArr2[idx]) {
                    DoorLoc loc3;
                    DoorLoc loc4;
                    void* door = curArr2[idx];  // src: GUESS (low)
                    unsigned char (**vt)(void*, void*) = *(unsigned char (***)(void*, void*))door;
                    if (((unsigned char (*)(void*, void*))((const BSPathingDoor_vtbl*)vt)->GetThisSideDoorLoc)(door, &loc3)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        door = ((void**)pair.arr2.data)[idx];
                        vt = *(unsigned char (***)(void*, void*))door;
                        if (((unsigned char (*)(void*, void*))((const BSPathingDoor_vtbl*)vt)->GetOtherSideDoorLoc)(door, &loc4)) {  // class: GUESS (confidence: medium) (read, not recorded)
                            void** curArr1 = (void**)pair.arr1.data;  // src: GUESS (medium)
                            sub_14120a2a0((char*)this->solution, curArr1[idx], &loc3, &((void**)pair.arr2.data)[idx]);
                            curArr1 = (void**)pair.arr1.data;
                            BSPathingSolution_AddVirtualPathingNode(this->solution, loc4.buf, curArr1[idx + 1]);
                            goto next_iter;
                        }
                    }
                    Opaque_141204d70_errSink2* errSink2 = (Opaque_141204d70_errSink2*)this->GetNullPathTracker();  // src: GUESS (medium) log sink
                    IPathBuilderTracker_Error((NullPathBuilderTracker*)errSink2, "Found an invalid Teleport Door location");
                    allValid = false;
                next_iter:;
                } else if (idx < pair.arr1.size - 2 || !curArr2[idx - 1]) {
                    unsigned int* pathEntry = ((unsigned int**)pair.arr1.data)[idx];  // src: GUESS (medium)
                    Struct_141204d70_pathList* pathList = (Struct_141204d70_pathList*)&this->solution->virtualNodeCapacity;  // src: GUESS (medium) transition list
                    IAllocatorFunctor_141204d70 func;
                    func.vtbl = vtbl_1418defb8;
                    func.alloc = pathList;
                    unsigned int slotIdx = BSTArrayBase_AddUninitialized(&pathList->count, &func, pathList->capacity & 0x7FFFFFFFu, 0x38u);  // src: GUESS (low)
                    func.vtbl = vtbl_1417e1408;
                    if (slotIdx != 0xFFFFFFFFu) {
                        char* slotBase;  // src: GUESS (medium) element storage
                        if ((int)pathList->capacity < 0)
                            slotBase = (char*)&pathList->slotBase;
                        else
                            slotBase = (char*)pathList->slotBase;
                        BSVirtualPathingNode_ctor_03770((char*)&((Struct_1404fae40_a0_el*)slotBase)[slotIdx], pathEntry);
                    }
                }
                ++idx;
            } while (idx < pair.arr1.size - 1);
        }

        ok = allValid ? ok : false;
        if (ok) {
            PathBuilderFlight_AppendWaypoint((char*)this->solution, &this->request->goal.location);
        } else {
            this->solution->isIncomplete = 1;  // flags failure on the builder
            ok = false;
        }
    }

    return ok;  // src: GUESS (low)
}

// sub_141205300  name: BSPathBuilder::FindLoadedNodeIndices  // src: FO4_PDB (order: between 1412051a0 and 1412054a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 423, here 396)
unsigned char BSPathBuilder::FindLoadedNodeIndices(unsigned int startIndex /* src: GUESS (medium) */, unsigned int* matchIndex /* src: GUESS (medium) */, int* nextIndex /* src: GUESS (medium) */) {
    SKD_FN(141205300);
    Struct_141204a20* container = this->solution;  // src: GUESS (medium)
    char* entries = (char*)&container->virtualNodes;  // src: GUESS (medium)
    if (container->virtualNodeCapacity >= 0)
        entries = (char*)container->virtualNodes;
    volatile long* firstItem = *(volatile long**)BSPathingLocation_GetCell((char*)&((Struct_1408e0290_a1_el*)entries)[(size_t)startIndex]);  // src: GUESS (medium)
    volatile long* heldItem = firstItem;  // src: GUESS (medium)
    if (firstItem)
        _InterlockedIncrement(firstItem + 2);  // hold a ref while the predicate runs
    unsigned char found = 0;  // src: GUESS (medium)
    if (!firstItem || !((BSPathingCell*)firstItem)->QAttached())
        goto LABEL_25;
    found = 1;
    *matchIndex = startIndex;
    int scanIndex = startIndex + 1;  // src: GUESS (medium)
    *nextIndex = scanIndex;
    char done = 0;  // src: GUESS (medium)
    Struct_141204a20* container2 = this->solution;  // src: GUESS (medium)
    if (scanIndex >= (int)container2->virtualNodeCount)
        goto LABEL_24;
    while (!done) {
        char* entries2 = (char*)&container2->virtualNodes;  // src: GUESS (medium)
        if (container2->virtualNodeCapacity >= 0)
            entries2 = (char*)container2->virtualNodes;
        volatile long* item = *(volatile long**)BSPathingLocation_GetCell((char*)&((Struct_1408e0290_a1_el*)entries2)[(size_t)(unsigned int)scanIndex]);  // src: GUESS (medium)
        if (item && (_InterlockedIncrement(item + 2),
                     (unsigned char)((PathingCell*)item)->QAttached())) {  // src: GUESS (confidence: medium) (read off the code: item -> PathingCell)
            Struct_141204a20* container3 = this->solution;  // src: GUESS (medium)
            char* entries3 = (char*)&container3->virtualNodes;  // src: GUESS (medium)
            if (container3->virtualNodeCapacity >= 0)
                entries3 = (char*)container3->virtualNodes;
            if (!BSVirtualPathingNode_IsVirtualTeleportDoorNode((char*)&((Struct_1408e0290_a1_el*)entries3)[(size_t)(unsigned int)*nextIndex]))
                goto LABEL_19;
        } else {
            --*nextIndex;
        }
        done = 1;
    LABEL_19:
        if (item && _InterlockedExchangeAdd(item + 2, -1) == 1)  // last ref: release item
            ((PolymorphicObject*)item)->DeletingDtor(1);
        scanIndex = *nextIndex + 1;
        *nextIndex = scanIndex;
        container2 = this->solution;
        if (scanIndex >= (int)container2->virtualNodeCount)
            break;
    }
    firstItem = heldItem;
LABEL_24:
    *nextIndex = scanIndex - 1;
LABEL_25:
    if (firstItem && _InterlockedExchangeAdd(firstItem + 2, -1) == 1)  // drop the ref taken above
        ((PolymorphicObject*)heldItem)->DeletingDtor(1);
    return found;  // src: GUESS (low)
}

// sub_1412054a0  name: BSPathBuilder::BuildDetailedPath  // src: LE_MAP (?BuildDetailedPath@BSPathBuilder@@AAE_NI@Z, matched by unique string "Could not build detailed path for loaded virtual...")
// Reconstructs sub_1412054a0: detailed-path build for loaded virtual nodes; dispatches load/update callees.
char BSPathBuilder::BuildDetailedPath(unsigned pathFlags /* src: GUESS (low) */) {
    SKD_FN(1412054a0);
    unsigned startNode = 0xFFFFFFFF;  // src: GUESS (low)
    unsigned goalNode = 0xFFFFFFFF;  // src: GUESS (low)
    char detailed;  // src: GUESS (medium)
    BSPathingSolution_ClearCurrentDetailedPath(this->solution);
    if (!this->FindLoadedNodeIndices(pathFlags, &startNode, (int*)&goalNode))
        return 1;
    this->solution->firstLoadedVirtualNodeIndex = startNode;
    this->solution->lastLoadedVirtualNodeIndex = goalNode;
    detailed = this->BuildDetailedPathForLoadedVirtualNodes();  // src: GUESS (low)
    if (!detailed) {
        // Failed detailed build: log the node range, then bail out unless a flag at 0xA0 is set.
        Struct_141204a20* nodeData = this->solution;  // src: GUESS (medium)
        NullPathBuilderTracker* logTarget = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (low)
        IPathBuilderTracker_Error(logTarget, str_CouldNotBuildDetailedPathForLoadedVirtual, nodeData->firstLoadedVirtualNodeIndex, (unsigned int)nodeData->lastLoadedVirtualNodeIndex);
        if (!this->solution->pathNodeCount)
            return 0;
    }
    BSPathing_AdjustPathStartTangent(((void*)BSPathing_pInstance), this->request, this->solution);
    if (detailed)
        BSPathing_AdjustPathEndTangent(((void*)BSPathing_pInstance), this->request, this->solution);
    if (bUseTangentSmoothing_Pathfinding)
        sub_1411be7d0(((void*)BSPathing_pInstance), this->solution,
                      this->request->searchParameters.tangentSmoothingFactor);
    return detailed;  // src: GUESS (low)
}

// sub_1412055e0  name: BSPathBuilder::BuildDetailedPathForLoadedVirtualNodes  // src: LE_MAP (?BuildDetailedPathForLoadedVirtualNodes@BSPathBuilder@@AAE_NXZ, matched by unique string "Using dummy nodes to build detailed path between...")
unsigned char BSPathBuilder::BuildDetailedPathForLoadedVirtualNodes() {
    SKD_FN(1412055e0);
    ScrapArr arr;  // src: GUESS (medium) (scrap array filled by sub_140ce09f0)
    arr.alloc = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    arr.size = 0;
    AllocFunctor f;  // src: GUESS (medium) (allocator functor passed to sub_140ce09f0)
    f.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.array = &arr;
    BSTArrayBase_InitialReserve(&arr.size, (void***)&f, 0, 0xC);
    f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned char result;  // src: GUESS (medium) (return value, 1 on success)
    if (this->FindVirtualNodeSegments(&arr)) {
        bool fallbackOk = (*(unsigned char*)&this->request->searchParameters.flags & 2) != 0;  // src: GUESS (medium) (request flag 2 allows dummy-node fallback)
        unsigned i = 0;  // src: GUESS (medium) (loop index over pair records)
        result = 1;
        if (arr.size) {
            for (;;) {
                unsigned* rec = (unsigned*)&((Struct_1412055e0_data_el*)arr.data)[i];  // src: GUESS (medium) (current 12-byte pair record)
                if (*((unsigned char*)((Struct_1412055e0_rec*)rec)->isLoaded)) {
                    if (i && ((Struct_1412055e0_data_el*)arr.data)[(i - 1)].isLoaded && !fallbackOk) {
                        this->solution->isIncomplete = 1;
                        result = 0;
                        break;
                    }
                    Opaque_1412055e0_log* log = (Opaque_1412055e0_log*)(this->request ? BSPathingRequest_GetSingleton() : GetTracker());  // src: GUESS (medium) (logger for navmesh message)
                    ((long long (*)(void* a1, const char* fmt, ...))IPathBuilderTracker_Message)(log, "Using navmeshes to build detailed path between virtual nodes %d through %d", rec[0], rec[1]);
                    if (this->BuildNavMeshPathForVirtualNodes(rec[0], rec[1])) {
                        if (++i >= arr.size)
                            break;
                        continue;
                    }
                    if (!fallbackOk) {
                        result = 0;
                        break;
                    }
                }
                Opaque_1412055e0_log* log2 = (Opaque_1412055e0_log*)(this->request ? BSPathingRequest_GetSingleton() : GetTracker());  // src: GUESS (medium) (logger for dummy-node message)
                IPathBuilderTracker_Warning((NullPathBuilderTracker*)log2, "Using dummy nodes to build detailed path between virtual nodes %d through %d", rec[0], rec[1]);
                if (!this->BuildStraightPathForVirtualNodes(rec[0], rec[1])) {
                    result = 0;
                    break;
                }
                if (++i >= arr.size)
                    break;
            }
        }
    } else {
        result = 0;
    }
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray_141204d70*)&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    return result;
}

// sub_141205880  name: BSPathBuilder::FindVirtualNodeSegments  // src: FO4_PDB (order: between 1412055e0 and 141205d20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1159, here 1170)
// sub_141205880: partitions a range of entries into contiguous spans of active/inactive/connected items
unsigned char BSPathBuilder::FindVirtualNodeSegments(void* outSpans__p) {
    SKD_FN(141205880);
    OutArray* outSpans /* src: GUESS (medium) */ = (OutArray*)outSpans__p;
    if (outSpans->data)
        outSpans->size = 0;

    Struct_141204a20* entries = this->solution;  // src: GUESS (medium)
    int firstIdx = entries->firstLoadedVirtualNodeIndex;  // src: GUESS (medium)
    int lastIdx = entries->lastLoadedVirtualNodeIndex;  // src: GUESS (medium)

    BoolScrapArray arr;

    unsigned int count = 0;  // src: GUESS (medium)
    if (lastIdx - firstIdx != -1)
        count = lastIdx - firstIdx + 1;

    {
        FunctorScope f(&arr.alloc);
        BSTArrayBase_InitialReserve(&arr.base.size, (void***)&f, count, 1u);
    }

    for (int i = firstIdx; i <= lastIdx; ++i) {
        Struct_141204a20* entryBlock = this->solution;  // src: GUESS (low)
        char* entryStorage = (char*)&entryBlock->virtualNodes;  // src: GUESS (low)
        if (entryBlock->virtualNodeCapacity >= 0)
            entryStorage = (char*)entryBlock->virtualNodes;
        char activeFlag = *(char*)&((Struct_1408e0290_a1_el*)entryStorage)[(unsigned int)i].unk2B & 1;  // src: GUESS (low)

        unsigned int idx;
        {
            FunctorScope f(&arr.alloc);
            idx = BSTArrayBase_AddUninitialized(&arr.base.size, (IAllocatorFunctor_141204d70*)&f, arr.alloc.cap, 1u);
        }
        arr.alloc.data[idx] = activeFlag;
    }

    int spanStart = firstIdx;  // src: GUESS (medium)
    unsigned char result;
    if (firstIdx > lastIdx) {
        result = 1;
    } else {
        while (1) {
            unsigned int runStart = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned int runIdx = spanStart - firstIdx;  // src: GUESS (medium)
            unsigned int arrCount = arr.base.size;  // src: GUESS (medium)
            if (runIdx < arrCount) {
                char* data = arr.alloc.data;
                do {
                    if (runStart != 0xFFFFFFFF)
                        break;
                    runStart = runIdx;
                    if (data[runIdx] != 1)
                        runStart = 0xFFFFFFFF;
                    ++runIdx;
                } while (runIdx < arrCount);

                if (runStart != 0xFFFFFFFF) {
                    unsigned int runEnd = 0xFFFFFFFF;  // src: GUESS (medium)
                    for (unsigned int j = runStart; j < arrCount; ++j) {
                        if (runEnd != 0xFFFFFFFF)
                            break;
                        runEnd = j;
                        if (data[j] != 0)
                            runEnd = 0xFFFFFFFF;
                    }
                    unsigned int runLast = runEnd - 1;  // src: GUESS (medium)
                    if (runLast == 0xFFFFFFFE)
                        runLast = arrCount - 1;
                    int loStart = runStart + firstIdx;  // src: GUESS (medium)
                    int hiEnd = runLast + firstIdx;  // src: GUESS (medium)
                    if (loStart > spanStart) {
                        SpanItem item;
                        item.start = spanStart;
                        item.end = loStart - 1;
                        item.flag = 0;
                        unsigned int idx;
                        {
                            FunctorScope f(outSpans);
                            idx = BSTArrayBase_AddUninitialized(&outSpans->size, (IAllocatorFunctor_141204d70*)&f, outSpans->cap, 0xCu);
                        }
                        if (idx != 0xFFFFFFFF)
                            outSpans->data[idx] = item;
                    }
                    if (loStart < hiEnd) {
                        int probe = loStart + 1;  // src: GUESS (low)
                        while (1) {
                            Struct_141204a20* blk = this->solution;  // src: GUESS (low)
                            int kind = blk->virtualNodeCapacity;  // src: GUESS (low)
                            char* bufA = (char*)&blk->virtualNodes;  // src: GUESS (low)
                            char* bufBase = bufA;  // src: GUESS (low)
                            if (kind >= 0)
                                bufBase = *(char**)bufA;
                            BSPathingLocation* prevEntry = (BSPathingLocation*)&((Struct_141204a20_unk10_el_2*)bufBase)[(unsigned int)(probe - 1)];  // src: GUESS (low)
                            if (kind >= 0)
                                bufA = (char*)blk->virtualNodes;
                            BSPathingLocation* curEntry = (BSPathingLocation*)&((Struct_141204a20_unk10_el*)bufA)[(unsigned int)probe];  // src: GUESS (low)

                            BSPathingLocation_ResolveNavMeshInfoOnly((char*)prevEntry);
                            BSPathingLocation_ResolveNavMeshInfoOnly((char*)curEntry);
                            Struct_141205880_prevRec* prevRec = (Struct_141205880_prevRec*)BSPathingLocation_GetBestNavMeshInfo((char*)prevEntry);  // src: GUESS (low)
                            int* curRec = (int*)BSPathingLocation_GetBestNavMeshInfo((char*)curEntry);  // src: GUESS (low)
                            if (!prevRec || !curRec) {
                                result = 0;
                                goto done;
                            }
                            if ((int*)prevRec != curRec) {
                                int key = *curRec;  // src: GUESS (low)
                                bool found = false;  // src: GUESS (low)
                                unsigned short k = 0;  // src: GUESS (low)
                                int val;  // src: GUESS (low)
                                do {
                                    if (k >= prevRec->linkedIdCount)
                                        break;
                                    uint32_t* arr32 = (uint32_t*)prevRec->linkedIds;  // src: GUESS (low)
                                    val = arr32 ? arr32[k] : 0;
                                    found = (val == key);
                                    ++k;
                                } while (val != key);

                                if (!found) {
                                    SpanItem item;
                                    item.start = loStart;
                                    item.end = probe - 1;
                                    item.flag = 1;
                                    unsigned int idx;
                                    {
                                        FunctorScope f(outSpans);
                                        idx = BSTArrayBase_AddUninitialized(&outSpans->size, (IAllocatorFunctor_141204d70*)&f, outSpans->cap, 0xCu);
                                    }
                                    if (idx != 0xFFFFFFFF)
                                        outSpans->data[idx] = item;
                                    loStart = probe;
                                }
                            }
                            if (++probe > hiEnd)
                                break;
                        }
                    }
                    {
                        SpanItem item;
                        item.start = loStart;
                        item.end = hiEnd;
                        item.flag = 1;
                        unsigned int idx;
                        {
                            FunctorScope f(outSpans);
                            idx = BSTArrayBase_AddUninitialized(&outSpans->size, (IAllocatorFunctor_141204d70*)&f, outSpans->cap, 0xCu);
                        }
                        if (idx != 0xFFFFFFFF)
                            outSpans->data[idx] = item;
                    }
                    spanStart = hiEnd + 1;
                    if (spanStart > lastIdx) {
                        result = 1;
                        break;
                    }
                    continue;
                }
            }

            {
                SpanItem item;
                item.start = spanStart;
                item.end = lastIdx;
                item.flag = 0;
                unsigned int idx;
                {
                    FunctorScope f(outSpans);
                    idx = BSTArrayBase_AddUninitialized(&outSpans->size, (IAllocatorFunctor_141204d70*)&f, outSpans->cap, 0xCu);
                }
                if (idx != 0xFFFFFFFF)
                    outSpans->data[idx] = item;
            }
            spanStart = lastIdx + 1;
            if (spanStart > lastIdx) {
                result = 1;
                break;
            }
        }
    }
done:
    return result;
}

// sub_141205d20  name: BSPathBuilder::BuildNavMeshPathForVirtualNodes  // src: LE_MAP (?BuildNavMeshPathForVirtualNodes@BSPathBuilder@@AAE_NII@Z, matched by unique string "Trying Raycast search to build path")
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned char BSPathBuilder::BuildNavMeshPathForVirtualNodes(unsigned startNode /* src: GUESS (medium) */, unsigned goalNode /* src: GUESS (medium) */) {
    SKD_FN(141205d20);
    char tracker[8];
    ExpiredNavmeshesAutoReadLock_ctor(tracker);

    // One stack object in retail (ebp-0x10): a qword followed by the visited-set hash table (0x18-byte buckets, at
    // ebp-8). The vcall below registers the manager's entries into the table through outer+8, so the two must stay
    // contiguous (the decompiler shows them as an 8-byte "handle" and a separate table).
    struct {
        unsigned long long head;
        struct {
            unsigned pad0;
            unsigned cap0;
            unsigned cap1;
            unsigned cap2;
            char* vtbl;
            ScrapHeap* heap;
            unsigned long long* buf;
        } hm;
    } outer;
    {
        unsigned cap = 1;
        int c = 0x1F;
        do {
            int old = c--;
            if (!old)
                break;
            cap += cap;
        } while (cap < 0x20);
        outer.hm.cap0 = cap;
        outer.hm.cap1 = cap;
        outer.hm.cap2 = cap;
        outer.hm.vtbl = g_BSPathBuilder_BuildNavMeshPathForVirtualNodes_data;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        outer.hm.heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        outer.hm.buf = outer.hm.heap->Allocate(0x18ULL * outer.hm.cap0, 8);
        if (outer.hm.buf && outer.hm.cap0) {
            unsigned long long* p = outer.hm.buf + 2;
            unsigned n = outer.hm.cap0;
            do {
                *p = 0;
                p += 3;
                --n;
            } while (n);
        }
    }

    ((Pathing*)BSPathing_pInstance)->GetAllLoadedNavmeshes1((unsigned long long)(&outer));

    ScrapArr_141205d20 A, B, C, D;
    InitArr(A);
    InitArr(B);
    unsigned startStatus = BSPathBuilder_BuildPathToNavMeshSearchStart((char*)this, startNode, &B, &A);
    InitArr(C);
    InitArr(D);
    unsigned goalStatus = BSPathBuilder_BuildPathFromNavMeshSearchGoal(this, goalNode, &D, &C);
    unsigned char ret;
    SearchBuf E;
    float straightDist = 0.0f;

    if (!startStatus || !goalStatus) {
        this->solution->isIncomplete = 0;
        ret = 0;
        goto done;
    }
    {
        float dA = 0.0f, dC = 0.0f;
        if (A.size) {
            float* ap = (float*)(A.data + 0x18);
            float* np = (float*)&((Struct_1408e0290_a1_el*)(NodeBase(this)))[startNode];
            float dy = ap[1] - np[1];
            float dx = ap[0] - np[0];
            dA = Sqrt(dx * dx + dy * dy);
        }
        if (C.size) {
            float* cp = (float*)(C.data + 0x18);
            float* np = (float*)&((Struct_1408e0290_a1_el*)(NodeBase(this)))[goalNode];
            float dy = cp[1] - np[1];
            float dx = cp[0] - np[0];
            dC = Sqrt(dx * dx + dy * dy);
        }
        float* pa = (float*)&((Struct_1408e0290_a1_el*)(NodeBase(this)))[startNode];
        float* pc = (float*)&((Struct_1408e0290_a1_el*)(NodeBase(this)))[goalNode];
        float ey = pa[1] - pc[1];
        float ex = pa[0] - pc[0];
        straightDist = Sqrt(ex * ex + ey * ey);
        float detourEstimate = (dC + dC) + (dA + dA);
        bool skipRay;
        if (startStatus == 2 || goalStatus == 2) {
            if (!(straightDist >= 512.0f))
                skipRay = false;
            else
                skipRay = !(detourEstimate > straightDist);
        } else {
            skipRay = !(detourEstimate > straightDist);
        }

        if (!skipRay) {
            Log((char*)this, "Trying Raycast search to build path");
            InitArr(E.arr);
            char* nb = NodeBase(this);
            int rc = BSPathBuilder_BuildStraightPathUsingRayCasts(this, (char*)&((Struct_1408e0290_a1_el*)nb)[startNode], (char*)&((Struct_1408e0290_a1_el*)nb)[goalNode], &E);
            if (!rc) {
                this->solution->isIncomplete = 0;
                ret = 0;
                FreeElems(E.arr);
                goto done;
            }
            if (rc == 1) {
                Log((char*)this, "Raycast search succeeded");
                for (unsigned i = 0; i < E.arr.size; ++i)
                    BSTArray_Add_f9830((char*)this->solution, E.arr.data + 0x30ULL * i, &NiPoint3_ZERO);
                char* node = NodeBase(this) + 0x38ULL * goalNode;
                if (BSVirtualPathingNode_IsVirtualTeleportDoorNode(node)) {
                    BSPathingNode_SetActionAtNode(LastSeg(this->solution), node + 0x30);
                    ret = 1;
                    FreeElems(E.arr);
                    goto done;
                }
                if (goalNode < this->solution->virtualNodeCount - 1) {
                    char** goalCell = (char**)*((char** (*)(char* a))BSPathingLocation_GetCell)(node);
                    unsigned long long next = 0x38ULL * (goalNode + 1);
                    char* vt = *(char**)goalCell;
                    char** nextCell = ((char** (*)(char* a))BSPathingLocation_GetCell)(NodeBase(this) + next);
                    if (((unsigned char(__fastcall*)(char**, char**))((const BSPathingCell_vtbl*)vt)->IsInSameSpace)(goalCell, nextCell)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        BSTArray_Add_f9830((char*)this->solution, NodeBase(this) + next, &NiPoint3_ZERO);
                        Struct_141205d20_seg* seg = (Struct_141205d20_seg*)LastSeg(this->solution);
                        seg->flags |= 4;
                        ret = 1;
                        FreeElems(E.arr);
                        goto done;
                    }
                }
                ret = 1;
                FreeElems(E.arr);
                goto done;
            }
            Log((char*)this, "Raycast search failed");
            FreeElems(E.arr);
        }
    }

    {
        // LABEL_36 in the decompiler output
        Struct_141204a20* req = this->solution;
        if (startStatus == 2) {
            req->isIncomplete = 0;
            ret = 0;
            goto done;
        }
        unsigned char priorFlag = req->isIncomplete;
        if (goalStatus == 2) {
            if (!C.size) {
                req->isIncomplete = 0;
                ret = 0;
                goto done;
            }
            if (!this->CheckClosestEdgeToGoal(goalNode, (char*)&C, (char*)&D))
                priorFlag = 1;
            BSPathingLocation_ctor_b6900(E.elem, (unsigned*)(C.data + 0x18), *(char**)C.data, ((Struct_141205d20_data*)C.data)->handleFlags);
            AllocFunctor_141205d20 f;
            f.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f.array = &D;
            unsigned idx = BSTArrayBase_AddUninitialized(&D.size, (IAllocatorFunctor_141204d70*)&f, D.cap, 0x30);
            f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu)
                BSPathingLocation_ctor_b6600(D.data + 0x30ULL * idx, E.elem);
            BSPathingLocation_dtor_b6ab0(E.elem);
        }
        if (B.size != 1) {
            unsigned k = 0;
            do {
                BSTArray_Add_f9830((char*)this->solution, B.data + 0x30ULL * k, &NiPoint3_ZERO);
                ++k;
            } while (k < B.size - 1);
        }
        int rc = this->AddNodesFromNavMesh((float*)&((Struct_141205d20_data_el*)B.data)[(B.size - 1)], (float*)&((Struct_141205d20_data_el_b*)D.data)[(D.size - 1)], startNode, goalNode, (char*)&outer);
        if (rc == 0) {
            if (D.size) {
                int k = (int)D.size - 2;
                if (k >= 0) {
                    do {
                        BSTArray_Add_f9830((char*)this->solution, D.data + 0x30ULL * (unsigned)k, &NiPoint3_ZERO);
                        --k;
                    } while (k >= 0);
                }
            }
            char* node = NodeBase(this) + 0x38ULL * goalNode;
            if (BSVirtualPathingNode_IsVirtualTeleportDoorNode(node)) {
                BSPathingNode_SetActionAtNode(LastSeg(this->solution), node + 0x30);
            } else if (goalNode < this->solution->virtualNodeCount - 1) {
                char** goalCell = (char**)*((char** (*)(char* a))BSPathingLocation_GetCell)(node);
                char* vt = *(char**)goalCell;
                unsigned long long next = 0x38ULL * (goalNode + 1);
                char** nextCell = ((char** (*)(char* a))BSPathingLocation_GetCell)(NodeBase(this) + next);
                if (((unsigned char(__fastcall*)(char**, char**))((const BSPathingCell_vtbl*)vt)->IsInSameSpace)(goalCell, nextCell)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    BSTArray_Add_f9830((char*)this->solution, NodeBase(this) + next, &NiPoint3_ZERO);
                    Struct_141205d20_seg* seg = (Struct_141205d20_seg*)LastSeg(this->solution);
                    seg->flags |= 4;
                }
            }
            this->solution->isIncomplete = priorFlag;
            ret = (priorFlag == 0);
        } else if (rc == 1) {
            this->solution->isIncomplete = 1;
            ret = 0;
        } else if (rc == 2) {
            PathingRequest* mgr = this->request;
            if (straightDist >= 512.0f || mgr->actorAttributes.radius >= fPathingLargeActorRadius_Pathfinding) {
                this->solution->isIncomplete = 0;
                ret = 0;
            } else {
                char* nb = NodeBase(this);
                if (BSPathing_CheckLineOfSight_bae00((long long)(*(char**)&BSPathing_pInstance), (long long)((char*)&((Struct_1408e0290_a1_el*)nb)[startNode]), (long long)((char*)&((Struct_1408e0290_a1_el*)nb)[goalNode]), 0, 0)) {
                    this->solution->isIncomplete = 0;
                    ret = 0;
                } else {
                    Log((char*)this, "Trying raycast search");
                    InitArr(E.arr);
                    char* nodeBaseCopy = NodeBase(this);
                    if (BSPathBuilder_BuildStraightPathUsingRayCasts(this, (char*)&((Struct_1408e0290_a1_el*)nodeBaseCopy)[startNode], (char*)&((Struct_1408e0290_a1_el*)nodeBaseCopy)[goalNode], &E) == 1) {
                        Log((char*)this, "Raycast search succeeded");
                        for (unsigned j = 0; j < E.arr.size; ++j)
                            BSTArray_Add_f9830((char*)this->solution, E.arr.data + 0x30ULL * j, &NiPoint3_ZERO);
                        this->solution->isIncomplete = priorFlag;
                        ret = (priorFlag == 0);
                    } else {
                        Log((char*)this, "Raycast search failed");
                        this->solution->isIncomplete = 0;
                        ret = 0;
                    }
                    BSPathBuilder_ClearPathEntries(&E);
                }
            }
        } else {
            ret = 0;
        }
    }

done:
    BSPathBuilder_ClearPathEntries(&D);
    FreeArr(C);
    BSPathBuilder_ClearPathEntries(&B);
    FreeArr(A);
    sub_141209ec0(&outer.hm);
    ReleasePathingReadLock(tracker);
    return ret;
}

// sub_141207650  name: BSPathBuilder::BuildPathToNavMeshSearchStart  // src: LE_MAP (?BuildPathToNavMeshSearchStart@BSPathBuilder@@AAE?AW4RAYCASTPATH_RESULT@@IAAV?$BSScrapArray@VBSPathingLocation@@@@AAV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@@Z, matched by unique string "Could not find a valid start triangle for the se...")
// sub_141207650: resolves and validates the start node of a navmesh search
unsigned BSPathBuilder::BuildPathToNavMeshSearchStart(unsigned int nodeIndex /* src: GUESS (medium) */, Struct_141207b30* outNode /* src: GUESS (medium) */, __int64 ctx /* src: GUESS (low) */) {
    SKD_FN(141207650);
    char* search /* src: GUESS (medium) */ = (char*)this;
    Struct_141204a20* nodeList = this->solution;  // src: GUESS (medium)
    int capacityField = nodeList->virtualNodeCapacity;  // src: GUESS (low) sign selects heap or inline storage
    char* inlineData = (char*)&nodeList->virtualNodes;  // src: GUESS (medium)
    char* nodes = inlineData;  // src: GUESS (medium)
    if (capacityField >= 0) {
        nodes = *(char**)inlineData;
    }
    Struct_141207fd0* startNode = (Struct_141207fd0*)&((Struct_1408e0290_a1_el*)nodes)[nodeIndex];  // src: GUESS (medium)
    if (nodeIndex != 0 && this->pathUpdate == 0) {
        if (capacityField >= 0) {
            inlineData = (char*)nodeList->virtualNodes;
        }
        Struct_141207fd0* prevNode = (Struct_141207fd0*)&((Struct_1408e0290_a1_el*)inlineData)[(nodeIndex - 1)];  // src: GUESS (medium)
        if ((int)nodeIndex > (int)nodeList->firstLoadedVirtualNodeIndex) {
            if (((unsigned char)prevNode->locationFlags & 2) != 0) {
                TempNode tempNode;  // src: GUESS (medium)
                if (BSPathBuilder_FindEntryPoint((BSPathBuilder*)search, prevNode, startNode, &tempNode)) {
                    BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add((char*)outNode, &tempNode);
                    return 1;
                }
            }
        } else {
            if (((unsigned char)startNode->locationFlags & 2) != 0) {
                goto check_node;
            }
            TempNode tempNode;  // src: GUESS (medium)
            if (BSPathBuilder_FindEntryPoint((BSPathBuilder*)search, prevNode, startNode, &tempNode)) {
                BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add((char*)outNode, &tempNode);
                return 1;
            }
        }
    }

    if (((unsigned char)startNode->locationFlags & 2) == 0) {
        long long* log = ((BSPathBuilder*)search)->GetNullPathTracker();  // src: GUESS (medium)
        IPathBuilderTracker_Error((NullPathBuilderTracker*)log, "Could not find a valid start triangle for the search");
        return 2;
    }

check_node:
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)startNode)) {
        if (!BSPathingLocation_HasNavMeshData((char*)startNode)) {
            long long* log = ((BSPathBuilder*)search)->GetNullPathTracker();  // src: GUESS (medium)
            IPathBuilderTracker_Warning((NullPathBuilderTracker*)log, "Start node isn't on the navmesh");
            unsigned result = BSPathing_FindClosestEdges((__int64)(*(void**)&BSPathing_pInstance), (char*)startNode, 10, ctx) - 1;  // src: GUESS (medium)
            if (result == 0) {
                BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add((char*)outNode, startNode);
                return 1;
            }
            if (result == 1) {
                return BSPathBuilder_BuildPathToValidNavMeshTriangle(search, (char*)startNode, (char*)outNode, 1, ctx);
            }
            return 2;
        }
        BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add((char*)outNode, startNode);
        return 1;
    }
    return 2;
}

// sub_141207fd0  name: BSPathBuilder::GetStartLocation  // src: LE_MAP (?GetStartLocation@BSPathBuilder@@AAE_NPAVBSVirtualPathingNode@@0PAVBSPathingLocation@@@Z, matched by unique string "VirtualNode %d has no location, Attempting to Fi...")
// sub_141207fd0: resolve nav virtual-node locations (navmesh entry-point / closest-edge fallback)
char BSPathBuilder::GetStartLocation(void* apPrevNode /* name src: FO4_PDB */, void* apCurrentNode /* name src: FO4_PDB */, Opaque_141207fd0_extra* apRetPathingLocation /* name src: FO4_PDB */) {
    SKD_FN(141207fd0);
    BSPathBuilder* const self = this;
    Struct_141207fd0* nodeA = (Struct_141207fd0*)apPrevNode;  // src: GUESS (low)
    Struct_141207fd0* nodeB = (Struct_141207fd0*)apCurrentNode;  // src: GUESS (low)
    unsigned idx = 0;  // src: GUESS (low)
    if (nodeA) {
        // flag bit 1: first fallback path; bit 2: second fallback path
        if (nodeA->locationFlags & 1) {
            Struct_141204a20* nodeTable = self->solution;  // src: GUESS (low)
            unsigned idxA = findIdx((char*)nodeTable, (char*)nodeA);  // src: GUESS (low)
            unsigned idxB = findIdx((char*)nodeTable, (char*)nodeB);  // src: GUESS (low)
            unsigned idxA2 = findIdx((char*)nodeTable, (char*)nodeA);  // src: GUESS (low)
            void* log = self->GetNullPathTracker();
            ((void (*)(void* log, const char* fmt, ...))IPathBuilderTracker_Message)(log, str_VirtualNodeDHasNoLocationAttemptingToFindAn, idxA2, idxB, idxA);  // src: GUESS (low)
            if (BSPathBuilder_FindEntryPoint(self, (Struct_141207fd0*)apPrevNode, (Struct_141207fd0*)apCurrentNode, apRetPathingLocation)) return 1;
        }
        if (nodeA->locationFlags & 2) {
            int rowA = BSPathingSolution_GetVirtualPathingNodeIndex(self->solution, apPrevNode);  // src: GUESS (low)
            int rowB = BSPathingSolution_GetVirtualPathingNodeIndex(self->solution, apCurrentNode);  // src: GUESS (low)
            void* log = self->GetNullPathTracker();
            ((void (*)(void* log, const char* fmt, ...))IPathBuilderTracker_Message)(log, str_VirtualNodeDHasNoLocationAttemptingToUseThe, rowB, rowA);  // src: GUESS (low)
            if (BSPathBuilder_FindNearestOpenEdge(self, apCurrentNode, apPrevNode, apRetPathingLocation, true)) return 1;
        }
    }
    if (!(nodeB->locationFlags & 2)) return 0;
    idx = findIdx((char*)self->solution, (char*)nodeB);
    void* log = self->GetNullPathTracker();
    ((void (*)(void* log, const char* fmt, ...))IPathBuilderTracker_Message)(log, str_VirtualNodeDHasActualLocationDataFinding, idx);  // src: GUESS (low)
    return BSPathBuilder_FindNearestOpenEdge(self, apCurrentNode, apCurrentNode, apRetPathingLocation, true);
}

// sub_141208400  name: BSPathBuilder::CheckClosestEdgeToGoal  // src: FO4_PDB (order: between 1412081e0 and 141208bf0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 713, here 700)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141208400: validates triangle proximity, lerps toward triangle centroid, and resets/appends entry
bool BSPathBuilder::CheckClosestEdgeToGoal(unsigned int pointIndex /* src: GUESS (medium) */, char* request /* src: GUESS (medium) */, char* outPoints /* src: GUESS (medium) */) {
    SKD_FN(141208400);
    Struct_141208400_v7* searchInfo = ((Struct_141208400_request*)request)->searchInfo;
    Struct_141208400* navQuery = (Struct_141208400*)searchInfo->navQuery;
    unsigned short triIndex = searchInfo->triIndex;
    unsigned int edgeIndex = searchInfo->edgeIndex;

    V3_1411df7f0 nearPos = (*(V3_1411df7f0*)&NiPoint3_ZERO);  // src: GUESS (low)
    V3_1411df7f0 farPos = nearPos;  // src: GUESS (low)

    CombatNavmeshSearchT* navmeshSearch = nullptr;
    if (!BSPathingQueue_GetFirst((char*)navQuery, (char*)&navmeshSearch))
        return false;

    BSNavmesh_GetEdgeVertices_df7f0((char*)navmeshSearch, triIndex, edgeIndex, &nearPos, &farPos);  // src: GUESS (low)

    Struct_141204a20* solutionRef = this->solution;
    char* elemBase = (char*)&solutionRef->virtualNodes;
    if (solutionRef->virtualNodeCapacity >= 0)
        elemBase = (char*)solutionRef->virtualNodes;

    Struct_141208400_elem* elem = (Struct_141208400_elem*)&((Struct_1408e0290_a1_el*)elemBase)[(size_t)pointIndex];
    V3_1411df7f0 start;  // src: GUESS (low)
    start.x = elem->x;
    start.y = elem->y;
    start.z = elem->z;

    V3_1411df7f0 closest = NiPoint3_INFINITY_POINT3;  // src: GUESS (low)

    BSNavmeshMath_ProjectPointOntoSegment_f8f00(&start.x, &nearPos.x, &farPos.x, &closest.x);  // src: GUESS (low)

    float dy = closest.y - start.y;  // src: GUESS (low)
    float dx = closest.x - start.x;  // src: GUESS (low)
    float r = this->request->goal.goalRadius;
    if (dx * dx + dy * dy >= r * r)
        return false;

    float dz = closest.z - start.z;  // src: GUESS (low)
    if (dz <= kFloat_Neg64 || dz >= kFloat_180)
        return false;

    unsigned short* tri = (unsigned short*)&((Struct_CombatNavmeshSearchT_unk28_el_2*)navmeshSearch->triangles)[(size_t)triIndex];
    float* verts = (float*)navmeshSearch->unk10;

    size_t firstVertOffset = (size_t)tri[0] * 3;
    size_t secondVertOffset = (size_t)tri[1] * 3;
    size_t thirdVertOffset = (size_t)tri[2] * 3;

    float third = kFloat_0p333333;
    float cx = (verts[secondVertOffset] + verts[firstVertOffset] + verts[thirdVertOffset]) * third;
    float cy = (verts[secondVertOffset + 1] + verts[firstVertOffset + 1] + verts[thirdVertOffset + 1]) * third;
    float cz = (verts[secondVertOffset + 2] + verts[firstVertOffset + 2] + verts[thirdVertOffset + 2]) * third;

    float scale = kFloat_0p1;
    float stepZ = (cz - closest.z) * scale;  // src: GUESS (low)
    float stepY = (cy - closest.y) * scale;  // src: GUESS (low)
    float stepX = (cx - closest.x) * scale;  // src: GUESS (low)

    closest.x += stepX;
    closest.y += stepY;
    closest.z += stepZ;

    char* arr = ((Struct_141208400_outPoints*)outPoints)->locations;
    if (arr) {
        unsigned int count = ((Struct_141208400_outPoints*)outPoints)->count;
        if (count) {
            size_t rem = count;
            do {
                BSPathingLocation_dtor_b6ab0(arr);
                arr += 0x30;
                --rem;
            } while (rem);
        }
        ((Struct_141208400_outPoints*)outPoints)->count = 0;
    }

    {
        Item_1411b6900 item(closest, (char*)navQuery, triIndex);  // src: GUESS (low)
        BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add(outPoints, &item);
    }

    return true;
}

// sub_141209ab0  name: BSPathBuilder::RunNavMeshSearch  // src: LE_MAP (?RunNavMeshSearch@BSPathBuilder@@AAE_NAAVBSPathingLocation@@0ABV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@AAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AAV3@ABV?$BSScrapArray@PBVBSNavmeshInfo@@@@@Z, matched by unique string "A* search failed because the start navmesh isn't...")
// sub_141209ab0: runs a navmesh A* search between two points and logs the result.
bool BSPathBuilder::RunNavMeshSearch(float* aStartLocation /* name src: FO4_PDB */, float* aGoalLocation /* name src: FO4_PDB */, Struct_1411fee00* arBadNodes /* name src: FO4_PDB */, NavmeshPathResult* aNodes /* name src: FO4_PDB */, long long aLinks /* name src: FO4_PDB */, Struct_1411ff100* arDetailedPathInfos /* name src: FO4_PDB */) {
    SKD_FN(141209ab0);
    NavPoint startPt;
    *(uint64_t*)&startPt.x = 0;
    *(uint32_t*)&startPt.z = 0;
    if (!BSPathingLocation_GetNavMeshAndTriangle_b6ec0((char*)aStartLocation, (char*)&startPt.mesh, &startPt.tri)) {
        long long* log = this->GetNullPathTracker();
        IPathBuilderTracker_Error((NullPathBuilderTracker*)log, "A* search failed because the start navmesh isn't loaded");
        return false;
    }
    startPt.x = aStartLocation[0];
    startPt.y = aStartLocation[1];
    startPt.z = aStartLocation[2];

    NavPoint goalPt;
    *(uint64_t*)&goalPt.x = 0;
    *(uint32_t*)&goalPt.z = 0;
    if (!BSPathingLocation_GetNavMeshAndTriangle_b6ec0((char*)aGoalLocation, (char*)&goalPt.mesh, &goalPt.tri)) {
        long long* log = this->GetNullPathTracker();
        IPathBuilderTracker_Error((NullPathBuilderTracker*)log, "A* search failed because the goal navmesh isn't loaded");
        return false;
    }
    goalPt.x = aGoalLocation[0];
    goalPt.y = aGoalLocation[1];
    goalPt.z = aGoalLocation[2];

    Opaque_141209ab0_log0* log0 = (Opaque_141209ab0_log0*)this->GetNullPathTracker();
    IPathBuilderTracker_Message(log0, (long long)"Running A* search");

    unsigned int startTri = startPt.tri;
    unsigned int startId = ((BSNavmesh*)startPt.mesh)->QNavmeshID();
    Opaque_141209ab0_log1* log1 = (Opaque_141209ab0_log1*)this->GetNullPathTracker();
    IPathBuilderTracker_Message(log1, (long long)"Start triangle: 0x%08x, %d", startId, startTri);

    unsigned int goalTri = goalPt.tri;
    unsigned int goalId = ((BSNavmesh*)goalPt.mesh)->QNavmeshID();
    Opaque_141209ab0_log2* log2 = (Opaque_141209ab0_log2*)this->GetNullPathTracker();
    IPathBuilderTracker_Message(log2, (long long)"Goal triangle: 0x%08x, %d", goalId, goalTri);

    SearchContext ctx((char*)this->request, (void*)arDetailedPathInfos, (void*)arBadNodes);
    AStarSolver solver;

    bool ok = BSNavmeshSearch_BuildNodePath((char*)&solver, (char*)&startPt, (char*)&goalPt, (long long)aNodes, aLinks, (long long)&ctx);
    int numTris = aNodes->nodes.size;
    if (ok) {
        long long* log3 = this->GetNullPathTracker();
        IPathBuilderTracker_Message(log3, (long long)"A* search succeeded and returned %d triangles", numTris);
    } else {
        long long* log3 = this->GetNullPathTracker();
        IPathBuilderTracker_Warning((NullPathBuilderTracker*)log3, "A* search failed and returned %d triangles", numTris);
    }

    return ok;
}

// sub_141209fb0  name: BSPathBuilder::~BSPathBuilder  // src: GUESS (confidence: high) (scalar deleting dtor, frees 0x28 bytes)
// sub_141209fb0: scalar deleting destructor; calls base dtor, conditionally sized-frees (0x28), returns this.
BSPathBuilder* BSPathBuilder::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141209fb0);
    this->Destruct();
    // bit 0 requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14120a5c0  name: BSPathBuilder::GetNullPathTracker  // src: GUESS (confidence: medium) (lazily initialises a static tracker object, registers atexit destructor, returns its address; bound )
// sub_14120a5c0: lazy per-thread-guarded NullPathBuilderTracker singleton accessor
long long* BSPathBuilder::GetNullPathTracker() {
    SKD_FN(14120a5c0);
    // An already-bound request short-circuits to the object it resolves to.
    PathingRequest* req = this->request;  // src: GUESS (medium)
    if (req)
        return (long long*)((void* (*)(void* p))BSPathingRequest_GetSingleton)(req);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    // Per-thread guard: skip initialisation if this thread already passed it.
    if (BSPathBuilder_GetNullPathTracker_guard <= tlsData->initThreadEpoch)
        return &(*(long long*)&g_NullPathBuilderTracker);
    crt_Init_thread_header(&BSPathBuilder_GetNullPathTracker_guard);
    if (BSPathBuilder_GetNullPathTracker_guard != -1)
        return &(*(long long*)&g_NullPathBuilderTracker);
    g_NullPathBuilderTracker = NullPathBuilderTracker_vftable;
    crt_atexit(sub_1417b5d40);
    crt_Init_thread_footer(&BSPathBuilder_GetNullPathTracker_guard);
    return &(*(long long*)&g_NullPathBuilderTracker);
}

// sub_141204c60  name: BSPathBuilder::UpdatePathMoveToLow  // src: FO4_PDB (BSPathBuilder::UpdatePathMoveToLow, tufill sim 1.00)
// sub_141204c60: call sub_140502b10(a1->m10) and return 1
long long BSPathBuilder::UpdatePathMoveToLow() {
    SKD_FN(141204c60);
    BSPathingSolution_ClearCurrentDetailedPath(this->solution);
    return 1;
}

// sub_141207b30  name: BSPathBuilder::BuildPathToValidNavMeshTriangle  // src: LE_MAP (?BuildPathToValidNavMeshTriangle@BSPathBuilder@@AAE?AW4RAYCASTPATH_RESULT@@AAVBSPathingLocation@@AAV?$BSScrapArray@VBSPathingLocation@@@@_NAAV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// flags: -Ot -EHs
// sub_141207b30: pathing search ray cast -- run the query for request a2 and append the result to a3
// (BSTArray of 0x30-byte records at a3+8 {data, cap +0x10, size +0x18}).  Returns 1 = done, 2 = failed, or the
// result of the async path.
//   threaded mode (DAT_1420d4278): sub_1411b94c0(DAT_1431ec8d8, a2, 10, a5) -> 0 fail, 1 cached (sub_14120a020),
//   2 compute: on the owning thread (vfunc +0x18 of sub_140ec3870() with GetCurrentThreadId) forward to
//   sub_1411f36e0; otherwise build a 0x88-byte request {flag = a4^1, smart ptr = a1+8, rec, rec = *a2,
//   array = *a5}, step a 0xD0-byte search object (sub_14123fd30/fdd0) with sub_14123fe30 until non-zero,
//   1 -> copy results to a3 (sub_1411f6c20).
//   direct mode: sub_141209150(a1, <by-value copy of a2>, &out, a4); on success sub_14120a020(a3, a2), grow a3
//   by one 0x30 record through the scrap functor {vtbl_1417efb40, a3} (reset to vtbl_1417e1408) and copy-construct
//   `out` into it.  The by-value copy is destroyed by the callee (MSVC x64), so no dtor here.
// Draft fixes: the request object's dtor sub_1408e3420 owns its members (the draft also ran the array member's
// dtor -> double destroy); the functor is file-local POD (the draft's global ctor broke ODR).
unsigned BSPathBuilder::BuildPathToValidNavMeshTriangle(char* req /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, unsigned char flagIn /* src: GUESS (low) */, char* aux /* src: GUESS (low) */) {
    SKD_FN(141207b30);
    if (bUseRayCasts_Pathfinding) {
        unsigned r = ((unsigned (*)(void* mgr, char* req, int kind, char* a5))BSPathing_FindClosestEdges)((*(void**)&BSPathing_pInstance), req, 10, aux);  // src: GUESS (medium)
        if (r == 0)
            return 2;
        if (r == 1) {
            ((void (*)(char* out, char* req))BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add)(out, req);
            return 1;
        }
        if (r != 2)
            return 2;
        BSWin32TaskletManager* th = BSTaskletManager_QInstance();  // src: GUESS (medium)
        DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
        if (th->IsTaskletThread(tid))
            return BSPathManager_GetRayCastPathToNavMesh(BSPathManager_GetSingleton(), (char*)&this->request, aux, req, out, flagIn);

        unsigned result;  // src: GUESS (medium)
        {
            Req q;
            BSPathingLocation_assign(q.rec2, req);
            q.flag = flagIn ^ 1u;
            PathingRequest* np = this->request;  // src: GUESS (medium)
            Struct_141207b30_old* old = (Struct_141207b30_old*)q.ptr;  // src: GUESS (medium)
            result = 1;
            if ((char*)np != (char*)old) {
                if (np)
                    _InterlockedIncrement((volatile long*)&np->_refCount);
                q.ptr = (char*)np;
                if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);
            }
            BSTArray_CopyAssign_e2eb0(aux, q.arr.d);
            // retail: ONE object at rsp+0x48 {state +0 (v23), result array +8 (v24 / v25)}: sub_14123fe30 fills the
            // array through its third argument (&state)
            struct {
                unsigned long long state;
                Arr results;
            } sr;
            unsigned long long& state = sr.state;  // src: GUESS (medium)
            Arr& results = sr.results;  // src: GUESS (medium)
            Search s;
            unsigned i = BSPathingSearchRayCast_BuildPath(s.d, &q, &state);  // src: GUESS (medium)
            while (i == 0)
                i = BSPathingSearchRayCast_BuildPath(s.d, &q, &state);
            if (i == 1)
                BSTArray_CopyTo_f6c20(results.a.d, out);
            else
                result = 2;
        }
        return result;
    }

    unsigned result;  // src: GUESS (medium)
    {
        Rec found;
        ByValue copy;
        Struct_1411b6600* arg = ((Struct_1411b6600 * (*)(void* dst, const void* src)) BSPathingLocation_ctor_b6600)(copy.d, req);  // src: GUESS (medium)
        if (BSPathingSearchRayCast_FindClosestOpenEdge(this, arg, found.d, flagIn)) {
            ((void (*)(char* out, char* req))BSTArray_BSPathingLocation_BSScrapArrayAllocator_Add)(out, req);
            Functor f;
            f.vtbl = vtbl_1417efb40;
            f.arr = out;
            unsigned idx = ((unsigned (*)(void* size, void* functor, unsigned cap, unsigned elemSize))BSTArrayBase_AddUninitialized)((char*)&((Struct_141207b30_out*)out)->count[0], &f, ((Struct_141207b30_out*)out)->capacity, 0x30);  // src: GUESS (medium)
            f.vtbl = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu)
                ((Struct_1411b6600 * (*)(void* dst, const void* src)) BSPathingLocation_ctor_b6600)(((Struct_141207b30_out*)out)->locations + (unsigned long long)idx * 0x30, found.d);
            result = 1;
        } else {
            result = 2;
        }
    }
    return result;
}

// sub_141207e10  name: BSPathBuilder::BuildStraightPathUsingRayCasts  // src: FO4_PDB (order: between 141207b30 and 141207fd0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 564, here 437)
int BSPathBuilder::BuildStraightPathUsingRayCasts(void* reqA__p, void* reqB__p, Struct_1411f6c20* extra /* src: GUESS (low) */) {
    SKD_FN(141207e10);
    Opaque_141207e10_reqA* reqA /* src: GUESS (low) */ = (Opaque_141207e10_reqA*)reqA__p;
    Opaque_141207e10_reqB* reqB /* src: GUESS (low) */ = (Opaque_141207e10_reqB*)reqB__p;
    Frame fr;  // src: GUESS (medium)
    Out out;  // src: GUESS (medium)
    char(&outHeader)[8] = out.v15;  // src: GUESS (low)
    char(&objA)[48] = fr.objA;  // src: GUESS (low)
    char(&objB)[48] = fr.objB;  // src: GUESS (low)
    char(&outArray)[16] = out.v16;  // src: GUESS (low)
    char(&outArraySize)[16] = out.v17;  // src: GUESS (low)
    char(&scratchA)[16] = fr.v22;  // src: GUESS (low)
    char(&scratchB)[16] = fr.v23;  // src: GUESS (low)
    char scratchBuf[208];  // src: GUESS (low)
    if (!bUseRayCasts_Pathfinding)
        return 2;
    BSWin32TaskletManager* threadMgr = ((BSWin32TaskletManager * (*)()) BSTaskletManager_QInstance)();  // src: GUESS (medium)
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    if (threadMgr->IsTaskletThread(tid)) {
        Struct_140650a90* worker = ((Struct_140650a90 * (*)()) BSPathManager_GetSingleton)();  // src: GUESS (low)
        return BSPathManager_GetRayCastPath(worker, &this->request, reqA, reqB, extra);
    }
    fr.ptr = 0;
    BSPathingLocation_ctor_b65c0(objA);
    BSPathingLocation_ctor_b65c0(objB);
    ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(scratchA);
    ((char* (*)(void* a))BSTArrayBase_ctor)(scratchB);
    BSPathingLocation_assign(objA, reqA);
    BSPathingLocation_assign(objB, reqB);
    fr.state = 2;
    Cnt* curPtr = fr.ptr;  // src: GUESS (medium)
    Cnt* newPtr = (Cnt*)this->request;  // src: GUESS (medium)
    int status = 1;  // src: GUESS (medium)
    if (newPtr != curPtr) {
        if (newPtr)
            _InterlockedIncrement(&newPtr->rc);
        fr.ptr = newPtr;
        if (curPtr && _InterlockedExchangeAdd(&curPtr->rc, -1) == 1)
            ((PolymorphicObject*)curPtr)->DeletingDtor(1);
    }
    ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(outArray);
    ((char* (*)(void* a))BSTArrayBase_ctor)(outArraySize);
    BSPathingSearchRayCast_ctor(scratchBuf);
    if (((unsigned int (*)(void* a, void* st, void* out))BSPathingSearchRayCast_BuildPath)(scratchBuf, &fr, &out) == 1)
        ((char (*)(void* a, void* b))BSTArray_CopyTo_f6c20)(outArray, extra);
    else
        status = 2;
    ((long long (*)(void* a))BSPathingSearchRayCast_dtor)(scratchBuf);
    PathingRequestClosestGoal_dtor(outArray);
    BSRayCastPathRequest_dtor(&fr);
    return status;  // src: GUESS (low)
}

// sub_141209920  name: BSPathBuilder::TryBuildStraightPath  // src: LE_MAP (?TryBuildStraightPath@BSPathBuilder@@AAE_NAAVBSPathingLocation@@0@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 7.7 above the next one)
// sub_141209920: performs line-of-sight check using triangle flag filter adapter
unsigned char BSPathBuilder::TryBuildStraightPath(float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */) {
    SKD_FN(141209920);
    BSPathBuilder* self /* src: GUESS (low) */ = this;
    SmallFilterArray arr;  // src: GUESS (medium) (filter storage, inline or heap)
    BSPathingRequest* parent = (BSPathingRequest*)self->request;  // src: GUESS (low)
    unsigned int flags = parent->actorAttributes.data;  // src: GUESS (medium)
    bool bit4Clear = ((flags >> 4) & 1) == 0;  // src: GUESS (medium)
    arr.flagsLo = bit4Clear ? 0x200u : 0u;
    unsigned int flagMask = flags & 0x60;  // src: GUESS (medium)
    unsigned int flagsHiVal = (flagMask == 0) ? 0x200u : 0u;  // src: GUESS (medium)
    arr.flagsHi = flagsHiVal;

    if (!bit4Clear && flagMask != 0) {
        SmallAllocFunctor func(&arr.capacity);  // src: GUESS (medium) (allocator adapter for the filter array)
        unsigned int entryIndex = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr.size, &func, static_cast<unsigned int>(arr.capacity) & 0x7FFFFFFFu, 0x10u);  // src: GUESS (medium)
        FilterEntry* entries = reinterpret_cast<FilterEntry*>(arr.inlineData);  // src: GUESS (medium)
        if (arr.capacity >= 0) {
            entries = arr.heapData;
        }
        FilterEntry* entry = &entries[entryIndex];  // src: GUESS (medium)
        entry->flag = 0x200u;
        entry->f1 = 0x3F800000u;
        entry->f2 = 0x3F800000u;
        entry->f3 = 0x3F800000u;
        parent = (BSPathingRequest*)self->request;
        flagsHiVal = arr.flagsHi;
    }

    if (parent->actorAttributes.radius > fPathingLargeActorRadius_Pathfinding) {
        arr.flagsHi = flagsHiVal | 0x10u;
    }

    FilterAdapter adapter(&arr.capacity);  // src: GUESS (medium) (filter callback passed to the raycast)
    bool hit = BSPathing_BuildStraightPath(  // src: GUESS (medium)
        (*(void**)&BSPathing_pInstance), from, to, parent, &adapter, self->solution);
    return hit;
}

// sub_141209dd0  name: BSPathBuilder::RunPathSmoother  // src: LE_MAP (?RunPathSmoother@BSPathBuilder@@AAE_NAAVBSPathingLocation@@0AAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@ABV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@ABV3@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141209dd0: forwards a1's fields through sub_1411bef90 with a temp object built by sub_1411cbfd0/sub_14120aa80, then releases it.
unsigned char BSPathBuilder::RunPathSmoother(void* extra2__p, void* extra3__p, void* extra4__p, void* extra5__p, void* extra6__p) {
    SKD_FN(141209dd0);
    BSPathBuilder* self /* src: GUESS (medium) */ = this;
    Opaque_141209dd0_extra2* extra2 /* src: GUESS (low) */ = (Opaque_141209dd0_extra2*)extra2__p;
    Opaque_141209dd0_extra3* extra3 /* src: GUESS (low) */ = (Opaque_141209dd0_extra3*)extra3__p;
    Opaque_141209dd0_extra4* extra4 /* src: GUESS (low) */ = (Opaque_141209dd0_extra4*)extra4__p;
    Opaque_141209dd0_extra5* extra5 /* src: GUESS (low) */ = (Opaque_141209dd0_extra5*)extra5__p;
    Opaque_141209dd0_extra6* extra6 /* src: GUESS (low) */ = (Opaque_141209dd0_extra6*)extra6__p;
    void* temp[3];  // src: GUESS (medium) temp object built by the two helpers
    char* stackArgs = (char*)_AddressOfReturnAddress() + 8;  // src: GUESS (medium) caller's stack-argument area
    ReleaseGuard guard = {temp};  // src: GUESS (high) releases temp on scope exit
    BSPathingRequest_GetSmoothingParameters((BSPathingRequest*)self->request, stackArgs);
    PathSmootherRayCastUsePreferredTris_ctor(temp, stackArgs);
    unsigned char result = BSPathing_PiecewiseSmoothPath((*(void**)&BSPathing_pInstance), (BSPathingRequest*)self->request, self->solution, (IPathSmootherRayCast*)temp, (const NiPoint3*)extra2, (const NiPoint3*)extra3, (long long)extra4, extra5, extra6);  // src: GUESS (medium)
    return result;
}

// sub_141209550  name: BSPathBuilder::FindNearestOpenEdge  // src: GUESS (confidence: medium) (scans navmesh triangles for minimum-distance open edge to a point, writes BSPathingLocation record, )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141209550: finds the closest open navmesh edge near a point and outputs an edge record
bool BSPathBuilder::FindNearestOpenEdge(char* location /* src: GUESS (medium) */, float* queryPoint /* src: GUESS (medium) */, void* a4__p, char flag /* src: GUESS (low) */) {
    SKD_FN(141209550);
    Rec_141209550* outRecord = (Rec_141209550*)a4__p;
    unsigned int fltMaxBits = 0x7F7FFFFFu;
    float minDistSq = *(float*)&fltMaxBits;
    unsigned int bestIdx = 0xFFFFFFFFu;
    unsigned short bestTri = 0xFFFFu;

    Vec3 bestPt;
    bestPt.x = NiPoint3_ZERO;
    bestPt.y = g_HighProcessData_ctor_float;
    bestPt.z = g_HighProcessData_ctor_float_2;

    Helper44 tempLoc /* name src: FO4_PDB */ (queryPoint, (char**)((char* (*)(void* a))BSPathingLocation_GetCell)(location));
    ScrapArray_141209550 arr;
    BSPathingLocation_GetNavMeshInfos(tempLoc.buf, &arr);

    unsigned int count = arr.size;
    unsigned int idx = 0;
    if (count) {
        do {
            BSNavmesh* mesh = 0;
            unsigned short tri;
            unsigned int edgeIdx;
            if (((bool (*)(void* a, void* b))BSPathingQueue_GetFirst)(arr.data[idx], &mesh) &&
                BSNavmesh_FindClosestOpenEdgeForLocation(mesh, queryPoint, *(float*)((char*)this->request + 0x8C), &tri, &edgeIdx, flag)) {
                long long edgePts[2];
                BSNavmesh_GetEdgeVertices_df780(mesh, edgePts, tri, edgeIdx);

                unsigned short* triPtr = (unsigned short*)((Struct_141209550_data_el*)mesh->triangles.data)[tri].vertexIndices;
                float* verts = (float*)mesh->vertices.data;
                size_t firstVertOffset = 3ULL * triPtr[0];
                Vec3 center;
                center.x = verts[firstVertOffset];
                center.y = verts[firstVertOffset + 1];
                center.z = verts[firstVertOffset + 2];

                verts = (float*)mesh->vertices.data;
                size_t secondVertOffset = 3ULL * triPtr[1];
                center.x += verts[secondVertOffset];
                center.y += verts[secondVertOffset + 1];
                center.z += verts[secondVertOffset + 2];

                verts = (float*)mesh->vertices.data;
                size_t thirdVertOffset = 3ULL * triPtr[2];
                center.x += verts[thirdVertOffset];
                center.y += verts[thirdVertOffset + 1];
                float thirdZ = verts[thirdVertOffset + 2];

                center.x *= 0.333333f;
                center.y *= 0.333333f;
                center.z = (center.z + thirdZ) * 0.333333f;

                Vec3 pt = center;
                char ok = BSNavmeshMath_Find2DIntersection_fb320(queryPoint, &center.x, (float*)edgePts[0], (float*)edgePts[1], &pt.x);
                float pz = pt.z;
                float py = pt.y;
                float px = pt.x;
                if (ok) {
                    px = pt.x + (center.x - pt.x) * 0.1f;
                    pt.x = px;
                    py = pt.y + (center.y - pt.y) * 0.1f;
                    pt.y = py;
                    pz = pt.z + (center.z - pt.z) * 0.1f;
                    pt.z = pz;
                }

                float dx = px - queryPoint[0];
                float dy = py - queryPoint[1];
                float dz = pz - queryPoint[2];
                float distSq = dx * dx + dy * dy + dz * dz;
                if (distSq < minDistSq) {
                    minDistSq = distSq;
                    bestIdx = idx;
                    bestTri = tri;
                    bestPt.x = px;
                    bestPt.y = py;
                    bestPt.z = pz;
                }
            }
            ++idx;
        } while (idx < count);

        if (bestIdx != 0xFFFFFFFFu) {
            Helper45 tmp(&bestPt, arr.data[bestIdx], bestTri);
            BSPathingLocation_assign(outRecord, tmp.buf);
            return true;
        }
    }

    NullPathBuilderTracker* ctx = (NullPathBuilderTracker*)this->GetNullPathTracker();  // src: GUESS (confidence: low) (read off the code: ctx -> NullPathBuilderTracker)
    ((__int64 (*)(void* a1, void* location, ...))IPathBuilderTracker_Error)(ctx, "Could not find any open edges nearby");
    return false;
}
