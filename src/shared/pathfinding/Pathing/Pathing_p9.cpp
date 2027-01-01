// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
#include "types/ITrianglePathSplitter.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/IPathBuilder.h"
#include "types/_nested.h"
#include "types/Pathing.h"
#include <stddef.h>
#include "types/PathingRequest.h"
#include "types/BSPathingSolution.h"
#include "types/IPathSmootherRayCast.h"
#include "types/PathSmootherRayCastUsePreferredTris.h"
#include <windows.h>
#include "types/BSPathingLocation.h"
#include <intrin.h>
#include "types/BSScrapNavmeshInfoPath.h"
#include "types/PathingLockData.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411be080_copyRec_dst: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1411be080_copyRec_dst {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1411be080_copyRec_dst) == 0x1C, "Struct_1411be080_copyRec_dst layout");
}

namespace {
// Struct_1411be080_initElem_e: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1411be080_initElem_e {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    long long unk20;  // 20
    unsigned char _pad_28[0x10];
    long long unk38;                    // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    long long unk48;                    // 48
    unsigned char unk50[0x20];          // 50
    unsigned char unk70[0x8];           // 70
};
static_assert(sizeof(Struct_1411be080_initElem_e) == 0x78, "Struct_1411be080_initElem_e layout");
}

namespace {
// Struct_1411be080_reserveScrap_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411be080_reserveScrap_arr {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_1411be080_reserveScrap_arr) == 0x20, "Struct_1411be080_reserveScrap_arr layout");
}

namespace {
// Struct_1411bef90_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bef90_v16 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411bef90_v16) == 0x18, "Struct_1411bef90_v16 layout");
}

namespace {
// Struct_1411bf0c0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_e {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1411bf0c0_e) == 0x28, "Struct_1411bf0c0_e layout");
}

namespace {
// Struct_1411bf0c0_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_a {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1411bf0c0_a) == 0x28, "Struct_1411bf0c0_a layout");
}

namespace {
// Struct_1411bf0c0_src: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_src {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x34];
};
static_assert(sizeof(Struct_1411bf0c0_src) == 0x48, "Struct_1411bf0c0_src layout");
}

namespace {
// Struct_1411bf0c0_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411bf0c0_last {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_1411bf0c0_last) == 0x1C, "Struct_1411bf0c0_last layout");
}

namespace {
// Struct_1411c0530_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c0530_a {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c0530_a) == 0x20, "Struct_1411c0530_a layout");
}

namespace {
// Struct_1411bf0c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bf0c0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411bf0c0_obj) == 0x8, "Struct_1411bf0c0_obj layout");
}

// Opaque_1411bf0c0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bf0c0_elem;

// Opaque_1411bf0c0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bf0c0_tmp;

namespace {
// Struct_1411bf0c0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bf0c0_c {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1411bf0c0_c) == 0x38, "Struct_1411bf0c0_c layout");
}

namespace {
struct Struct_1411bf0c0_dst;
}
namespace {
// Struct_1411bf0c0_curA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411bf0c0_curA {
    unsigned char _pad_0[0x8];
    Struct_1411bf0c0_dst* unk08;  // 08
};
static_assert(sizeof(Struct_1411bf0c0_curA) == 0x10, "Struct_1411bf0c0_curA layout");
}

extern "C" char vtbl_141abca58[];
extern "C" __int64 sub_1411c6ff0(int a1, int a2, int index, char* table);
extern "C" void ProcessRefsInSphere(void* callback, const float* centre, float radius, void* visitor);  // 1411c43f0
namespace {
struct CheckSphereVisitor {
    void* vtbl;                         // +0x00
    float x, y, z;                      // +0x08
    float radius;                       // +0x14
    bool result;                        // +0x18
};
static_assert(offsetof(CheckSphereVisitor, result) == 0x18, "layout");
}
extern "C" char DAT_141abc9f0[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* sub_141241940(char* a);
extern "C" unsigned char BSPathing_PiecewiseSmoothPath_bf0c0(Pathing* self, long long a2, BSPathingSolution* a3, IPathSmootherRayCast* a4, void* a5, long long a6, long long a7, long long a8, long long a9, long long a10);  // 1411bf0c0
extern "C" void** TrianglePathWaterAndLedgeSplitter_dtor(char* self);  // 1411c0890
namespace {
// retail object at rsp+0x60, 0x70 bytes: +0 vtbl, +8 a2, +0x10 dword, +0x14 sub_141241940 member,
// +0x28/+0x30 qwords, +0x38 dword, +0x40 array size (sub_140ce0970), +0x48/+0x50 qwords, +0x58 dword,
// +0x60 array size (sub_140ce0970)
struct Splitter {
    void* v14[2];
    int v15;
    char v16[28];
    long long v17;
    int v18;
    int pad3c;
    int v19[2];
    long long v20;
    long long v21;
    int v22;
    int pad5c;
    int v23[4];
    ~Splitter() { TrianglePathWaterAndLedgeSplitter_dtor((char*)this); }
};
static_assert(offsetof(Splitter, v17) == 0x30 && offsetof(Splitter, v19) == 0x40 && offsetof(Splitter, v20) == 0x48 &&
                  offsetof(Splitter, v22) == 0x58 && offsetof(Splitter, v23) == 0x60 && sizeof(Splitter) == 0x70,
              "Splitter layout");
}
namespace {
// Struct_1411bf0c0_a10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_a10 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411bf0c0_a10) == 0x20, "Struct_1411bf0c0_a10 layout");
}
namespace {
// Struct_1411bf0c0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_dst {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411bf0c0_dst) == 0x18, "Struct_1411bf0c0_dst layout");
}
namespace {
// Struct_1411bf0c0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_cur {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_1411bf0c0_cur) == 0x50, "Struct_1411bf0c0_cur layout");
}
namespace {
// Struct_1411bf0c0_ne: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411bf0c0_ne {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1411bf0c0_ne) == 0x28, "Struct_1411bf0c0_ne layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char BSTArrayBase_InitialReserve(void* sizep, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" unsigned BSTScrapArray_Push_e9760(char* self, char* e);  // 1404e9760
extern "C" void BSPathingNode_dtor(char* self);  // 141203e30
extern "C" BSPathingLocation* BSPathingNode_ctor_03c80(void* dst, void* arNode);  // 141203c80
extern "C" void BSPathingNode_SetActionAtNode(void* self, void* srcRef);  // 141204030
extern "C" void* BSPathSmootherPOVSearch_ctor(void* self, unsigned long long a2, unsigned long long a3, unsigned long long a4,
                                              unsigned long long a5, unsigned long long a6, unsigned long long a7,
                                              unsigned long long a8);
extern "C" unsigned char BSPathSmootherPOVSearch_SmoothPath(char* self, char* start, char* goal);  // 141238340
extern "C" long long BSPathSmootherPOVSearch_dtor_381e0(void* self);  // 1412381e0
extern "C" int MovementMessageJump_GetClassType();  // 14121b360
extern "C" char* BSPathingSolution_GetLastNode_c7090(BSPathingSolution* a);
extern "C" void sub_1411c4a10(char* self);
namespace {
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};

inline void release(char* p) {
    if (p) refs::Release((refs::CountedObject*)p);
}

// reserve one element in the scrap array at `arr` (size +0x18, capacity +0x10) with a stack allocator functor
inline unsigned reserveScrap(char* arrArg, unsigned esz) {
    Struct_1411be080_reserveScrap_arr* arr = (Struct_1411be080_reserveScrap_arr*)arrArg;
    void* f[2];
    f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f[1] = arr;
    unsigned r = BSTArrayBase_AddUninitialized((unsigned*)arr->unk18, f, arr->unk10, esz);
    f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    return r;
}

// refcounted pointer assignment into *slot
inline void assignRef(char** slot, char* np) {
    char* old = *slot;
    if (np != old) {
        if (np)
            _InterlockedIncrement((volatile long*)(np + 8));
        *slot = np;
        release(old);
    }
}

// fresh segment element (the parts the retail code clears)
inline void initElem(char* eArg) {
    Struct_1411be080_initElem_e* e = (Struct_1411be080_initElem_e*)eArg;
    e->unk10 = 0;
    e->unk18 = 0;
    e->unk20 = 0;
    e->unk38 = 0;
    e->unk40 = 0;
    e->unk48 = 0;
    char* A = (char*)e->unk50;
    *(long long*)A = 0;
    ((clib::BSScrapArray<void>*)A)->data = 0;
    ((clib::BSScrapArray<void>*)A)->capacity = 0;
    BSTArrayBase_ctor((char*)&((clib::BSScrapArray<void>*)A)->size);
    char* B = (char*)e->unk70;
    *(long long*)B = 0;
    ((clib::BSScrapArray<void>*)B)->data = 0;
    ((clib::BSScrapArray<void>*)B)->capacity = 0;
    BSTArrayBase_ctor((char*)&((clib::BSScrapArray<void>*)B)->size);
}

// copy a 0x20-byte path record {qword, word, 3 dwords}
inline void copyRec(char* dstArg, const char* srcArg) {
    Struct_1411be080_copyRec_dst* dst = (Struct_1411be080_copyRec_dst*)dstArg;
    Struct_1411be080_copyRec_dst* src = (Struct_1411be080_copyRec_dst*)srcArg;
    *(long long*)dst = *(const long long*)src;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
}

// two adjacent 0x28-byte nodes {qword +0, word +8, pos[3] +0x10, refptr +0x20}
struct NodePair {
    char a[0x28];
    char b[0x28];
};

typedef char (*SplitFn)(void*, void*, void*, void*, void*);
typedef char (*ExpandFn)(void*, void*, void*, void*, void*);
typedef int (*Fn0)(void*);
}
extern "C" void BSPrecomputedNavmeshInfoSearch_ctor(void*);  // 1411c8a20
extern "C" void BSPrecomputedNavmeshInfoSearch_dtor(void*);  // 1411c8b30
extern "C" char BSNavmeshInfoSearch_Pathfind(void*, PathingLockData*, long long, long long, long long, long long, long long, int, char);  // 1411c8700
extern "C" void BSScrapNavmeshInfoPath_ctor(void*);  // 1411b8d60
extern "C" void BSScrapArray_Assign(long long, void*);  // 1411c3ee0
extern "C" void BSTArray_BSTSmartPointer_PathNode_Assign(long long, void*);  // 1411c40a0
extern "C" void BSScrapArray_dtor(void*);  // 1404c3790
extern "C" char BSPrecomputedNavmeshInfoPathUtils_ReversePath(void*, BSScrapNavmeshInfoPath*);  // 1411f1030
extern "C" char BSPrecomputedNavmeshInfoPathUtils_MergePaths_f12b0(void*, void*, BSScrapNavmeshInfoPath*);  // 1411f12b0
extern "C" long long BSPrecomputedNavmeshInfoPathMap_GetPrecomputedPath(long long, long long, long long);  // 1411f0b00
extern "C" char BSPrecomputedNavmeshInfoPathUtils_MergePaths_f1580(void*, long long, void*, BSScrapNavmeshInfoPath*);  // 1411f1580
extern "C" long long DAT_1433508f8;
namespace {
struct Walker {
    char b[576];
    Walker() { BSPrecomputedNavmeshInfoSearch_ctor(b); }
    ~Walker() { BSPrecomputedNavmeshInfoSearch_dtor(b); }
};
struct Path {
    char a[0x20];
    char m[0x20];
    Path() { BSScrapNavmeshInfoPath_ctor(this); }
    ~Path() {
        BSScrapArray_dtor(m);
        if (*(long long*)(a + 8)) {
            BSScrapArrayAllocator_Deallocate(a);
            *(unsigned*)(a + 0x18) = 0;
        }
        BSTArrayBase_dtor_e0ca0(a + 0x18);
    }
};
}

// sub_1411be080  name: CheckSphere  // src: GUESS (confidence: medium) (builds the EXE-RTTI `anonymous namespace'::CheckSphereVisitor {vtbl_141abca58, centre, radius, result=true} and runs the sphere query sub_1411c43f0 with callback sub_1411c6ff0)
// Returns the visitor's result byte (initialised to 1, cleared by the visitor when something blocks the sphere).
// self (rcx) is not read. radius arrives in xmm2 and is forwarded in xmm2 to the query.
// Known names for the callees (comment only): sub_1411c43f0 = ProcessRefsInSphere, sub_1411c6ff0 = CompareEntryBit9.
bool Pathing::CheckSphere(char* centreRef /* src: GUESS (medium) (points at the three float centre coordinates) */, float radius /* src: GUESS (high) (xmm2, forwarded to the query) */) {
    SKD_FN(1411be080);
    const float* centre = (const float*)centreRef;  // src: GUESS (high) (passed as the centre argument to the query)
    CheckSphereVisitor visitor;  // src: GUESS (high) (the visitor object handed to sub_1411c43f0)
    visitor.vtbl = vtbl_141abca58;
    visitor.x = centre[0];
    visitor.y = centre[1];
    visitor.z = centre[2];
    visitor.radius = radius;
    visitor.result = true;
    ProcessRefsInSphere((void*)sub_1411c6ff0, centre, radius, &visitor);
    return visitor.result;
}
