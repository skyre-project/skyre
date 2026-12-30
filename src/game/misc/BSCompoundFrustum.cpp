// BSCompoundFrustum: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCompoundFrustum.h
#include "array_element.h"
#include "types/NiNode.h"
#include "types/BSCompoundFrustum.h"
#include <intrin.h>
#include <new>
#include "mem_tag_high_counted_ref_rwlock.h"
#include <stddef.h>
#include <stdint.h>
#include "types/Struct_140ff79c0.h"
#include "types/BSOcclusionPlane.h"
#include "types/BSPortal.h"
#include "types/BSMultiBoundOBB.h"
#include "types/BSOcclusionBox.h"
#include "types/NiCamera.h"
#include <windows.h>
#include <string.h>
#include <math.h>
#include "types/PortalVisibilityContext.h"
#include "types/BSOcclusionShape.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_BSCompoundFrustum_functionOperators_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_BSCompoundFrustum_functionOperators_data_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_140ff7790_entryOffset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ff7790_entryOffset {
    unsigned char _pad_0[0x4];
    unsigned int nextIfTrue;                 // 04  src: GUESS (medium)
    unsigned int nextIfFalse;                 // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ff74e0_unk18_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ff74e0_unk18_el_b {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_140ff79c0_unk18_el: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_140ff79c0_unk18_el {
    int unk00;                          // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_140ff79c0_unk00_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ff79c0_unk00_el {
    unsigned char unk00[0x70];  // 00
};
}

namespace {
// Struct_140ff8e30_dst_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ff8e30_dst_el {
    unsigned char unk00[0x60];          // 00
    int unk60;                          // 60
    unsigned char _pad_64[0xC];         // 64
};
}

namespace {
// Struct_140ff74e0_unk18_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140ff74e0_unk18_el {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
static_assert(sizeof(Struct_140ff74e0_unk18_el) == 0xC, "Struct_140ff74e0_unk18_el layout");
}

namespace {
// Struct_140ff7df0_functionOperators_data_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ff7df0_functionOperators_data_el {
    int operation;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
static_assert(sizeof(Struct_140ff7df0_functionOperators_data_el) == 0xC, "Struct_140ff7df0_functionOperators_data_el layout");
}

namespace {
// Struct_140ff7ce0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff7ce0_data_el {
    unsigned int operatorType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140ff7ce0_data_el) == 0xC, "Struct_140ff7ce0_data_el layout");
}

namespace {
// Struct_140ff7790_stateEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff7790_stateEntry {
    unsigned char _pad_0[0x8];
    unsigned char planes[0x58];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int activeMask;                          // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140ff7790_stateEntry) == 0x68, "Struct_140ff7790_stateEntry layout");
}
extern "C" void BSTArray_SetSize_f99b0(void*, int);  // 140ff99b0
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30
extern "C" void sub_140ff98d0(void*);
extern "C" void sub_140ff9870(void*);
extern "C" void* NiPlane_ctor_f7430(void*);  // 140ef7430
extern "C" bool BSTArrayHeapAllocator_Allocate(void*, unsigned int, int);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_f9930(void*, unsigned int, unsigned int);  // 140ff9930
extern "C" float DAT_14331c458[3];
namespace {
struct HeapAlloc {
    void* data;
    unsigned cap;
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
};
struct ArrA : HeapAlloc, ArrBase {
    __forceinline ~ArrA() { sub_140ff98d0(this); }
    __forceinline void resize(unsigned n) {
        unsigned cur = size;
        if (n != cur) {
            if (cap < n) {
                char c;
                if (cap == 0)
                    c = BSTArrayHeapAllocator_Allocate(this, n, 0x70);
                else
                    c = BSTArrayHeapAllocator_Reallocate(this, n, cur, 0, 0, 0x70);
                if (!c) return;
                cur = size;
            } else if (n < cur) {
                size = n;
                return;
            }
            BSTArray_ConstructDefaultItems_f9930(this, cur, n - cur);
        }
        size = n;
    }
};
struct ArrB : HeapAlloc, ArrBase {
    __forceinline ~ArrB() { sub_140ff9870(this); }
    __forceinline void resize(unsigned n) {
        if (n != size && cap < n) {
            char c;
            if (cap == 0)
                c = BSTArrayHeapAllocator_Allocate(this, n, 0xc);
            else
                c = BSTArrayHeapAllocator_Reallocate(this, n, size, 0, 0, 0xc);
            if (!c) return;
        }
        size = n;
    }
};
struct Elem {
    char b[0x10];
    __forceinline Elem() { NiPlane_ctor_f7430(this); }
};
struct Pt {
    float x, y, z;
    __forceinline Pt() : x(0), y(0), z(0) {}
    __forceinline Pt& operator=(const Pt& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct Obj {
    ArrA a;
    ArrB b;
    Elem e[6];
    unsigned lim0, lim1;
    char pad98[8];
    Pt pt;
    void* pb0;
    void* pb8;
    unsigned uc0;
    unsigned short wc4;
    __forceinline Obj() : lim0(0x3f), lim1(0x3f), pt(), pb8(0) {
        pt = *(const Pt*)NiPoint3_ZERO;
        a.resize(4);
        b.resize(10);
        wc4 = 0;
        uc0 = 0;
        pb0 = 0;
    }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
// 140ce0f30
namespace {
struct Arr19 {
    void* data;
    long long pad;
    unsigned size;
    unsigned pad2;
    void clear() {
        if (data != 0) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
    ~Arr19() {
        clear();
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct Pair19 {
    Arr19 a;
    Arr19 b;
    ~Pair19() {
        a.clear();
        b.clear();
    }
};
}
struct Opaque_140ff7350_result;
// Opaque_140ff7350_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff7350_mem;
extern "C" volatile long DAT_14332fd80;
extern "C" char DAT_14332e470;
extern "C" unsigned DAT_1420cfb70;
extern "C" char DAT_14332e480[];
extern "C" void* BSCompoundFrustum_ctor(void*);  // 140ff70f0
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
struct Obj_140ff7350 {
    __forceinline void* operator new(unsigned long long) throw() { return MMAlloc(200); }
    __forceinline Obj_140ff7350() { BSCompoundFrustum_ctor(this); }
};
static __forceinline unsigned bsr32(unsigned x) {
    unsigned long i;
    _BitScanReverse(&i, x);
    return i;
}
struct SG {
    volatile long* p;
    __forceinline SG(volatile long* q) : p(q) {
        if (_InterlockedCompareExchange(q, 1, 0) != 0) {
            do { Sleep(0); } while (_InterlockedCompareExchange(q, 1, 0) != 0);
        }
        _mm_mfence();
    }
    __forceinline ~SG() {
        *p = 0;
        _mm_mfence();
    }
};
}
struct BSCompoundFrustum;
extern "C" void BSCompoundFrustum_dtor(BSCompoundFrustum*);  // 140ff72a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// Test-and-set lock on DAT_14332fd80; yields via Sleep(0) while contended.
static __forceinline void SpinLock() {
    if (_InterlockedCompareExchange(&BSCompoundFrustum_VerifyGroups_CacheLock, 1, 0) != 0) {
        do { Sleep(0); } while (_InterlockedCompareExchange(&BSCompoundFrustum_VerifyGroups_CacheLock, 1, 0) != 0);
    }
    _mm_mfence();
}
static __forceinline void SpinUnlock() {
    BSCompoundFrustum_VerifyGroups_CacheLock = 0;
    _mm_mfence();
}
namespace {
// Struct_140ff74e0_dstObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff74e0_dstObj {
    void* planes;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* functionOperators;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char viewFrustum[0x70];          // 30  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int viewPosition;                 // A0  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0xC];
    unsigned int freePlane;                 // B8  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int freeOp;                 // BC  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int firstOp;                 // C0  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned char _pad_C4[0x1];
    char prethreaded;  // C5  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned char _pad_C6[0x2];
};
static_assert(sizeof(Struct_140ff74e0_dstObj) == 0xC8, "Struct_140ff74e0_dstObj layout");
}
namespace {
// Struct_140ff74e0_srcObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSCompoundFrustum at the same offsets
struct Struct_140ff74e0_srcObj {
    void* planes;  // 00
    unsigned char _pad_8[0x8];
    unsigned int planeCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* functionOperators;  // 18
    unsigned char _pad_20[0x8];
    unsigned int operatorCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char viewFrustum[0x70];          // 30  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int viewPosition;                 // A0  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0xC];
    unsigned int freePlane;                 // B8
    unsigned int freeOp;                 // BC
    unsigned int firstOp;                 // C0
    unsigned char _pad_C4[0x1];
    char prethreaded;  // C5
    unsigned char _pad_C6[0x2];
};
static_assert(sizeof(Struct_140ff74e0_srcObj) == 0xC8, "Struct_140ff74e0_srcObj layout");
}
extern "C" char* sub_140fe8200(char* a, char* b);
extern "C" char BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize(char* s, unsigned n);  // 140ff9a30
namespace {
// Struct_140ff7720_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff7720_a1 {
    unsigned long long planes;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int planeCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long operations;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int operationCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x74];
    float originX;                        // A0  src: GUESS (low)
    float originY;                        // A4  src: GUESS (low)
    float originZ;                        // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
    unsigned long long camera;           // B0  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned long long freePlane;           // B8  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int firstOp;                 // C0  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned short skipViewFrustum;               // C4  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned char _pad_C6[0x2];
};
static_assert(sizeof(Struct_140ff7720_a1) == 0xC8, "Struct_140ff7720_a1 layout");
}
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char BSOcclusionPlane_WithinFrustum(BSOcclusionPlane* self, void* entry, int z, void* dflt);  // 140fe8e60
extern "C" char BSOcclusionPlane_CompletelyWithinFrustum(BSOcclusionPlane* self, void* entry);  // 140fe93c0
extern "C" bool BSCompoundFrustum_ProcessMultiBound(void* self, BSMultiBoundOBB* visitor /* src: GUESS (low) */);  // 140ff7ae0
struct BSMultiBoundOBB;
struct BSOcclusionPlane;
extern "C" bool BSCompoundFrustum_ProcessPlane(BSCompoundFrustum* self, BSOcclusionPlane* apPlane);  // 140ff79c0
namespace {
// Struct_140ff7c60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff7c60_self {
    unsigned char _pad_0[0x30];
    unsigned char viewFrustum[0x70];          // 30  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int cameraX;                 // A0  src: GUESS (low)
    unsigned int cameraY;                 // A4  src: GUESS (low)
    unsigned int cameraZ;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
    void* camera;                       // B0  // src: FO4_PDB (confidence: medium) (BSCompoundFrustum::pCamera)
    unsigned long long freePlane;           // B8  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned int firstOp;                 // C0  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned short skipViewFrustum;               // C4  src: GUESS (low) (field of BSCompoundFrustum)
    unsigned char _pad_C6[0x2];
};
static_assert(sizeof(Struct_140ff7c60_self) == 0xC8, "Struct_140ff7c60_self layout");
}
extern "C" float* NiCamera_ComputeFrustumPlanes(void*, const void*, const void*);  // 140ef7710
namespace {
// Struct_140ff7d30_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff7d30_data_el {
    int operatorType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
};
static_assert(sizeof(Struct_140ff7d30_data_el) == 0xC, "Struct_140ff7d30_data_el layout");
}
namespace {
// Struct_140ff7d30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff7d30_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x90];
    unsigned int unkBC;  // BC
    unsigned char _pad_C0[0x5];
    unsigned char unkC5;  // C5
    unsigned char _pad_C6[0x2];
};
static_assert(sizeof(Struct_140ff7d30_self) == 0xC8, "Struct_140ff7d30_self layout");
}
namespace {
// Struct_140ff7df0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff7df0_data_el {
    unsigned char planes[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x68];
};
static_assert(sizeof(Struct_140ff7df0_data_el) == 0x70, "Struct_140ff7df0_data_el layout");
}
extern "C" void* NiPlane_ctor_f74f0(void* self, void* param_2, void* param_3, void* param_4);  // 140ef74f0
extern "C" void BSOcclusionPlane_GetVertices(BSPortal* self, unsigned long long* out);  // 140fe88c0
namespace {
// Struct_140ff7f50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSOcclusionBox at the same offsets
struct Struct_140ff7f50_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int cullResult;  // 40  // src: FO4_PDB (confidence: medium) (BSOcclusionShape::kCullResult)
    unsigned char _pad_44[0x154];
    void* boundShape;  // 198
};
static_assert(sizeof(Struct_140ff7f50_node) == 0x1A0, "Struct_140ff7f50_node layout");
}
extern "C" void BSOcclusionBox_UpdateVertices(void*);  // 140fe6020
extern "C" unsigned char BSCompoundFrustum_AddOcclusionBox(PortalVisibilityContext*, void*);  // 140ff86d0
extern "C" void BSCompoundFrustum_AddOcclusionPlane_f8130(void*, void*);  // 140ff8130
struct NiCamera;
namespace {
// Struct_140ff8010_param3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff8010_param3 {
    unsigned char _pad_0[0x60];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140ff8010_param3) == 0x68, "Struct_140ff8010_param3 layout");
}
namespace {
// Struct_140ff8010_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ff8010_target {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    int cullResult;  // 40  // src: FO4_PDB (confidence: medium) (BSOcclusionShape::kCullResult)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ff8010_target) == 0x48, "Struct_140ff8010_target layout");
}
extern "C" char BSOcclusionPlane_WithinFrustumDistFirst(void*, void*, void*);  // 140fe94e0
extern "C" bool BSOcclusionBox_WithinFrustum(void*, NiCamera*, void*);  // 140fe6d90
namespace {
// Struct_140ff86d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff86d0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x68];
};
static_assert(sizeof(Struct_140ff86d0_data_el) == 0x70, "Struct_140ff86d0_data_el layout");
}
extern "C" unsigned char BSOcclusionBox_GetFrustumPlanes(BSOcclusionBox* seg, void* ctx, void* v0, void* v1);  // 140fe6d30
namespace {
// Struct_140ff8820_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff8820_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x68];
};
static_assert(sizeof(Struct_140ff8820_unk00_el) == 0x70, "Struct_140ff8820_unk00_el layout");
}
namespace {
// Struct_140ff8cf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSCompoundFrustum at the same offsets
struct Struct_140ff8cf0_self {
    unsigned char _pad_0[0x18];
    void* functionOperators;  // 18
    unsigned char _pad_20[0x8];
    int capacity;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x90];
    int freeOp;  // BC
};
static_assert(sizeof(Struct_140ff8cf0_self) == 0xC0, "Struct_140ff8cf0_self layout");
}
// Opaque_140ff8e30_from: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff8e30_from;
// Opaque_140ff8e30_to: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff8e30_to;
namespace {
struct Rec3 {
    int tag, a, b;
};  // 12-byte record; the 0x70-entry index of a tag-7/8 pair is the NEXT record's dword 0 (retail: mov eax,[rdx+rax*4] with rax = (i+1)*3), not +4
}
extern "C" bool BSOcclusionPlane_WithinFrustumFullTest(BSPortal* ctx, char* entry);  // 140fe9120
extern "C" void BSCompoundFrustum_RemoveEmptyGroups(void* self);  // 140ff9280
namespace {
// Struct_140ff91e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff91e0_src {
    unsigned int planeState;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x6C];
    unsigned int unk70;  // 70
};
static_assert(sizeof(Struct_140ff91e0_src) == 0x74, "Struct_140ff91e0_src layout");
}
namespace {
// Struct_140ff9230_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff9230_data {
    unsigned char _pad_0[0x60];
    unsigned char activePlanes[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff9230_data) == 0x68, "Struct_140ff9230_data layout");
}
namespace {
// Struct_140ff9230_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff9230_dst {
    unsigned int activePlanes;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x6C];
    unsigned int nextActivePlanes;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140ff9230_dst) == 0x74, "Struct_140ff9230_dst layout");
}
// sub_140ff9280 -- in-place compaction over a 12-byte-record array (base at self+0x18,
// count at self+0xbc): drops a 2-record run where tag in {4,5} is followed by tag 6,
// and collapses tag 7/8 pairs. Straight translation of the decompiled control flow.
namespace {
// Struct_140ff9280_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSCompoundFrustum at the same offsets
struct Struct_140ff9280_self {
    unsigned char _pad_0[0x18];
    void* functionOperators;  // 18
    unsigned char _pad_20[0x9C];
    int freeOp;  // BC
};
static_assert(sizeof(Struct_140ff9280_self) == 0xC0, "Struct_140ff9280_self layout");
}
namespace {
struct Rec3_140ff9280 {
    int tag, a, b;
};
}
extern "C" extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // 140cddfd0
namespace {
struct Op {
    int op;
    int next;
    int alt;
};
struct Buf {
    int* p;
    void* a;
    void* b;
};
}
namespace {
// Struct_140ff97e0_self: a record only this function uses, as far as it is known; src: SHAPE (used as BSCompoundFrustum by the code it comes from or goes to, field names from there)
struct Struct_140ff97e0_self {
    unsigned char _pad_0[0x18];
    void* functionOperators;  // 18
    unsigned char _pad_20[0x9C];
    int freeOp;  // BC
};
static_assert(sizeof(Struct_140ff97e0_self) == 0xC0, "Struct_140ff97e0_self layout");
}

// sub_140ff7790  name: BSCompoundFrustum::Process  // src: COMMONLIB (CommonLibSSE-po3)
// Walks a 12-byte-entry state table, testing/clearing 6-bit masks against a2's float params; returns bool.
bool BSCompoundFrustum::Process(NiNode* aBound /* name src: FO4_PDB */) {
    SKD_FN(140ff7790);
    NiNode* ctx = aBound;  // src: GUESS (low) float parameter block (offsets E4..F0)
    unsigned int opIndex;  // src: GUESS (medium) current operator index
    char* opTable;  // src: GUESS (medium) functionOperators data
    unsigned long long entryOffset;  // src: GUESS (medium) byte offset of current 12-byte entry
    char* opData;  // src: GUESS (medium) operator table snapshot
    int opType;  // src: GUESS (medium) operator kind, 2 = end, 3 = break
    bool useBranchA;  // src: GUESS (low) selects next-index branch
    int typeDelta;  // src: GUESS (low) opType - 7
    Struct_140ff7790_stateEntry* stateEntry;  // src: GUESS (medium) state record, mask at +0x60
    int planeIdx;  // src: GUESS (low) plane loop counter
    float* planeParam;  // src: GUESS (low) cursor into plane coefficients
    int planeBit;  // src: GUESS (low) single-bit mask for current plane
    int activeMask;  // src: GUESS (medium) mask stored at stateEntry+0x60
    float dist;  // src: GUESS (low) signed distance to plane
    int planeIdx2;  // src: GUESS (low) plane loop counter, second loop
    float* planeParam2;  // src: GUESS (low) cursor into plane coefficients, second loop
    int planeBit2;  // src: GUESS (low) single-bit mask, second loop
    int activeMask2;  // src: GUESS (medium) mask read in second loop
    float dist2;  // src: GUESS (low) signed distance, second loop

    if ((*(int*)&ctx->worldBound.radius) == 0) return 0;
    if ((int)this->freeOp <= 0) return 1;
    opIndex = this->firstOp;
    opTable = (char*)this->functionOperators.data;
    entryOffset = 12ULL * opIndex;
    if (*(int*)(opTable + entryOffset) != 2) {
        opData = (char*)this->functionOperators.data;
        do {
            opType = *(int*)(entryOffset + opData);
            opTable = opData;
            if (opType == 3) break;
            useBranchA = 0;
            typeDelta = opType - 7;
            if (typeDelta) {
                if (typeDelta != 1) goto LABEL_24;
                stateEntry = (Struct_140ff7790_stateEntry*)&((clib::NiFrustumPlanes*)(*(char**)this))[((unsigned int(*)[3])opData)[(unsigned int)(opIndex + 1)][0]];
                if (!stateEntry->activeMask) goto LABEL_24;
                planeIdx = 0;
                planeParam = (float*)&stateEntry->planes;
                planeBit = 1;
                for (;;) {
                    activeMask = stateEntry->activeMask;
                    if ((activeMask & planeBit) != 0) {
                        dist = ((planeParam[-1] * ctx->worldBound.center.y) + (planeParam[-2] * ctx->worldBound.center.x)) + (ctx->worldBound.center.z * planeParam[0]) - planeParam[1];
                        if (dist <= -ctx->worldBound.radius || dist < ctx->worldBound.radius) {
                            useBranchA = planeIdx != 6;
                            goto LABEL_24;
                        }
                        stateEntry->activeMask = activeMask & ~planeBit;
                    }
                    ++planeIdx;
                    planeBit = _rotl(planeBit, 1);
                    planeParam += 4;
                    if (planeIdx >= 6) {
                        useBranchA = planeIdx != 6;
                        goto LABEL_24;
                    }
                }
            }
            useBranchA = 1;
            stateEntry = (Struct_140ff7790_stateEntry*)&((clib::NiFrustumPlanes*)(*(char**)this))[((unsigned int(*)[3])opData)[(unsigned int)(opIndex + 1)][0]];
            if (stateEntry->activeMask) {
                planeIdx2 = 0;
                planeParam2 = (float*)&stateEntry->planes;
                planeBit2 = 1;
                do {
                    activeMask2 = stateEntry->activeMask;
                    if ((activeMask2 & planeBit2) != 0) {
                        dist2 = ((planeParam2[-1] * ctx->worldBound.center.y) + (planeParam2[-2] * ctx->worldBound.center.x)) + (ctx->worldBound.center.z * planeParam2[0]) - planeParam2[1];
                        if (dist2 <= -ctx->worldBound.radius) break;
                        if (dist2 >= ctx->worldBound.radius) stateEntry->activeMask = activeMask2 & ~planeBit2;
                    }
                    ++planeIdx2;
                    planeBit2 = _rotl(planeBit2, 1);
                    planeParam2 += 4;
                } while (planeIdx2 < 6);
                useBranchA = planeIdx2 == 6;
            }
        LABEL_24:
            opTable = (char*)this->functionOperators.data;
            opIndex = useBranchA ? ((Struct_140ff7790_entryOffset*)((char*)(opTable) + entryOffset))->nextIfTrue : ((Struct_140ff7790_entryOffset*)((char*)(opTable) + entryOffset))->nextIfFalse;
            opData = (char*)this->functionOperators.data;
            entryOffset = 12ULL * opIndex;
        } while (*(int*)(entryOffset + opTable) != 2);
    }
    return *(int*)&((Struct_BSCompoundFrustum_functionOperators_data_el*)opTable)[opIndex].unk00 == 2;
}

// sub_140ff7ce0  name: BSCompoundFrustum::StartGroupIntersection  // src: FO4_PDB (BSCompoundFrustum::StartGroupIntersection, Diaphora partial match (Local affinity, ratio 0.781), agrees with candidate rank 1)
// sub_140ff7ce0 -- push a 12-byte command entry {type=4} onto array at this+0x18 (grow by 10 when full)
void BSCompoundFrustum::StartGroupIntersection() {
    SKD_FN(140ff7ce0);
    unsigned entryCount = this->freeOp;  // src: GUESS (medium) number of entries in the array
    if ((int)this->functionOperators.size <= (int)(entryCount + 1)) {  // grow when capacity is reached
        BSTArray_SetSize_f99b0(&this->functionOperators, (int)this->functionOperators.size + 10);  // BSTArrayBase::SetSize
        entryCount = this->freeOp;
    }
    ((Struct_140ff7ce0_data_el*)this->functionOperators.data)[(unsigned long long)entryCount].operatorType = 4;  // write type=4 into the new 12-byte entry
    *(int*)&this->freeOp += 1;
}

// sub_140ff7d90  name: BSCompoundFrustum::EndGroup  // src: FO4_PDB (BSCompoundFrustum::EndGroup, grow rv6 G3)
// sub_140ff7d90 -- push a 12-byte command entry {type=6} onto array at this+0x18; clears flag at +0xc5
void BSCompoundFrustum::EndGroup() {
    SKD_FN(140ff7d90);
    unsigned entryCount = this->freeOp;  // src: GUESS (medium)
    if ((int)this->functionOperators.size <= (int)(entryCount + 1)) {
        BSTArray_SetSize_f99b0(&this->functionOperators, (int)this->functionOperators.size + 10);
        entryCount = this->freeOp;
    }
    *((char*)&this->prethreaded) = 0;
    ((Struct_140ff7ce0_data_el*)this->functionOperators.data)[(unsigned long long)entryCount].operatorType = 6;
    *(int*)&this->freeOp += 1;
}

// sub_140ff70f0  name: BSCompoundFrustum::BSCompoundFrustum  // src: FO4_PDB (order: between 140ff6330 and 140ff74e0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 414, here 421)
// sub_140ff70f0 -- constructor: two BSTArray members (+0x00: 0x70-byte elements, +0x18: 0xc-byte elements),
// six 0x10-byte sub-objects at +0x30 (sub_140ef7430), two 0x3f limits at +0x90/+0x94, a point at +0xa0 seeded
// from the global DAT_14331c458, then resize the arrays to 4 and 10 and clear the tail fields.
// EH unwind map (from .pdata): heap-alloc dtor sub_140ce0f30, array dtors sub_140ff98d0 / sub_140ff9870.
void* BSCompoundFrustum::Construct_140ff70f0() {
    SKD_FN(140ff70f0);
    Obj* self = (Obj*)this;
    return new (self) Obj();
}



// sub_140ff72a0  name: BSCompoundFrustum::~BSCompoundFrustum  // src: FO4_PDB (order: between 140ff70f0 and 140ff74e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 135, here 166)
// sub_140ff72a0 -- dtor of a pair of BSTArrays (@0 and @0x18, element count dword at +0x10 of each): the body clears both
// (sub_140ce0ed0 frees the storage), then the members are destroyed in reverse order (clear, count dtor sub_140ce0ca0,
// base dtor sub_140ce0f30).
// body: MUDCRAB (gamebryo/nimain/BSCompoundFrustum_ff72a0.cpp)
void BSCompoundFrustum::Destruct_140ff72a0() noexcept {
    SKD_FN(140ff72a0);
    Pair19* pair /* src: GUESS (high) */ = (Pair19*)this;
    pair->~Pair19();
}

// sub_140ff7350  name: BSCompoundFrustum::Allocate  // src: FO4_PDB (order: between 140ff70f0 and 140ff74e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 280, here 210)
// sub_140ff7350 -- pooled-object allocate: take spinlock DAT_14332fd80 (CAS + Sleep(0)); if pool enabled (DAT_14332e470) and free-bitmap
// DAT_1420cfb70 != 0: pick the highest free slot (bsr), clear its bit, return &pool[slot*200] (pool base DAT_14332e480); else allocate 200 bytes
// from the memory manager and construct via sub_140ff70f0. Unlock.
// static
void* BSCompoundFrustum::Allocate() {
    SKD_FN(140ff7350);
    SG lock(&BSCompoundFrustum_VerifyGroups_CacheLock);  // src: GUESS (medium)
    Opaque_140ff7350_result* result;  // src: GUESS (high)
    unsigned freeBits = 0;  // src: GUESS (medium)
    if (BSCompoundFrustum_bAllocateFromCache != 0) freeBits = BSCompoundFrustum_uiCompoundFrustumCacheFreeFlags;
    if (freeBits == 0) {
        Opaque_140ff7350_mem* mem = (Opaque_140ff7350_mem*)MMAlloc(200);  // src: GUESS (medium)
        result = 0;
        if (mem != 0) result = (Opaque_140ff7350_result*)(BSCompoundFrustum_ctor(mem));
    } else {
        unsigned slot = bsr32(freeBits);  // src: GUESS (medium)
        BSCompoundFrustum_uiCompoundFrustumCacheFreeFlags = freeBits & ~(1u << slot);
        result = (Opaque_140ff7350_result*)&((BSCompoundFrustum*)BSCompoundFrustum_CompoundFrustumCache)[(unsigned long long)(unsigned)slot];
    }
    return result;
}

// sub_140ff7430  name: BSCompoundFrustum::Free  // src: FO4_PDB (order: between 140ff70f0 and 140ff74e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 223, here 170)
// sub_140ff7430 -- pooled-object free: spinlock DAT_14332fd80; if the pointer lies inside the 0x1900-byte pool (base DAT_14332e480) set its
// slot bit (offset/200) in DAT_1420cfb70; else if non-null run sub_140ff72a0 and free the 200-byte block (sub_1415a743c). Unlock.
// static
void BSCompoundFrustum::Free(char* poolBlock /* src: GUESS (medium) */) {
    SKD_FN(140ff7430);
    SpinLock();
    // Pointers inside the pool are returned by setting their slot bit; others are heap blocks.
    unsigned long long slotOffset /* src: GUESS (medium) */ = poolBlock - BSCompoundFrustum_CompoundFrustumCache;
    if (slotOffset < 0x1900) {
        BSCompoundFrustum_uiCompoundFrustumCacheFreeFlags |= 1u << (unsigned)(slotOffset / 200);
    } else if (poolBlock != 0) {
        BSCompoundFrustum_dtor((BSCompoundFrustum*)poolBlock);
        operator_delete_sized(poolBlock, 200);
    }
    SpinUnlock();
}

// sub_140ff74e0  name: BSCompoundFrustum::CopyMembers  // src: FO4_PDB (BSCompoundFrustum::CopyMembers, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.704), agrees with candidate rank 1)
void BSCompoundFrustum::CopyMembers(void* dstObj__p) {
    SKD_FN(140ff74e0);
    Struct_140ff74e0_dstObj* dstObj /* src: GUESS (medium) */ = (Struct_140ff74e0_dstObj*)dstObj__p;
    dstObj->freeOp = ((Struct_140ff74e0_srcObj*)this)->freeOp;
    dstObj->freePlane = ((Struct_140ff74e0_srcObj*)this)->freePlane;
    dstObj->firstOp = ((Struct_140ff74e0_srcObj*)this)->firstOp;
    dstObj->viewPosition = ((Struct_140ff74e0_srcObj*)this)->viewPosition;
    dstObj->unkA4 = ((Struct_140ff74e0_srcObj*)this)->unkA4;
    dstObj->unkA8 = ((Struct_140ff74e0_srcObj*)this)->unkA8;
    sub_140fe8200((char*)&dstObj->viewFrustum, (char*)&((Struct_140ff74e0_srcObj*)this)->viewFrustum);
    dstObj->prethreaded = ((Struct_140ff74e0_srcObj*)this)->prethreaded;
    // Resize the 12-byte-stride array at +0x18 to the source count stored at +0x28.
    ((char (*)(void* self, unsigned int n))BSTArray_SetSize_f99b0)(&dstObj->functionOperators, ((Struct_140ff74e0_srcObj*)this)->operatorCount);
    unsigned i = 0;  // src: GUESS (high) loop index over the first array
    while (i < ((Struct_140ff74e0_srcObj*)this)->operatorCount) {
        unsigned j = i;  // src: GUESS (high) element index before increment
        i++;
        ARRAY_ELEMENT(Struct_140ff74e0_unk18_el, dstObj->functionOperators, j)->unk00 = *(unsigned*)&ARRAY_ELEMENT(Struct_140ff74e0_unk18_el_b, (((Struct_140ff74e0_srcObj*)this)->functionOperators), j)->unk00;
        ARRAY_ELEMENT(Struct_140ff74e0_unk18_el, dstObj->functionOperators, j)->unk04 = *(unsigned*)&ARRAY_ELEMENT(Struct_140ff74e0_unk18_el_b, (((Struct_140ff74e0_srcObj*)this)->functionOperators), j)->unk04;
        ARRAY_ELEMENT(Struct_140ff74e0_unk18_el, dstObj->functionOperators, j)->unk08 = *(unsigned*)&ARRAY_ELEMENT(Struct_140ff74e0_unk18_el_b, (((Struct_140ff74e0_srcObj*)this)->functionOperators), j)->unk08;
    }
    // Resize the 0x70-byte-stride element array to the source count at +0x10.
    BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize((char*)dstObj, ((Struct_140ff74e0_srcObj*)this)->planeCount);
    if (((Struct_140ff74e0_srcObj*)this)->planeCount) {
        unsigned elemIdx = 0;  // src: GUESS (high) loop index over the 0x70-byte element array
        do {
            size_t off = 0x70 * (size_t)elemIdx;  // src: GUESS (medium) byte offset of element elemIdx
            elemIdx++;
            char* srcArr = (char*)((Struct_140ff74e0_srcObj*)this)->planes;  // src: GUESS (medium) element array of source
            char* dstArr = (char*)dstObj->planes;  // src: GUESS (medium) element array of destination
            *(unsigned*)(dstArr + off) = *(unsigned*)(srcArr + off);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[0].normal.y) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[0].normal.y);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[0].normal.z) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[0].normal.z);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[0].constant) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[0].constant);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[1].normal.x) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[1].normal.x);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[1].normal.y) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[1].normal.y);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[1].normal.z) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[1].normal.z);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[1].constant) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[1].constant);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[2].normal.x) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[2].normal.x);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[2].normal.y) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[2].normal.y);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[2].normal.z) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[2].normal.z);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[2].constant) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[2].constant);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[3].normal.x) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[3].normal.x);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[3].normal.y) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[3].normal.y);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[3].normal.z) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[3].normal.z);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[3].constant) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[3].constant);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[4].normal.x) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[4].normal.x);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[4].normal.y) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[4].normal.y);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[4].normal.z) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[4].normal.z);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[4].constant) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[4].constant);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[5].normal.x) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[5].normal.x);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[5].normal.y) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[5].normal.y);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[5].normal.z) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[5].normal.z);
            (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)dstArr + off))->cullingPlanes[5].constant) = (*(unsigned int*)&((clib::NiFrustumPlanes*)((char*)srcArr + off))->cullingPlanes[5].constant);
            ((clib::NiFrustumPlanes*)((char*)dstArr + off))->activePlanes = ((clib::NiFrustumPlanes*)((char*)srcArr + off))->activePlanes;
            ((clib::NiFrustumPlanes*)((char*)dstArr + off))->basePlaneStates = ((clib::NiFrustumPlanes*)((char*)srcArr + off))->basePlaneStates;
            ((clib::NiFrustumPlanes*)((char*)dstArr + off))->unk68 = ((clib::NiFrustumPlanes*)((char*)srcArr + off))->unk68;
            ((clib::NiFrustumPlanes*)((char*)dstArr + off))->unk6C = ((clib::NiFrustumPlanes*)((char*)srcArr + off))->unk6C;
        } while (elemIdx < ((Struct_140ff74e0_srcObj*)this)->planeCount);
    }
}

// sub_140ff7720  name: BSCompoundFrustum::Reset  // src: FO4_PDB (BSCompoundFrustum::Reset, Diaphora partial match (Local affinity, ratio 0.778), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ff7720: resets array counts, 3D float vector from globals, and state fields on object
void BSCompoundFrustum::Reset() {
    SKD_FN(140ff7720);
    Struct_140ff7720_a1* frustum = (Struct_140ff7720_a1*)this;
    frustum->freePlane = 0;
    frustum->originX = (*(float*)&NiPoint3_ZERO);
    frustum->originY = g_HighProcessData_ctor_float;
    frustum->originZ = g_HighProcessData_ctor_float_2;
    if (frustum->planes != 0)
        frustum->planeCount = 0;
    if (frustum->operations != 0)
        frustum->operationCount = 0;
    frustum->skipViewFrustum = 0;
    _ReadWriteBarrier();
    frustum->firstOp = 0;
    frustum->camera = 0;
}

// sub_140ff79c0  name: BSCompoundFrustum::ProcessPlane  // src: FO4_PDB (BSCompoundFrustum::ProcessPlane, callerprop (fixpoint) sim 1.00)
// sub_140ff79c0 -- walks a 12-byte record graph (type, next-a, next-b) from the current index at self+0xc0.
// Type 7 / 8 records test an entry of the 0x70-byte table at *self via sub_140fe8e60 / sub_140fe93c0 and
// pick the next index from +4 or +8; terminates on type 2 (result: that record is 2) or 3.
bool BSCompoundFrustum::ProcessPlane(BSPortal* apPlane /* name src: FO4_PDB */) {
    SKD_FN(140ff79c0);
    Struct_140ff79c0* self = (Struct_140ff79c0*)this;
    if (*(int*)&self->freeOp <= 0) return true;
    char* table = *(char**)self;  // src: GUESS (medium) 0x70-byte entries
    unsigned long long recIdx = self->firstOperatorIndex;  // src: GUESS (medium) current record index
    char* records = (char*)self->operators;  // src: GUESS (medium) 12-byte record list
    int type = ((Struct_140ff79c0_unk18_el*)records)[recIdx].unk00;  // src: GUESS (medium) record type
    while (type != 2) {
        type = ((Struct_140ff79c0_unk18_el*)records)[recIdx].unk00;
        if (type == 3) break;
        char passed = 0;  // src: GUESS (medium) test result for type 7 / 8
        if (type == 7) {
            unsigned int entryIdx = *(unsigned int*)&((Struct_140ff79c0_unk18_el*)records)[(recIdx + 1)].unk00;  // src: GUESS (medium) table index
            passed = BSOcclusionPlane_WithinFrustum(apPlane, (char*)&((Struct_140ff79c0_unk00_el*)table)[(unsigned long long)entryIdx], 0, ((char*)NiPoint3_ZERO));
        } else if (type == 8) {
            unsigned int entryIdx = *(unsigned int*)&((Struct_140ff79c0_unk18_el*)records)[(recIdx + 1)].unk00;  // src: GUESS (medium) table index
            passed = (BSOcclusionPlane_CompletelyWithinFrustum(apPlane, (char*)&((Struct_140ff79c0_unk00_el*)table)[(unsigned long long)entryIdx]) == 0);
        }
        records = (char*)self->operators;
        unsigned int nextIdx = (passed == 0) ? ((Struct_140ff79c0_unk18_el*)records)[recIdx].unk08 : ((Struct_140ff79c0_unk18_el*)records)[recIdx].unk04;  // src: GUESS (medium) next index
        recIdx = nextIdx;
        type = ((Struct_140ff79c0_unk18_el*)records)[recIdx].unk00;
    }
    return ((Struct_140ff79c0_unk18_el*)records)[recIdx].unk00 == 2;
}

// sub_140ff7ae0  name: BSCompoundFrustum::ProcessMultiBound  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSCompoundFrustum::ProcessMultiBound: runs the list of the frustum's operations on a multi bound shape, true if it can be seen; the water system asks it for its shapes)
// sub_140ff7ae0 -- predicate walk over the 12-byte record graph (same shape as sub_140ff79c0), with the
// type-7 / type-8 tests dispatched virtually on visitor (vt[41] and vt[42]) instead of the free functions.
// Partial: transcribed from the decompiled control flow.
bool BSCompoundFrustum::ProcessMultiBound(BSMultiBoundOBB* visitor /* src: GUESS (low) */) {
    SKD_FN(140ff7ae0);
    Struct_140ff79c0* self = (Struct_140ff79c0*)this;
    if (*(int*)&self->freeOp <= 0) return true;
    char* recordBase = *(char**)self;  // src: GUESS (medium)
    unsigned long long curIdx = self->firstOperatorIndex;  // src: GUESS (medium)
    char* recordList = (char*)self->operators;  // src: GUESS (medium)
    int type = ((Struct_140ff79c0_unk18_el*)recordList)[curIdx].unk00;  // src: GUESS (medium)
    while (type != 2) {
        type = ((Struct_140ff79c0_unk18_el*)recordList)[curIdx].unk00;
        if (type == 3) break;
        char result = 0;  // src: GUESS (medium)
        // type 7 uses the visitor result directly; type 8 uses its negation
        if (type == 7) {
            unsigned int target = *(unsigned int*)&((Struct_140ff79c0_unk18_el*)recordList)[(curIdx + 1)].unk00;  // src: GUESS (medium)
            result = visitor->WithinFrustum((void*)&((Struct_140ff79c0_unk00_el*)recordBase)[(unsigned long long)target]);
        } else if (type == 8) {
            unsigned int target = *(unsigned int*)&((Struct_140ff79c0_unk18_el*)recordList)[(curIdx + 1)].unk00;  // src: GUESS (medium)
            result = visitor->CompletelyWithinFrustum((void*)&((Struct_140ff79c0_unk00_el*)recordBase)[(unsigned long long)target]);
            result = (result == 0);
        }
        recordList = (char*)self->operators;
        unsigned int nextIdx = (result == 0) ? ((Struct_140ff79c0_unk18_el*)recordList)[curIdx].unk08 : ((Struct_140ff79c0_unk18_el*)recordList)[curIdx].unk04;  // src: GUESS (medium)
        curIdx = nextIdx;
        type = ((Struct_140ff79c0_unk18_el*)recordList)[curIdx].unk00;
    }
    return ((Struct_140ff79c0_unk18_el*)recordList)[curIdx].unk00 == 2;
}

// sub_140ff7c00  name: BSCompoundFrustum::ProcessOcclusionShape  // src: FO4_PDB (BSCompoundFrustum::ProcessOcclusionShape, Diaphora partial match (Local affinity, ratio 0.806), agrees with candidate rank 1)
// sub_140ff7c00: virtual-predicate dispatch; tail-calls sub_140ff79c0 or sub_140ff7ae0.
bool BSCompoundFrustum::ProcessOcclusionShape(BSOcclusionBox* apShape /* name src: FO4_PDB */) {
    SKD_FN(140ff7c00);
    Struct_140ff79c0* self = (Struct_140ff79c0*)this;
    // vf25 is an untyped slot in the vtable; its bool result picks the first sub-test.
    if (((unsigned char (*)(char*))(*(BSOcclusionBox_vtbl**)(apShape))->vf25)((char*)apShape))
        return BSCompoundFrustum_ProcessPlane((BSCompoundFrustum*)self, (BSOcclusionPlane*)apShape);
    apShape->UpdateVertices();
    return BSCompoundFrustum_ProcessMultiBound(self, (BSMultiBoundOBB*)apShape->boundShape);
}

// sub_140ff7c60  name: BSCompoundFrustum::SetCamera  // src: FO4_PDB (BSCompoundFrustum::SetCamera, Diaphora partial match (Local affinity, ratio 0.805), agrees with candidate rank 1)
// sub_140ff7c60 -- bind to `obj`: copy sub-record + 3 dwords from obj, reset cursor fields
void BSCompoundFrustum::SetCamera(NiCamera* obj) {
    SKD_FN(140ff7c60);
    Struct_140ff7c60_self* self = (Struct_140ff7c60_self*)this;
    if (obj) {
        NiCamera_ComputeFrustumPlanes(&self->viewFrustum, &obj->viewFrustum, &obj->world);
        self->cameraX = *(unsigned int*)&obj->world.translate.x;
        self->cameraY = *(unsigned int*)&obj->world.translate.y;
        self->cameraZ = *(unsigned int*)&obj->world.translate.z;
    }
    self->camera = obj;
    self->freePlane = 0;
    self->skipViewFrustum = 0;
    self->firstOp = 0;
}

// sub_140ff7d30  name: BSCompoundFrustum::StartGroupUnion  // src: FO4_PDB (BSCompoundFrustum::StartGroupUnion, grow rv6 G3)
// sub_140ff7d30 -- push a 12-byte entry (tag 5) onto a growable array at this+0x18 (count +0xbc, cap +0x28).
void BSCompoundFrustum::StartGroupUnion() {
    SKD_FN(140ff7d30);
    unsigned count = this->freeOp;  // src: GUESS (medium) element count before push
    if ((int)(count + 1) >= (int)this->functionOperators.size) {
        // grow the array when the next push would reach capacity (BSTArrayBase::SetSize)
        ((char (*)(void*, unsigned int))BSTArray_SetSize_f99b0)(&this->functionOperators.data, (int)this->functionOperators.size + 10);
        count = this->freeOp;
    }
    // clear the flag byte at +0xc5 before writing the new entry
    this->prethreaded = 0;
    // write tag 5 into the new 12-byte slot at the end of the array
    ((Struct_140ff7d30_data_el*)this->functionOperators.data)[(unsigned long long)count].operatorType = 5;
    this->freeOp = (int)this->freeOp + 1;
}

// sub_140ff7df0  name: BSCompoundFrustum::AddPortal  // src: FO4_PDB (BSCompoundFrustum::AddPortal, grow rv6 G3)
// sub_140ff7df0: capacity-checked append of two 12-byte records plus a threshold-flagged 0x70-stride entry.
long long BSCompoundFrustum::AddPortal(BSPortal* rec /* src: GUESS (medium) */) {
    SKD_FN(140ff7df0);
    float plane[4];  // src: GUESS (medium) float[4] filled by sub_140ef74f0
    unsigned long long tmp[3][2];  // src: GUESS (medium) scratch buffer for sub_140fe88c0
    int subCap = this->functionOperators.size;  // src: GUESS (medium) capacity of the 12-byte array at +0x18
    // grow the 12-byte array (BSTArrayBase::SetSize) when fewer than 2 free slots remain
    if (*(int*)&this->freeOp + 2 >= subCap)
        ((char (*)(void* self, unsigned int n))BSTArray_SetSize_f99b0)(&this->functionOperators, subCap + 0xA);
    int entryCap = this->planes.size;  // src: GUESS (medium) capacity of the 0x70-stride array
    // grow the 0x70-stride array (BSTArray::Resize) when fewer than 1 free slot remains
    if (*(int*)&this->freePlane + 1 >= entryCap)
        ((char (*)(BSCompoundFrustum* s, unsigned n))BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize)(this, entryCap + 4);
    memset(tmp, 0, sizeof(tmp));
    BSOcclusionPlane_GetVertices(rec, &tmp[0][0]);
    // ComputePlaneFromThreePoints: derive plane from the three points in tmp
    NiPlane_ctor_f74f0(plane, tmp, (float*)tmp + 3, (float*)&tmp[1][0] + 2);
    ARRAY_ELEMENT(Struct_140ff7df0_functionOperators_data_el, this->functionOperators.data, (unsigned)(this->freeOp))->operation = 7;
    ++this->freeOp;
    ARRAY_ELEMENT(Struct_140ff7df0_functionOperators_data_el, this->functionOperators.data, (unsigned)(this->freeOp))->operation = this->freePlane;
    unsigned entryIdx = this->freePlane;  // src: GUESS (medium) index of the entry being appended
    ++this->freeOp;
    rec->GetFrustumPlanes((Opaque_140fe8a60_eye__p*)&this->viewPosition, (unsigned*)((Struct_140ff7df0_data_el*)this->planes.data)[(size_t)entryIdx].planes);
    int flag = 0x3F;  // src: GUESS (low) flag value, 0 when the plane test passes
    if (!(fabsf((float)((float)((float)(plane[1] * this->viewPosition.y) + (float)(plane[0] * this->viewPosition.x)) + (float)(plane[2] * this->viewPosition.z)) - plane[3]) > 5.0f))
        flag = 0;
    long long result = (long long)this->planes.data;  // src: GUESS (medium) array base returned to caller
    *(int*)&((clib::NiFrustumPlanes*)this->planes.data)[(unsigned)(this->freePlane)++].activePlanes = flag;
    return result;
}

// sub_140ff7f50  name: BSCompoundFrustum::AddOcclusionShapeIfVisible  // src: FO4_PDB (BSCompoundFrustum::AddOcclusionShapeIfVisible, Diaphora partial match (Same rare MD Index, ratio 0.794), agrees with candidate rank 1)
// sub_140ff7f50 -- state step for node `o`: if vfn 0x128 says not-ready, run the refresh (140fe6020) and the evaluator (ff86d0) when allowed by
// `p3`, setting o->+0x40 to 1 (ok) / 2 (fail); if ready and state==1, hand off to 140ff8130 (tail).
void BSCompoundFrustum::AddOcclusionShapeIfVisible(void* apShape__p, Struct_140ff79c0* apCompoundFrustum /* name src: FO4_PDB */) {
    SKD_FN(140ff7f50);
    PortalVisibilityContext* ctx /* src: GUESS (low) */ = (PortalVisibilityContext*)this;
    Struct_140ff7f50_node* apShape /* name src: FO4_PDB */ = (Struct_140ff7f50_node*)apShape__p;
    if (((char (*)(void*))(*(const BSOcclusionShape_vtbl**)apShape)->IsOcclusionPlane)(apShape) != 0) {  // class: GUESS (confidence: medium) (read, not recorded)
        // ready: only a node in state 1 is handed off, and only when the filter passes
        if (apShape->cullResult == 1) {
            if (apCompoundFrustum == 0 || BSCompoundFrustum_ProcessPlane((BSCompoundFrustum*)apCompoundFrustum, (BSOcclusionPlane*)apShape) != 0)
                BSCompoundFrustum_AddOcclusionPlane_f8130(ctx, apShape);
        }
    } else {
        unsigned char evalOk /* src: GUESS (medium) */ = 0;
        BSOcclusionBox_UpdateVertices(apShape);
        if (apCompoundFrustum == 0 || BSCompoundFrustum_ProcessMultiBound(apCompoundFrustum, (BSMultiBoundOBB*)apShape->boundShape) != 0)
            evalOk = BSCompoundFrustum_AddOcclusionBox(ctx, apShape);
        // state: 1 = ok, 2 = fail
        apShape->cullResult = (evalOk ^ 1) + 1;
    }
}

// sub_140ff8010  name: BSCompoundFrustum::AddOcclusionShapeIfBaseVisible  // src: FO4_PDB (BSCompoundFrustum::AddOcclusionShapeIfBaseVisible, grow rv6 G1)
// sub_140ff8010 -- as ff7f50 but with a state machine (0 = pending, 1 = ok) and a "dirty" flag byte *flag that guards a pre-step (ff7ce0)
// and a version check on a+0xbc.
void BSCompoundFrustum::AddOcclusionShapeIfBaseVisible(void* apShape__p, void* aViewPlanes__p, char* abAddIntersection /* name src: FO4_PDB */) {
    SKD_FN(140ff8010);
    Struct_140ff8010_target* apShape /* name src: FO4_PDB */ = (Struct_140ff8010_target*)apShape__p;
    Struct_140ff8010_param3* aViewPlanes /* name src: FO4_PDB */ = (Struct_140ff8010_param3*)aViewPlanes__p;
    char targetReady = ((BSOcclusionShape*)apShape)->IsOcclusionPlane();  // src: GUESS (medium)
    int pendingState = apShape->cullResult;  // src: GUESS (high)
    if (targetReady != 0) {
        if (pendingState != 1) {
            if (pendingState != 0) return;
            if (BSOcclusionPlane_WithinFrustumDistFirst(apShape, aViewPlanes, &((NiCamera*)this->camera)->world.translate) == 0) return;
        }
        if (*abAddIntersection != 0) {
            this->StartGroupIntersection();
            *abAddIntersection = 0;
        }
        BSCompoundFrustum_AddOcclusionPlane_f8130(this, apShape);
        return;
    }
    unsigned char occluderRan = 0;  // src: GUESS (medium)
    if (pendingState == 1 || (pendingState == 0 && BSOcclusionBox_WithinFrustum(apShape, this->camera, aViewPlanes) != 0)) {
        if (*abAddIntersection != 0) this->StartGroupIntersection();  // src: GUESS (low)
        int savedVersion = this->freeOp;  // src: GUESS (medium)
        occluderRan = ((unsigned char (*)(void*, void*))BSCompoundFrustum_AddOcclusionBox)(this, apShape);
        if (*abAddIntersection != 0) {
            // version unchanged: roll back one step, otherwise the pre-step already advanced it
            if (savedVersion == this->freeOp)
                this->freeOp = this->freeOp - 1;
            else
                *abAddIntersection = 0;  // src: GUESS (low)
        }
    }
    apShape->cullResult = (occluderRan ^ 1) + 1;
}

// sub_140ff86d0  name: BSCompoundFrustum::AddOcclusionBox  // src: FO4_PDB (order: between 140ff8010 and 140ff91e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 370, here 319)
// sub_140ff86d0 -- append a segment to a path builder: grow the 0x70-byte vertex array (+0x00) if needed, run the
// segment emitter sub_140fe6d30 over vertices [n] and [n+1]; on success append the 6-word opcode record
// {5, 8, n, 8, n+1, 6} to the 12-byte command array (+0x18) and advance the vertex count by 2.
unsigned char BSCompoundFrustum::AddOcclusionBox(BSOcclusionBox* seg /* src: GUESS (medium) */) {
    SKD_FN(140ff86d0);
    BSCompoundFrustum* const self_ = this;
    unsigned vtxIdx = self_->freePlane;  // src: GUESS (medium) vertex count
    int vtxCap = self_->planes.size;  // src: GUESS (medium) vertex capacity
    if ((int)(vtxIdx + 2) >= vtxCap) {
        ((void (*)(BSCompoundFrustum* self, unsigned newCap))BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize)(self_, vtxCap + 4);
        vtxIdx = self_->freePlane;
    }
    unsigned char ok = BSOcclusionBox_GetFrustumPlanes(seg, self_->camera, ((Struct_140ff86d0_data_el*)this->planes.data)[vtxIdx].unk00, ((Struct_140ff86d0_data_el*)this->planes.data)[vtxIdx + 1].unk00);  // src: GUESS (medium)
    if (ok) {
        unsigned cmdIdx = self_->freeOp;  // src: GUESS (medium) command count
        int cmdCap = self_->functionOperators.size;  // src: GUESS (medium) command capacity
        // ensure room for the 6-word (12-byte each) opcode record
        if ((int)(cmdIdx + 6) >= cmdCap) {
            ((char (*)(void* arr, unsigned int newCap))BSTArray_SetSize_f99b0)(&this->functionOperators.data, cmdCap + 0xA);
            cmdIdx = self_->freeOp;
        }
        ((Struct_140ff7df0_functionOperators_data_el*)self_->functionOperators.data)[cmdIdx].operation = 5;
        ((Struct_140ff7df0_functionOperators_data_el*)self_->functionOperators.data)[(unsigned)++*(int*)&self_->freeOp].operation = 8;
        ((Struct_140ff7df0_functionOperators_data_el*)self_->functionOperators.data)[(unsigned)++*(int*)&self_->freeOp].operation = self_->freePlane;
        ((Struct_140ff7df0_functionOperators_data_el*)self_->functionOperators.data)[(unsigned)++*(int*)&self_->freeOp].operation = 8;
        ((Struct_140ff7df0_functionOperators_data_el*)self_->functionOperators.data)[(unsigned)++*(int*)&self_->freeOp].operation = self_->freePlane + 1;
        ((Struct_140ff7df0_functionOperators_data_el*)self_->functionOperators.data)[(unsigned)++*(int*)&self_->freeOp].operation = 6;
        ++*(int*)&self_->freeOp;
        *(int*)&self_->freePlane += 2;
    }
    return ok;  // src: GUESS (low)
}

// sub_140ff8820  name: BSCompoundFrustum::AddCompoundFrustum  // src: FO4_PDB (order: between 140ff8010 and 140ff91e0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 613, here 566)
// sub_140ff8820 -- append another path builder's data to this one: grow the 12-byte command array (+0x18) and the
// 0x70-byte vertex array (+0x00) as needed, copy both ranges, rebase the vertex index operand of each opcode 7/8
// record by this builder's vertex count, then add the counts.
void BSCompoundFrustum::AddCompoundFrustum(Struct_140ff79c0* other /* src: GUESS (medium) */) {
    SKD_FN(140ff8820);
    int otherCmdCount = other->freeOp;  // src: GUESS (medium)
    int cmdCapacity = this->functionOperators.size;  // src: GUESS (medium)
    if (*(int*)&this->freeOp + 1 + otherCmdCount >= cmdCapacity) {
        int growBy = 0xA;  // minimum growth of 10 commands (src: GUESS (low))
        if (otherCmdCount + 1 > 0xA)
            growBy = otherCmdCount + 1;
        ((char (*)(void* arr, unsigned int newCap))BSTArray_SetSize_f99b0)(&this->functionOperators, growBy + cmdCapacity);  // src: GUESS (low)
    }
    int otherVertCount = (other->freePlane);  // src: GUESS (medium)
    int vertCapacity = this->planes.size;  // src: GUESS (medium)
    if (*(int*)&this->freePlane + 1 + otherVertCount >= vertCapacity) {
        int vertGrow = otherVertCount + 1;  // src: GUESS (medium)
        int minGrow = 4;  // src: GUESS (low)
        if (vertGrow > 4)
            minGrow = vertGrow;
        ((void (*)(BSCompoundFrustum* self, unsigned newCap))BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize)(this, vertCapacity + minGrow);
    }
    unsigned vIdx = 0;  // src: GUESS (medium)
    *(unsigned char*)&this->prethreaded = 0;
    int scratch = other->freeOp;  // reused as other's cmd count and as a temp (src: GUESS (low))
    for (int cmdIdx = 0; cmdIdx < scratch; scratch = other->freeOp) {  // src: GUESS (medium)
        s64 cmdOff = 3LL * (unsigned)cmdIdx;  // src: GUESS (medium)
        long long dstIdx = (unsigned)(cmdIdx + this->freeOp);  // src: GUESS (medium)
        ++cmdIdx;
        ((Struct_140ff7df0_functionOperators_data_el*)this->functionOperators.data)[dstIdx].operation = ((int*)other->operators)[cmdOff];
    }
    if ((*(int*)&other->freePlane) > 0) {
        do {
            int* srcVert = (int*)((Struct_140ff8820_unk00_el*)other->planes)[vIdx].unk00;  // src: GUESS (medium)
            long long dstOff = 0x70LL * (vIdx + this->freePlane);  // src: GUESS (medium)
            ++vIdx;
            int* dstVert = (int*)(*(char**)this + dstOff);  // src: GUESS (medium)
            dstVert[0] = srcVert[0];
            dstVert[1] = srcVert[1];
            dstVert[2] = srcVert[2];
            dstVert[3] = srcVert[3];
            dstVert[4] = srcVert[4];
            dstVert[5] = srcVert[5];
            dstVert[6] = srcVert[6];
            dstVert[7] = srcVert[7];
            dstVert[8] = srcVert[8];
            dstVert[9] = srcVert[9];
            dstVert[0xA] = srcVert[0xA];
            dstVert[0xB] = srcVert[0xB];
            dstVert[0xC] = srcVert[0xC];
            dstVert[0xD] = srcVert[0xD];
            dstVert[0xE] = srcVert[0xE];
            dstVert[0xF] = srcVert[0xF];
            dstVert[0x10] = srcVert[0x10];
            dstVert[0x11] = srcVert[0x11];
            dstVert[0x12] = srcVert[0x12];
            dstVert[0x13] = srcVert[0x13];
            dstVert[0x14] = srcVert[0x14];
            dstVert[0x15] = srcVert[0x15];
            dstVert[0x16] = srcVert[0x16];
            dstVert[0x17] = srcVert[0x17];
            dstVert[0x18] = srcVert[0x18];
            dstVert[0x19] = srcVert[0x19];
            dstVert[0x1A] = srcVert[0x1A];
            dstVert[0x1B] = srcVert[0x1B];
        } while ((int)vIdx < (*(int*)&other->freePlane));
        scratch = other->freeOp;
    }
    int vertCount = this->freePlane;  // src: GUESS (medium)
    int addedCmds = scratch;  // src: GUESS (medium)
    if (vertCount) {
        int scanIdx = this->freeOp;  // src: GUESS (medium)
        scratch = scanIdx + scratch;
        if (scanIdx < scratch) {
            long long dstIdx = (unsigned)(scanIdx + 1);  // src: GUESS (low)
            do {
                long long cmdBase = (long long)this->functionOperators.data;  // src: GUESS (medium)
                scratch = ((Struct_140ff7df0_functionOperators_data_el*)cmdBase)[(unsigned)scanIdx].operation - 7;
                if ((unsigned)scratch <= 1) {  // opcodes 7 and 8 carry a vertex index to rebase
                    scratch = this->freePlane;
                    ((Struct_140ff7df0_functionOperators_data_el*)cmdBase)[dstIdx].operation += scratch;
                    ++scanIdx;
                    dstIdx = (unsigned)(dstIdx + 1);
                }
                ++scanIdx;
                addedCmds = other->freeOp;
                dstIdx = (unsigned)(dstIdx + 1);
            } while (scanIdx < addedCmds + *(int*)&this->freeOp);
            vertCount = this->freePlane;
        }
    }
    *(int*)&this->freeOp += addedCmds;
    this->freePlane = (other->freePlane) + vertCount;
}

// sub_140ff8bb0  name: BSCompoundFrustum::MakeIntoUnion  // src: LE_MAP (?MakeIntoUnion@BSCompoundFrustum@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The record list at +0x18 (12-byte entries, capacity at +0x28, count at +0xbc) starts with an "open" token (5).
// If that open is closed exactly by the last token (types 4/5 open, 6 closes), the last token is dropped;
// otherwise room is made, the type dword of every entry is moved up one slot and entry 0 becomes type 5.
void BSCompoundFrustum::MakeIntoUnion() {
    SKD_FN(140ff8bb0);
    int* records = (int*)this->functionOperators.data;  // src: GUESS (medium) (record list at +0x18)
    bool needWrap = true;  // src: GUESS (medium) (cleared when the open token is already closed by the last one)
    if (records[0] == 5) {
        int tokenCount = this->freeOp;  // src: GUESS (medium) (count at +0xbc)
        int depth = 1;  // src: GUESS (medium) (nesting depth of open/close tokens)
        int i = 1;  // src: GUESS (high) (scan index from entry 1)
        do {
            if (i >= tokenCount)
                break;
            int t = records[3 * (unsigned)i];  // src: GUESS (medium) (type dword of entry i)
            if (t >= 4) {
                if (t <= 5)
                    ++depth;
                else if (t == 6)
                    --depth;
            }
            ++i;
        } while (depth > 0);
        if (i == tokenCount)
            needWrap = depth != 0;
    }

    int count = this->freeOp;  // src: GUESS (medium) (count at +0xbc)
    if (!needWrap) {
        this->freeOp = count - 1;
        return;
    }

    int cap = this->functionOperators.size;  // src: GUESS (medium) (capacity at +0x28)
    int last = count;  // src: GUESS (low) (index of the new slot)
    if (count + 1 >= cap) {
        ((char (*)(void* arr, unsigned int newCap))BSTArray_SetSize_f99b0)(&this->functionOperators, cap + 10);
        count = this->freeOp;
        last = count;
        cap = this->functionOperators.size;
    }
    if (count + 1 >= cap) {
        ((char (*)(void* arr, unsigned int newCap))BSTArray_SetSize_f99b0)(&this->functionOperators, cap + 10);
        count = this->freeOp;
        last = count;
    }
    if (count >= 1) {
        do {
            int* arr = (int*)this->functionOperators.data;  // src: GUESS (medium) (record list base)
            unsigned from = count - 1;  // src: GUESS (medium) (source entry)
            unsigned to = count;  // src: GUESS (medium) (destination entry)
            --count;
            arr[3ull * to] = arr[3ull * from];  // only the first dword of each 12-byte record moves
        } while (count >= 1);
        last = this->freeOp;
    }
    this->freeOp = last + 1;
    *(int*)this->functionOperators.data = 5;
}

// sub_140ff8cf0  name: BSCompoundFrustum::MakeIntoIntersection  // src: LE_MAP (?MakeIntoIntersection@BSCompoundFrustum@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long long BSCompoundFrustum::MakeIntoIntersection() {
    SKD_FN(140ff8cf0);
    Struct_140ff8cf0_self* self /* src: GUESS (high) */ = (Struct_140ff8cf0_self*)this;
    int* records = (int*)self->functionOperators;  // src: GUESS (medium)
    bool insertOk = true;  // src: GUESS (medium)
    if (*records == 4) {
        int scanCount = self->freeOp;  // src: GUESS (medium)
        int depth = 1;  // src: GUESS (low)
        int i = 1;  // src: GUESS (medium)
        bool atEnd;  // src: GUESS (low)
        for (;;) {
            atEnd = i == scanCount;
            if (i >= scanCount) break;
            int kind = records[3 * i];  // src: GUESS (low)
            if (kind >= 4) {
                if (kind <= 5)
                    ++depth;
                else if (kind == 6)
                    --depth;
            }
            ++i;
            if (depth <= 0) {
                atEnd = i == scanCount;
                break;
            }
        }
        if (atEnd) insertOk = depth != 0;
    }
    int count = self->freeOp;  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (medium)
    if (insertOk) {
        int capacity = self->capacity;  // src: GUESS (medium)
        if (count + 1 >= capacity) {
            ((char (*)(void* self, unsigned int n))BSTArray_SetSize_f99b0)(&self->functionOperators, capacity + 0xA);
            count = self->freeOp;
            capacity = self->capacity;
        }
        if (count + 1 >= capacity) {
            ((char (*)(void* self, unsigned int n))BSTArray_SetSize_f99b0)(&self->functionOperators, capacity + 0xA);
            count = self->freeOp;
        }
        if (count >= 1) {
            do {
                char* base = (char*)self->functionOperators;  // src: GUESS (medium)
                unsigned src = (unsigned)(count - 1) * 3u;  // src: GUESS (medium)
                unsigned dst = count;  // src: GUESS (medium)
                --count;
                *(int*)(base + dst * 12u) = ((int*)base)[src];
            } while (count >= 1);
        }
        int c = self->freeOp;  // src: GUESS (low)
        self->freeOp = c + 1;
        result = (unsigned long long)self->functionOperators;
        *(int*)result = 4;
    } else {
        result = (unsigned)(count - 1);
        self->freeOp = result;
    }
    return result;
}

// sub_140ff8e30  name: BSCompoundFrustum::BuildForPortal  // src: LE_MAP (?BuildForPortal@BSCompoundFrustum@@QAEXPAV1@PAVBSPortal@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ff8e30 -- rebuild/compact a 12-byte record list (src->+0x18) into dst, copying
// 0x70-byte entries from src->[0] into dst->[0] for each tag-7/8 pair (via sub_140fe9120
// gate), then run the same in-place compaction as sub_140ff9280. Translated from decomp.
void BSCompoundFrustum::BuildForPortal(Struct_140ff79c0* src /* src: GUESS (medium) */, BSPortal* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ff8e30);
    BSCompoundFrustum* dst /* src: GUESS (medium) */ = (BSCompoundFrustum*)this;
    int recCount = src->freeOp;  // src: GUESS (medium) (record count at +0xBC)
    ((char (*)(void* list, unsigned int count))BSTArray_SetSize_f99b0)((long long*)dst + 3, recCount);
    ((void (*)(void* dst, int n))BSTArray_NiFrustumPlanes_BSTArrayHeapAllocator_SetSize)(dst, *(long long*)&src->freePlane);
    Rec3* srcRecs = (Rec3*)src->operators;  // src: GUESS (medium) (12-byte record list at +0x18)
    Rec3* dstRecs = (Rec3*)(long long)((BSCompoundFrustum*)dst)->functionOperators.data;  // src: GUESS (medium) (12-byte record list at +0x18)
    unsigned int k = 0;  // src: GUESS (low) (next-index temp)
    if (0 < recCount) {
        unsigned int recBase = 0;  // src: GUESS (low) (second index, advances by 2 per pair)
        for (int i = 0; i < recCount;) {  // src: GUESS (medium) (record index)
            unsigned int nextBase = recBase + 1;  // src: GUESS (low)
            int tag = srcRecs[i].tag;  // src: GUESS (medium) (record tag)
            if ((unsigned int)(tag - 7) < 2u) {
                unsigned int nxt = nextBase;  // src: GUESS (low)
                bool keep = BSOcclusionPlane_WithinFrustumFullTest(ctx, (char*)&((Struct_140ff79c0_unk00_el*)src->planes)[(unsigned long long)srcRecs[nxt].tag]);  // src: GUESS (low) (keep-entry gate result)
                dstRecs[i].tag = srcRecs[i].tag;
                dst->freeOp += 1;
                dstRecs[nxt].tag = *(long long*)&((BSCompoundFrustum*)dst)->freePlane;
                dst->freeOp += 1;
                Opaque_140ff8e30_from* from = (Opaque_140ff8e30_from*)&((Struct_140ff79c0_unk00_el*)src->planes)[(unsigned long long)srcRecs[nxt].tag];  // src: GUESS (medium) (source 0x70 entry)
                Opaque_140ff8e30_to* to = (Opaque_140ff8e30_to*)&((Struct_140ff8e30_dst_el*)(((long long*)dst)[0]))[(unsigned long long)srcRecs[nxt].tag];  // src: GUESS (medium) (dest 0x70 entry)
                for (int w = 0; w < 0x70 / 4; ++w) ((int*)to)[w] = ((int*)from)[w];  // src: GUESS (medium) (dword copy index)
                dst->freePlane += 1;
                if (keep) {
                    unsigned char bits = 0;  // src: GUESS (low) (flag mask)
                    unsigned char flag8 = 0, flag4 = 0, flag2 = 0;  // src: GUESS (low) (ctx flag bits 8/4/2)
                    if (ctx->disabledPlanes[3] == 0) flag8 = 8;
                    if (ctx->disabledPlanes[2] == 0) flag4 = 4;
                    if (ctx->disabledPlanes[1] == 0) flag2 = 2;
                    bits = flag8 | flag4 | flag2 | (ctx->disabledPlanes[0] == 0);
                    if (bits == 0xF) {
                        ((Struct_140ff8e30_dst_el*)(((long long*)dst)[0]))[(unsigned long long)srcRecs[nxt].tag].unk60 = 0;
                    }
                }
                k = i + 1 + 1;
                nextBase = recBase + 2;
                i = k;
            } else {
                dstRecs[i].tag = tag;
                dst->freeOp += 1;
                i = i + 1;
            }
            recBase = nextBase;
        }
    }
    dst->freeOp = recCount;
    BSCompoundFrustum_RemoveEmptyGroups(dst);
}

// sub_140ff91e0  name: BSCompoundFrustum::GetActivePlaneState  // src: COMMONLIB (CommonLibSSE-po3)
// Gathers per-record u32 (at +0x60 of each 0x70-byte record) into out[1..n], out[0] = a[0x90].
unsigned BSCompoundFrustum::GetActivePlaneState(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(140ff91e0);
    unsigned planeState = this->viewFrustum.activePlanes;  // src: GUESS (medium)
    out[0] = planeState;
    uint32_t count = this->freePlane;  // src: GUESS (medium)
    if (this->planes.size < count) count = this->planes.size;
    unsigned* end = out + count;  // src: GUESS (medium)
    unsigned* dst = out;  // src: GUESS (medium)
    if (dst != end) {
        Struct_140ff91e0_src* src = (Struct_140ff91e0_src*)(*(char**)this + 0x60);  // src: GUESS (medium)
        do {
            planeState = src->planeState;
            src = (Struct_140ff91e0_src*)&src->unk70;
            *++dst = planeState;
        } while (dst != end);
    }
    return planeState;  // src: GUESS (low)
}

// sub_140ff9230  name: BSCompoundFrustum::SetActivePlaneState  // src: COMMONLIB (CommonLibSSE-po3)
// Scatters in[0] -> a[0x90] and in[1..n] -> per-record u32 at +0x60 of each 0x70-byte record.
unsigned BSCompoundFrustum::SetActivePlaneState(unsigned* in /* src: GUESS (medium) */) {
    SKD_FN(140ff9230);
    unsigned count = this->freePlane;  // src: GUESS (medium)
    unsigned value = *in;  // src: GUESS (low)
    if (this->planes.size < count) count = this->planes.size;  // clamp to array size
    this->viewFrustum.activePlanes = value;
    unsigned* srcEnd = in + count;  // src: GUESS (medium)
    unsigned* src = in;  // src: GUESS (medium)
    if (src != srcEnd) {
        Struct_140ff9230_dst* dst = (Struct_140ff9230_dst*)((Struct_140ff9230_data*)this->planes.data)->activePlanes;  // src: GUESS (medium)
        do {
            value = src[1];
            ++src;
            dst->activePlanes = value;
            dst = (Struct_140ff9230_dst*)&dst->nextActivePlanes;  // per-record stride
        } while (src != srcEnd);
    }
    return value;  // src: GUESS (low)
}

// sub_140ff9280  name: BSCompoundFrustum::RemoveEmptyGroups  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSCompoundFrustum::RemoveEmptyGroups: removes the plane groups without planes and moves the others together; the building of the shared frustum ends with it)
// sub_140ff9280 -- in-place compaction over a 12-byte-record array (base at self+0x18,
// count at self+0xbc): drops a 2-record run where tag in {4,5} is followed by tag 6,
// and collapses tag 7/8 pairs. Straight translation of the decompiled control flow.
void BSCompoundFrustum::RemoveEmptyGroups() {
    SKD_FN(140ff9280);
    Struct_140ff9280_self* self = (Struct_140ff9280_self*)this;
    int count = self->freeOp;  // src: GUESS (medium) record count at self+0xbc
    unsigned long long writeIdx = 0;  // src: GUESS (medium) write cursor
    if (0 < count) {
        unsigned long long skipCount = 0;  // src: GUESS (medium) records dropped so far
        int remaining = count;  // src: GUESS (medium) live record count during scan
        for (;;) {
            if (count >= 1 || true) {
                // inner scan: drop matching pairs in place (LAB_140ff92a5 loop)
                bool shrunk = false;  // src: GUESS (medium) true while another pair may match
                if (0 < remaining) {
                    Rec3_140ff9280* recs = (Rec3_140ff9280*)self->functionOperators;  // src: GUESS (medium) record array base
                    int wi = writeIdx;  // src: GUESS (low) truncated write cursor
                    int si = skipCount;  // src: GUESS (low) truncated skip cursor
                    if ((unsigned int)(recs[(unsigned int)(wi + si)].tag - 4) < 2u &&
                        recs[(unsigned int)(si + 1 + wi)].tag == 6) {
                        remaining -= 2;
                        skipCount = si + 2;
                        self->freeOp = remaining;
                        if (wi < remaining) shrunk = true;
                    }
                }
                if (shrunk) continue;
            }
            break;
        }
        unsigned int outIdx = 0;  // src: GUESS (medium) compacted output index
        do {
            Rec3_140ff9280* recs = (Rec3_140ff9280*)self->functionOperators;  // src: GUESS (medium) record array base
            outIdx = writeIdx;
            unsigned int srcIdx = outIdx + (unsigned int)skipCount;  // src: GUESS (medium) source record index
            if ((int)srcIdx < count) {
                recs[writeIdx].tag = recs[srcIdx].tag;
                if ((unsigned int)(recs[writeIdx].tag - 7) < 2u) {
                    ++outIdx;
                    recs[outIdx].tag = recs[srcIdx + 1].tag;
                }
            }
            remaining = self->freeOp;
            writeIdx = outIdx + 1;
        } while ((int)(outIdx + 1) < remaining);
    }
}

// sub_140ff9360  name: BSCompoundFrustum::PrethreadOpList  // src: FO4_PDB (BSCompoundFrustum::PrethreadOpList, grow rv6 G1)
// sub_140ff9360 -- link a compiled condition/branch op list once (+0xc5 = linked): ops are
//   {int op, next, alt} (12 bytes, array at +0x18, capacity +0x28, count +0xbc). Appends the
//   terminators 1/2/3, then (1) scans block nesting (4/5 open, 6 close, 7/8 two-slot ops, 1 end) to
//   record each block's closing index -- an unbalanced list is discarded (count = 0); (2) assigns
//   every op its fall-through (`next`) and branch (`alt`) target from the open-block stack; the
//   first 7/8 op becomes the entry (+0xc0, else the end marker); (3) collapses next/alt chains of
//   the 7/8 ops so they point directly at the next 7/8 op or terminator (2/3).
void BSCompoundFrustum::PrethreadOpList() {
    SKD_FN(140ff9360);
    Struct_140ff79c0* self = (Struct_140ff79c0*)this;
    if (!self->isPrethreaded) {
        int opCount = self->freeOp;  // src: GUESS (high) (op count field at +0xbc)
        if (opCount > 0) {
            int term3Idx = opCount + 2;  // src: GUESS (medium) (index of terminator 3)
            int term2Idx = opCount + 1;  // src: GUESS (medium) (index of terminator 2)
            if (opCount + 3 >= (*(int*)&self->unk28)) {
                BSTArray_SetSize_f99b0(&self->operators, (self->unk28) + 10);
                opCount = self->freeOp;
            }
            int nextId = 1;  // src: GUESS (medium) (id counter for block records)
            Op*& ops = *(Op**)&self->operators;
            ops[(unsigned)opCount].op = 1;
            ops[(unsigned)((int)self->freeOp + 1)].op = 2;
            ops[(unsigned)((int)self->freeOp + 2)].op = 3;
            long long halfCount = (int)self->freeOp / 2;  // src: GUESS (medium) (half the op count sizes the scratch arrays)
            Buf buf;
            MemoryManager_AutoScrapBuffer_ctor(&buf, (long long)(int)(halfCount * 3) * 4, 8);
            int* blockStack = buf.p;  // src: GUESS (medium) (open-block kind stack)
            long long halfBytes = halfCount * 4;  // src: GUESS (medium) (byte size of one scratch array)
            blockStack[0] = 0;
            int* blockEnds = (int*)((char*)blockStack + halfBytes);  // src: GUESS (medium) (closing index per block)
            int* blockIds = (int*)((char*)blockEnds + halfBytes);  // src: GUESS (medium) (block id per open level)
            {
                int blockCounter = 1;  // src: GUESS (medium) (next block number to hand out)
                s64 nestDepth = 0;  // src: GUESS (medium) (current nesting depth)
                for (unsigned i = 0; (int)i < (int)self->freeOp + 1; ++i) {
                    switch (ops[i].op) {
                    case 1:
                        blockEnds[0] = i;
                        if (nestDepth) {
                            self->freeOp = 0;
                            MemoryManager_AutoScrapBuffer_dtor(&buf);
                            goto out;
                        }
                        break;
                    case 4:
                    case 5:
                        blockStack[++nestDepth] = blockCounter++;
                        break;
                    case 6:
                        blockEnds[blockStack[nestDepth--]] = i;
                        break;
                    case 7:
                    case 8:
                        ++i;
                        break;
                    }
                }
            }
            memset(blockStack, 0, halfBytes);
            blockStack[0] = 0;
            blockIds[0] = 0;
            int opLimit = self->freeOp;  // src: GUESS (medium) (loop bound over ops)
            bool entryFound = false;  // src: GUESS (high) (set once the first 7/8 op is seen)
            if (opLimit + 1 > 0) {
                int* stackTop = blockStack;  // src: GUESS (medium) (top of open-block stack)
                int* idTop = blockIds;  // src: GUESS (medium) (top of open-id stack)
                unsigned opIdx = 0;  // src: GUESS (medium) (current op index)
                int fallIdx = 1;  // src: GUESS (low) (fall-through target counter)
                int skipTarget = 2;  // src: GUESS (low) (branch target counter)
                do {
                    Op* cur = &ops[opIdx];  // src: GUESS (medium) (current op)
                    int opcode = cur->op;  // src: GUESS (medium) (opcode of current op)
                    switch (opcode) {
                    case 1:
                        cur->next = term2Idx;
                        ops[opIdx].alt = term3Idx;
                        break;
                    case 4:
                    case 5:
                        *++stackTop = opcode;
                        *++idTop = nextId++;
                        ops[opIdx].next = fallIdx;
                        ops[opIdx].alt = fallIdx;
                        break;
                    case 6: {
                        int blockKind = *--stackTop;  // src: GUESS (medium) (kind of the closed block)
                        --idTop;
                        if (blockKind == 0) {
                            cur->next = fallIdx;
                            ops[opIdx].alt = fallIdx;
                        } else if (blockKind == 4) {
                            cur->next = fallIdx;
                            ops[opIdx].alt = blockEnds[*idTop];
                        } else if (blockKind == 5) {
                            cur->next = blockEnds[*idTop];
                            ops[opIdx].alt = fallIdx;
                        }
                        break;
                    }
                    case 7:
                    case 8: {
                        if (!entryFound) {
                            opLimit = self->freeOp;
                            self->firstOperatorIndex = opIdx;
                            entryFound = true;
                        }
                        int blockKind = *stackTop;  // src: GUESS (medium) (kind of the innermost open block)
                        if (blockKind == 0) {
                            cur->next = opLimit;
                            ops[opIdx].alt = self->freeOp;
                        } else if (blockKind == 4) {
                            cur->next = skipTarget;
                            ops[opIdx].alt = blockEnds[*idTop];
                        } else if (blockKind == 5) {
                            cur->next = blockEnds[*idTop];
                            ops[opIdx].alt = skipTarget;
                        }
                        ++opIdx;
                        ++skipTarget;
                        ++fallIdx;
                        break;
                    }
                    }
                    opLimit = self->freeOp;
                    ++opIdx;
                    ++skipTarget;
                    ++fallIdx;
                } while ((int)opIdx < opLimit + 1);
            }
            if (!entryFound) {
                self->firstOperatorIndex = term2Idx;
                self->isPrethreaded = 1;
                MemoryManager_AutoScrapBuffer_dtor(&buf);
                goto out;
            }
            for (unsigned chainIdx = (int)self->firstOperatorIndex; (int)chainIdx < opLimit; ++chainIdx) {
                if ((unsigned)(ops[chainIdx].op - 7) <= 1) {
                    for (;;) {
                        Op* target = &ops[(unsigned)ops[chainIdx].next];  // src: GUESS (medium) (fall-through target)
                        if ((unsigned)(target->op - 7) <= 1 || (unsigned)(target->op - 2) <= 1) break;
                        ops[chainIdx].next = target->next;
                    }
                    for (;;) {
                        Op* target = &ops[(unsigned)ops[chainIdx].alt];  // src: GUESS (medium) (branch target)
                        if ((unsigned)(target->op - 7) <= 1 || (unsigned)(target->op - 2) <= 1) break;
                        ops[chainIdx].alt = target->alt;
                    }
                    ++chainIdx;
                }
                opLimit = self->freeOp;
            }
            MemoryManager_AutoScrapBuffer_dtor(&buf);
        }
    }
    self->isPrethreaded = 1;
out:;
}

// sub_140ff97e0  name: BSCompoundFrustum::VerifyGroups  // src: FO4_PDB (order: between 140ff9360 and 140ff99b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 122, here 144)
// Scans a 12-byte-record table (count at +0xBC, base at +0x18), tracking nesting depth; breaks into debugger when unbalanced.
void BSCompoundFrustum::VerifyGroups() {
    SKD_FN(140ff97e0);
    Struct_140ff97e0_self* self /* src: GUESS (medium) */ = (Struct_140ff97e0_self*)this;
    int depth = 0;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    if (self->freeOp > 0) {
        do {
            int recordType = ((int*)(self->functionOperators))[index * 3];  // src: GUESS (low)
            // Types 4 and 5 open a nesting level, 6 closes one, 7 and 8 skip the next record.
            if ((unsigned int)(recordType - 4) <= 1) {
                ++depth;
            } else if (recordType == 6) {
                --depth;
            } else if ((unsigned int)(recordType - 7) <= 1) {
                ++index;
            }
            if (depth < 0 && IsDebuggerPresent())
                DebugBreak();
            ++index;
        } while ((int)index < self->freeOp);
        // Table ended with depth still open: unbalanced records, so flag it to a debugger.
        if (depth) {
            if (IsDebuggerPresent())
                DebugBreak();
        }
    }
}
