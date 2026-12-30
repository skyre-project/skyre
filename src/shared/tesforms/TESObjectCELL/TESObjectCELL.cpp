// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
#include "polymorphic_object.h"
#include "types/hkMemoryAllocator.h"
#include "ref_release.h"
#include "types/MemoryManager.h"
#include "types/ExtraDataList.h"
#include "types/Struct_1402da3d0.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/Struct_1401ace20.h"
#include "types/BSMultiBoundShape.h"
#include "types/CellGrassArray.h"
#include "types/Struct_1402bc240.h"
#include "types/NiAVObject.h"
#include "types/BSMultiBoundRoom.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include "types/GridCellArray.h"
#include "types/bhkWorld.h"
#include "types/TES.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include <emmintrin.h>
#include <intrin.h>
#include "field_vcall_dyn_cast.h"
#include "types/TESWorldSpace.h"
#include "types/TESRegionList.h"
#include "types/TESObjectLAND.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/BGSLightingTemplate.h"
#include "types/BaseExtraList.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectREFR.h"
#include "types/ProcessLists.h"
#include "types/TESWaterSystem.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/TESObjectSTAT.h"
#include "types/FORM_GROUP.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1402b7f10_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b7f10_refBlock {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b7f10_refBlock) == 0x28, "Struct_1402b7f10_refBlock layout");
}

namespace {
// Struct_1402dafa0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dafa0_owner {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1402dafa0_owner) == 0x78, "Struct_1402dafa0_owner layout");
}

namespace {
// Struct_1401b5930_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b5930_e {
    unsigned char _pad_0[0x20];
    unsigned char motionType[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* rigidBody;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b5930_e) == 0x30, "Struct_1401b5930_e layout");
}

namespace {
// Struct_1402b79e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b79e0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402b79e0_unk20) == 0x10, "Struct_1402b79e0_unk20 layout");
}

namespace {
struct Struct_1402da3d0_shape;
}
namespace {
// Struct_1402da3d0_roomNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402da3d0_roomNode {
    unsigned char _pad_0[0x18];
    Struct_1402da3d0_shape* shape;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402da3d0_roomNode) == 0x20, "Struct_1402da3d0_roomNode layout");
}

namespace {
// Struct_1402da3d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402da3d0_vtbl {
    unsigned char _pad_0[0x178];
    unsigned char unk178[0x8];  // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402da3d0_vtbl) == 0x180, "Struct_1402da3d0_vtbl layout");
}

namespace {
// Struct_1402da3d0_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402da3d0_vtbl_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402da3d0_vtbl_2) == 0x30, "Struct_1402da3d0_vtbl_2 layout");
}

namespace {
// Struct_1402da3d0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402da3d0_shape {
    unsigned char _pad_0[0x40];
    unsigned char rotationFirst[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationSecond[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int rotationLast;                 // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1402da3d0_shape) == 0x64, "Struct_1402da3d0_shape layout");
}

namespace {
// Struct_1402b79e0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b79e0_ref {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned long long handleRefCount;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b79e0_ref) == 0x30, "Struct_1402b79e0_ref layout");
}
struct TESDataHandler;

// Opaque_1402b7f10_runtimeBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b7f10_runtimeBlock;

// Opaque_1402b7bc0_pending: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b7bc0_pending;

// Opaque_1402da3d0_baseObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402da3d0_baseObj;

// Opaque_1402da3d0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402da3d0_mem;

namespace {
// Struct_1402b79e0_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b79e0_heldRef {
    unsigned char _pad_0[0x20];
    Struct_1402b79e0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b79e0_heldRef) == 0x30, "Struct_1402b79e0_heldRef layout");
}

namespace {
// Struct_1401b5930_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b5930_holder {
    unsigned char _pad_0[0x430];
    void* havokWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b5930_holder) == 0x438, "Struct_1401b5930_holder layout");
}
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" void TESObjectCELL_CullNonMarkerNodeMarkers(TESObjectCELL* cell, unsigned char flag);  // 1402c72b0
using namespace h11;
extern "C" void bhkWorld_ProcessBatchAdds(bhkWorld* self, char mode, long long a3);  // 14104dfe0
extern "C" void BSTArrayBase_ctor(void* sz);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* sz, void* functor, int count, int elem);  // 140ce09f0
extern "C" long long* GridCellArray_Get(void* grid, uint x, uint y);  // 140227120
extern "C" void GridCellArray_RunAnimations_27970(void* p);  // 140227970
extern "C" void TESObjectCELL_RunAnimations(TESObjectCELL* p);  // 1402baf50
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(void* p);  // 140311640
extern "C" void bhkWorld_LockForWrite(void* p);  // 14104fce0
extern "C" void hkpRigidBody_setMotionType(void* node, uint kind, int flag, int z);  // 140b4d3f0
extern "C" void hkpEntity_Activate(void* node);  // 140b4aff0
extern "C" void bhkWorld_UpdateContactPoints(bhkWorld* o, void* listA, void* listB);  // 14104f260
extern "C" void bhkWorld_UnlockForWrite(void* p);  // 14104fd00
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* sz);  // 140ce0ca0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" __declspec(align(16)) float DAT_1419ba670[4];
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" TES* DAT_1432303b8;
extern "C" int DAT_1420776a8;
namespace {

// BSScrapArray: {ScrapHeap* +0, data +8, capacity +0x10, size +0x18}; frees its buffer on scope exit. (The size
// block was at +0x14; retail passes array+0x18 to sub_140ce0970/09f0/0ca0.)
struct ScrapBST {
    undefined8 a;
    longlong data;
    undefined4 b;
    undefined4 pad14;
    undefined4 sz[2];
    explicit ScrapBST(int count) {
        a = 0;
        data = 0;
        b = 0;
        BSTArrayBase_ctor(sz);
        struct {
            void* vtbl;
            void* arr;
        } f = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(sz, &f, count, 8);
    }
    ~ScrapBST() {
        if (data != 0) {
            BSScrapArrayAllocator_Deallocate(this);
            sz[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(sz);
    }
};

static_assert(sizeof(ScrapBST) == 0x20, "BSScrapArray");

// Scrap-heap array of 0x30-byte entries.
struct ScrapArr30 {
    char* data;
    int size;
    unsigned cap;
    char* base;
    unsigned n;
    ScrapArr30() {
        n = g_SettlePhysicsWorld_int;
        data = 0;
        size = 0;
        cap = 0x80000000u;
        if (n == 0) {
            data = 0;
        } else {
            char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            unsigned sz = (n * 0x30 + 0x7f) & 0xffffff80u;
            char* b = *(char**)(tls + 0x18);
            char* e = b + (int)sz;
            if ((int)sz > *(int*)(tls + 0x10) || *(char**)(tls + 0x20) < e) {
                data = (char*)hkLifoAllocator_allocateFromNewSlab(tls, sz);
            } else {
                *(char**)(tls + 0x18) = e;
                data = b;
            }
        }
        cap = n | 0x80000000u;
        base = data;
    }
    ~ScrapArr30() {
        unsigned nn = n;
        char* b = base;
        if (b == data) size = 0;
        char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        unsigned sz = (nn * 0x30 + 0x7f) & 0xffffff80u;
        if ((int)sz > *(int*)(tls + 0x10) || b + (int)sz != *(char**)(tls + 0x18) || *(char**)(tls + 0x28) == b)
            hkLifoAllocator_slowBlockFree(tls, b, (sz + 0xf) & 0xfffffff0u);  // retail r8d = size rounded to 16
        else
            *(char**)(tls + 0x18) = b;
        size = 0;
        if ((int)cap >= 0)
            ((void (*)(void*, void*, int))(*(const hkMemoryAllocator_vtbl**)&obj_1420bce08)->bufFree)(&obj_1420bce08, data, (cap & 0x3fffffff) * 0x30);  // class: GUESS (confidence: medium) (read, not recorded)
        data = 0;
        cap = 0x80000000u;
    }
};

struct VisitCtx {
    void* arr;
    void* listA;
    void* listB;
    void* owner;
};

// true when lanes 0..2 of v are all within 0.001 of the identity constant
static inline bool NearIdentity(const float* v, __m128 eps) {
    __m128 d = _mm_sub_ps(_mm_loadu_ps(v), _mm_load_ps(kVec4_Zero_copy2));
    d = _mm_and_ps(d, _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)));
    return (_mm_movemask_ps(_mm_cmple_ps(d, eps)) & 7) == 7;
}

}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void TESObjectCELL_UpdateManagedNodes(TESObjectCELL* self, float f);  // 1402ba000
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_14219e5f0;
namespace {
struct TagScope_1402b79e0 {
    int* slot;
    int old;
    TagScope_1402b79e0(char* t) : slot((int*)(t + 0x768)), old(*slot) { *slot = 0x6A; }
    ~TagScope_1402b79e0() { *slot = old; }
};
}
struct ExtraDataList;
extern "C" char* sub_140ebb430(void* self, void* data) throw(...);
extern "C" void sub_140ebb440(void* self) throw(...);
extern "C" void sub_1402b9b90(void* self, void* obj) throw(...);
namespace {
struct Guard {
    char buf[8];
    Guard() {}
    ~Guard() { sub_140ebb440(this); }
};
}
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_1418240c8[];
extern "C" char vtbl_1418242a8[];
extern "C" char DAT_14207bb5c[];
extern "C" unsigned DAT_14207bad0;
extern "C" void BGSLocalizedString_ctor(void*);  // 14020d030
extern "C" void ExtraDataList_ctor(void*);  // 140157420
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void TESForm_SetInitialized(void*, int);  // 1401e60b0
extern "C" char DAT_1418240c8[];
extern "C" char DAT_1418242a8[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void* DAT_1421a05f8;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1431def38;
extern "C" TESWaterSystem* DAT_1421a05e8;  // class: TESWaterSystem (te: singleton (methods retail calls on it))
extern "C" char* ExtraDataList_GetGrassHandleArray(void* list, unsigned idx);  // 140173540
extern "C" void BGSGrassManager_RemoveCellGrass(void* mgr, void* cell);  // 1402085e0
extern "C" void ExtraDataList_ClearGrassHandleArray(void* list);  // 140173630
extern "C" void TESObjectCELL_ClearRefList(void* cell);  // 1402d6dc0
extern "C" void NavMeshArray_Clear(void* p);  // 1404c20b0
extern "C" void BSTArray_NiPointer_NavMesh_dtor(void* p);  // 1402d0f10
extern "C" void* ExtraDataList_GetRegionList(void* list);  // 14016f540
extern "C" bool TESDataHandler_GetClearingData(void* dataHandler);  // 1401c2280
extern "C" void TESWorldSpace_ReleaseCell(TESWorldSpace* p, void* cell);  // 14030ebe0
extern "C" void* EXTERIOR_DATA_DeletingDtor(void* self, unsigned flags);  // 1402d38c0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30
extern "C" void ReleaseRefArrayContents(void* p);  // 1402d1050
extern "C" void BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor(void* p);  // 1402d0fb0
extern "C" void BSScatterTable_Clear_d1270(void* p);  // 1402d1270
struct MemoryManager;
extern "C" void ExtraDataList_dtor_57470(void* list);  // 140157470
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
typedef void (*DelFn)(void*, unsigned);
static __forceinline void releaseArray(char* holderOff, char* sizeOff) {
    char* h = holderOff;  // src: GUESS (medium)
    if (*(void**)h) {
        BSTArrayHeapAllocator_Deallocate(h);
        *(int*)(sizeOff) = 0;
    }
    BSTArrayBase_dtor_e0ca0(sizeOff);
    BSTArrayHeapAllocator_dtor(h);
}
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
namespace {
struct TagScope_1402bcbf0 {
    unsigned old;
    TagScope_1402bcbf0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402bcbf0() { core1_tlsAllocTag = old; }
};
}
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_1431df240;
extern "C" void* DAT_1431df250;
extern "C" void* ExtraDataList_GetRoom(BaseExtraList* a);  // 14016ad60
extern "C" int* ExtraDataList_GetMasterRoom(BaseExtraList* list, int* out);  // 14016ba90
extern "C" long long ExtraDataList_GetRoomLightingTemplate(BaseExtraList* list);  // 14016bb70
extern "C" void ExtraDataList_SetRoomLightingTemplate(char* self, BGSLightingTemplate* v);  // 14016bbf0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void* TESObjectCELL_GetMultiboundRefMap(void* self);  // 1402cb160
extern "C" void* sub_1402cb190(TESObjectCELL* self);
extern "C" void BSTHashMap_SetAt_dd0b0(void* self, unsigned* key, void* val);  // 1402dd0b0
extern "C" void BSMultiBoundNode_SetMultiBound(void* self, long long room);  // 1402dd220
extern "C" void NiPointer_At18_Set(long long self, void* shape);  // 1402dd260
extern "C" void* TESObjectREFR_GetOrientation(char* self, void* out);  // 1402eedd0
extern "C" long long TESObjectREFR_GetMultiBound(unsigned* id);  // 140301b00
extern "C" void* TESObjectREFR_GetMultiBoundRoom(int* key);  // 140301be0
extern "C" void* BSMultiBoundNode_ctor_f2c90(long long* self);  // 140ff2c90
namespace {

struct TagScope_1402da3d0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1402da3d0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1402da3d0() {
        *slot = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x11C];
    long long unk128;  // 128
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~RefPtr() {
        if (p) refs::ReleaseAt((NiRefObject*&)p);
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};

struct ListNode {
    ListNode* next;
    ListNode* prev;
    RefObj* val;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline ListNode() : next(nullptr), prev(nullptr), val(nullptr) {}
};

struct HashEntry {
    HashEntry* next;
    void* key;
    unsigned val;
};

struct HashTable {
    Struct_1402da3d0_vtbl_2* vtbl;
    unsigned long long unk08;
    HashEntry** buckets;
    unsigned count;
};

}
struct Set;
extern "C" void ExtraDataList_SetPersistentCell(char* self, long long x);  // 140161ed0
extern "C" long long* BSTSmartPointer_TESObjectREFR_assign(long long* self, TESObjectREFR* p);  // 14017be10
extern "C" bool TESObjectCELL_GetPersistentCell(char* a);  // 1402bb140
extern "C" void TESObjectCELL_RemoveReference_bfe20(long long* self, TESObjectREFR* ref);  // 1402bfe20
extern "C" void TESObjectCELL_Lock(char* a);  // 1402cbed0
extern "C" unsigned BSRecursiveLock_Unlock_cbef0(char* self);  // 1402cbef0
extern "C" void BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_Add(long long* self, TESObjectREFR* val);  // 1402db7c0
extern "C" char BSTScatterTable_Insert_dc2d0(Set* s, char** pk);  // 1402dc2d0
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" __declspec(thread) char core1_tls5d8;
namespace {

struct TagScope_1402dafa0 {
    unsigned old;
    __forceinline TagScope_1402dafa0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402dafa0() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void ReleaseRef(char* p) {
    char* rcObj = p + 0x20;
    refs::Release((BSHandleRefObject*)rcObj);
}

struct NonNullRefGuard {
    char* p;
    __forceinline explicit NonNullRefGuard(char* ptr, volatile long* rc) : p(ptr) {
        _InterlockedIncrement(rc);
    }
    __forceinline ~NonNullRefGuard() {
        ReleaseRef(p);
    }
};

struct NullableRefGuard {
    char* p;
    __forceinline NullableRefGuard() : p(nullptr) {}
    __forceinline ~NullableRefGuard() {
        if (p) {
            ReleaseRef(p);
        }
    }
};

}
namespace {
// Struct_1401b5740_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b5740_root {
    unsigned char _pad_0[0xF4];
    unsigned char nodeFlags[0x4];  // F4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b5740_root) == 0xF8, "Struct_1401b5740_root layout");
}
namespace {
// Struct_1401b5740_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b5740_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b5740_entry) == 0x48, "Struct_1401b5740_entry layout");
}
// type filter token
namespace {
struct Slot {
    char* obj;
    void* link;
};  // 16-byte table entry; link==0 means empty
}
extern "C" int TESObjectCELL_GetGroupBlockKey(TESObjectCELL* o);  // 1402b9650
extern "C" int TESObjectCELL_GetGroupSubBlockKey(TESObjectCELL* o);  // 1402b96b0
extern "C" char DAT_142078250[];
extern "C" char DAT_1420788c8[];
extern "C" char DAT_1420787c0[];

// sub_1401b56c0  name: TESObjectCELL::SetCellNodeFlag0  // src: GUESS (confidence: medium) (fetches cell 3D node, sets or clears bit 0 of a child's +0xF4 flags, then calls the reference-flag a)
// sub_1401b56c0: look up cell via sub_1402be360, set/clear bit 0 of its +0xF4 dword by a2, then call sub_1402c72b0 and sub_1401acc70.
unsigned long long TESObjectCELL::SetCellNodeFlag0(unsigned char setFlag /* src: GUESS (medium) */) {
    SKD_FN(1401b56c0);
    NiNode* cellNode = TESObjectCELL_Get3D(this);  // src: GUESS (medium)
    if (cellNode) {
        if (cellNode->children.size > 1) {
            // second child of the cell node; its flags dword gets bit 0 set or cleared
            NiAVObject* child = *(NiAVObject**)((char*)cellNode->children.data + 8);  // src: GUESS (medium)
            if (child) {
                unsigned int oldFlags = child->flags;  // src: GUESS (medium)
                unsigned int newFlags = setFlag ? (oldFlags | 1u) : (oldFlags & 0xFFFFFFFEu);  // src: GUESS (medium)
                child->flags = newFlags;
            }
        }
    }
    ::TESObjectCELL_CullNonMarkerNodeMarkers(this, setFlag);
    unsigned char flagArg = setFlag;  // src: GUESS (low) address taken for the callee
    return this->SetReferencesFlag((char*)&flagArg);
}

// sub_1401b5930  name: `anonymous namespace'::SettlePhysicsWorld  // src: LE_MAP (?SettlePhysicsWorld@?A0x27ce5bee@@YAXPAVTESObjectCELL@@0PAVGridCellArray@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 8.4)
// sub_1401b5930 -- apply a refreshed transform to a node subtree and its children.
// Collects the affected child nodes (scrap-allocated working set, sized by the live-entry
// count) via the node visitor, runs the owner's update passes, then re-applies each node's
// two cached 4-vectors (position/rotation deltas) unless they are within 0.001 of the
// identity constant.  The allocation tag is raised for the whole pass (0x30) and again
// (0x2f) around the per-node fix-ups.
void TESObjectCELL::UpdatePhysicsTransforms(TESObjectCELL* visitRoot /* src: GUESS (medium) */, GridCellArray* cellGrid /* src: GUESS (medium) */) {
    SKD_FN(1401b5930);
    TagScope outer(0x30);
    if (this == 0) return;
    bhkWorld* owner = this->GetbhkWorld();  // src: GUESS (medium) -- GetbhkWorld result
    if (owner == 0) return;

    bhkWorld_ProcessBatchAdds(owner, 0, true);
    int count = (ProcessLists_pInstance->middleHighActorHandles.size) + (ProcessLists_pInstance->highActorHandles.size);  // src: GUESS (medium)
    ScrapBST listA(count);  // src: GUESS (medium)
    ScrapBST listB(count);  // src: GUESS (medium)
    ScrapArr30 nodes;  // src: GUESS (medium)

    VisitCtx ctx = {&nodes, &listA, &listB, ((char*)owner)};  // src: GUESS (medium)
    if (visitRoot != 0) {
        visitRoot->ForEachReference((long long*)&ctx);
    } else if (cellGrid != 0) {
        uint n = cellGrid->length;  // src: GUESS (medium)
        for (uint x = 0; n != 0 && x < n; x++) {  // src: GUESS (low)
            for (uint y = 0; y < n; y++) {  // src: GUESS (low)
                s64* cell = GridCellArray_Get(cellGrid, x, y);  // src: GUESS (medium)
                if (*cell != 0 && *(char*)(*cell + 0x44) == 7)
                    ((TESObjectCELL*)(*cell))->ForEachReference((long long*)&ctx);
                n = cellGrid->length;
            }
        }
    }

    TES* g = g_tes;  // src: GUESS (medium)
    if (g->interiorCell == nullptr)
        GridCellArray_RunAnimations_27970(g->gridCells);
    else
        TESObjectCELL_RunAnimations((TESObjectCELL*)(*(void**)&g->interiorCell));
    if (g->worldSpace != 0) {
        TESObjectCELL* r = TESWorldSpace_GetSkyCell(g->worldSpace);  // src: GUESS (low)
        if (r != 0) TESObjectCELL_RunAnimations(r);
    }
    if ((((unsigned char*)this)[0x40] & 1) == 0) {
        if (cellGrid != 0) cellGrid->UpdateManagedNodeTransforms();
    } else
        this->UpdateManagedNodeTransforms();

    {
        TagScope inner(0x2f);
        Struct_1401b5930_holder* holder = (Struct_1401b5930_holder*)(char*)owner->GetWorld2();  // src: GUESS (medium)
        if (holder != 0 && holder->havokWorld != 0)
            bhkWorld_LockForWrite(holder->havokWorld);

        for (int i = 0; i < nodes.size; i++) {  // src: GUESS (low)
            Struct_1401b5930_e* e = (Struct_1401b5930_e*)(nodes.data + i * 0x30);  // src: GUESS (low)
            hkpRigidBody_setMotionType(e->rigidBody, 4, 1, 0);
            char* nd = e->rigidBody;  // src: GUESS (low)
            hkpEntity_Activate(nd);
            void** ifc = (void**)(nd + 0x150);  // src: GUESS (low)
            ((void (*)(void*, void*))((void**)*ifc)[0x80 / 8])(ifc, kVec4_Zero_copy2);
            nd = *(char**)(nodes.data + i * 0x30 + 0x28);
            hkpEntity_Activate(nd);
            ifc = (void**)(nd + 0x150);
            ((void (*)(void*, void*))((void**)*ifc)[0x88 / 8])(ifc, kVec4_Zero_copy2);
        }
        bhkWorld_UpdateContactPoints(owner, &listA, &listB);
        __m128 eps = _mm_set1_ps(0.001f);  // src: GUESS (medium)
        for (int i = 0; i < nodes.size; i++) {  // src: GUESS (low)
            Struct_1401b5930_e* e = (Struct_1401b5930_e*)(nodes.data + i * 0x30);  // src: GUESS (low)
            hkpRigidBody_setMotionType(e->rigidBody, *(uint*)e->motionType, 1, 0);
            if (!NearIdentity((float*)e, eps)) {
                char* nd = e->rigidBody;  // src: GUESS (low)
                hkpEntity_Activate(nd);
                void** ifc = (void**)(nd + 0x150);  // src: GUESS (low)
                ((void (*)(void*, void*))((void**)*ifc)[0x80 / 8])(ifc, nodes.data + i * 0x30);
            }
            if (!NearIdentity((float*)(nodes.data + i * 0x30 + 0x10), eps)) {
                char* nd = e->rigidBody;  // src: GUESS (low)
                hkpEntity_Activate(nd);
                void** ifc = (void**)(nd + 0x150);  // src: GUESS (low)
                ((void (*)(void*, void*))((void**)*ifc)[0x88 / 8])(ifc, nodes.data + i * 0x30 + 0x10);
            }
        }
        if (holder != 0 && holder->havokWorld != 0)
            bhkWorld_UnlockForWrite(holder->havokWorld);
    }
    if ((((unsigned char*)this)[0x40] & 1) == 0) {
        if (cellGrid != 0) cellGrid->UpdateManagedNodeTransforms();
    } else
        this->UpdateManagedNodeTransforms();
}

// sub_1402b79e0  name: TESObjectCELL::UpdateReferences  // src: GUESS (confidence: medium) (iterates child handle array at +0x40, prunes dead handles, calls per-ref update, called per cell fro)
// locals: src: GUESS (confidence: medium) (named from their use)
void TESObjectCELL::UpdateReferences() {
    SKD_FN(1402b79e0);
    if (this) {
        float appTime = fCellAppTime;
        this->UpdateLightingAndProximity(appTime);
        appTime = fCellAppTime;
        if (this->loadedData) {
            TagScope_1402b79e0 ts(((char**)__readgsqword(0x58))[g_tls_index]);
            unsigned count = this->loadedData->animatedRefs.size;  // src: GUESS (medium)
            unsigned index = 0;  // src: GUESS (medium)
            if (count) {
                do {
                    char* children = *(char**)&this->loadedData->animatedRefs;  // src: GUESS (medium)
                    Struct_1402b79e0_ref* ref = 0;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer(ARRAY_ELEMENT(unsigned, children, index), (char**)&ref);
                    Struct_1402b79e0_heldRef* heldRef = (Struct_1402b79e0_heldRef*)ref;  // src: GUESS (medium)
                    if (ref) {
                        Struct_1402b79e0_heldRef* refArg = (Struct_1402b79e0_heldRef*)ref;  // src: GUESS (medium)
                        _InterlockedIncrement((volatile long*)&ref->handleRefCount);
                        heldRef = (Struct_1402b79e0_heldRef*)ref;
                        refArg = (Struct_1402b79e0_heldRef*)ref;
                        this->UpdateHandleListRef(appTime, (void**)&refArg);
                        ++index;
                    } else {
                        LOADED_CELL_DATA* tmpTemplate = this->loadedData;  // src: GUESS (medium)
                        unsigned* countPtr = &tmpTemplate->animatedRefs.size;  // src: GUESS (medium)
                        unsigned c = *countPtr - index - 1;
                        int moveCount = (c < 1) ? (int)c : 1;  // src: GUESS (low)
                        ((void (*)(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(countPtr, (char*)tmpTemplate->animatedRefs.data, index, *countPtr - moveCount, moveCount, 4);
                        --*countPtr;
                        --count;
                    }
                    if (heldRef) {
                        if (((_InterlockedExchangeAdd((volatile long*)&heldRef->handleRefCount, -1) - 1) & 0x3FF) == 0)
                            ((NiRefObject*)&heldRef->handleRefObject)->DeleteThis();
                    }
                } while (index < count);
            }
        }
        TESObjectCELL_UpdateManagedNodes(this, fCellAppTime);
    }
}

namespace {
// scope for the pending object: sub_140ebb430 on entry, sub_140ebb440 (its destructor) on exit
struct Guard_1402b7bc0 {
    char buf[8];
    explicit Guard_1402b7bc0(void* data) { sub_140ebb430(this, data); }
    ~Guard_1402b7bc0() throw(...) { sub_140ebb440(this); }
};
}

// sub_1402b7bc0  name: PrepareUpdateAnimatedRefsJob  // src: COMMUNITY (CrashLogger; the code agrees: job that queues per-animated-ref jobs for the cell)
// sub_1402b7bc0: if this->+0x140 is set, run sub_140ebb430/sub_1402b9b90 under a guard, then clear this->+0x140.
// body: MUDCRAB (unmapped/support/FreeFunction_2b7bc0.cpp)
void TESObjectCELL::ProcessPendingObject() {
    SKD_FN(1402b7bc0);
    if (this) {
        Opaque_1402b7bc0_pending* pending = (Opaque_1402b7bc0_pending*)this->visibilityDataHandle;  // src: GUESS (medium) pointer stored at +0x140
        if (pending) {
            // the guard runs sub_140ebb430 now and sub_140ebb440 when this block ends, so the clear below comes after it
            Guard_1402b7bc0 guard(pending);  // src: GUESS (medium)
            sub_1402b9b90(this, pending);
        }
    }
    this->visibilityDataHandle = 0;
}

// sub_1402b7ce0  name: TESObjectCELL::TESObjectCELL  // src: LE_MAP (??0TESObjectCELL@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402b7ce0 -- TESObjectCELL constructor. Chains the base constructors (sub_1401e3020 /
// sub_14020d030 for the TESFullName sub-object @+0x20), installs the primary/secondary vtables, zeroes
// the form fields, and sizes the reference hash table: the bucket count is the smallest power of two
// >= the configured count DAT_14207bad0 (capped at 2^31), the table is MemoryManager-allocated
// ((count<<4) bytes) and its chain pointers nulled. Initializes the owned BSTArrays/scrap arrays, sets
// the FLT_MAX extent (+0x78 = 0x7f7fffff) and the type byte 0x3c, then finalizes via sub_1401e60b0.
TESObjectCELL* TESObjectCELL::Construct() {
    SKD_FN(1402b7ce0);
    TESObjectCELL* self /* src: GUESS (high) */ = this;
    self->TESForm::Construct();  // rcx = this (retail +0x23) (src: GUESS (low))
    *(void**)&static_cast<TESFullName&>(*self) = vtbl_1417e1430;
    BGSLocalizedString_ctor(&self->fullName);  // src: GUESS (low)
    *(void**)self = vtbl_1418240c8;
    *(void**)&static_cast<TESFullName&>(*self) = vtbl_1418242a8;
    Struct_1401ace20* chainTable = 0;  // src: GUESS (medium)
    *(void**)&self->grassCreateLock.owningThread = 0;
    *(void**)&self->grassTaskLock.owningThread = 0;
    ExtraDataList_ctor(&self->extraList);  // src: GUESS (low)

    unsigned initialCount = uiReferencesArrayDefaultSize_General;  // src: GUESS (medium)
    unsigned bucketCount = 0;  // src: GUESS (high)
    if (uiReferencesArrayDefaultSize_General != 0) {
        bucketCount = 1;
        int shiftsLeft = 0x1f;  // src: GUESS (medium)
        if (1 < uiReferencesArrayDefaultSize_General) {
            do {
                if (shiftsLeft == 0) break;
                bucketCount = bucketCount * 2;
                shiftsLeft = shiftsLeft - 1;
            } while (bucketCount < uiReferencesArrayDefaultSize_General);
        }
    }
    self->references.capacity = bucketCount;
    self->references.free = bucketCount;
    self->references.good = bucketCount;
    self->references.sentinel = g_TESObjectCELL_ctor_data;
    if (initialCount != 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        chainTable = (Struct_1401ace20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)bucketCount << 4, 0, 0);
    }
    self->references.entries = chainTable;
    int chainCount;  // src: GUESS (medium)
    if (initialCount != 0 && chainTable != 0 && (chainCount = self->references.capacity) != 0) {
        void** chainPtr = &chainTable->next;  // src: GUESS (medium)
        do {
            *chainPtr = 0;
            chainPtr = chainPtr + 2;
            chainCount = chainCount - 1;
        } while (chainCount != 0);
    }
    self->firstReference = nullptr;
    BSTArrayHeapAllocator_ctor(&self->objectList);  // src: GUESS (low)
    BSTArrayBase_ctor((void**)self + 0x1a);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->autoWater);  // src: GUESS (low)
    BSTArrayBase_ctor((void**)self + 0x1d);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->waterObjects);  // src: GUESS (low)
    BSTArrayBase_ctor((void**)self + 0x20);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor(&self->waterfallObjects);  // src: GUESS (low)
    BSTArrayBase_ctor((void**)self + 0x23);  // src: GUESS (low)
    *(void**)&self->spinLock.owningThread = 0;
    self->visibilityDataHandle = nullptr;
    (*(unsigned int*)&self->cellFlags) = 0;
    (*(unsigned short*)&self->cellState) = 0;
    self->lightingTemplate = nullptr;
    self->cellData.unk00 = nullptr;
    self->cellLand = nullptr;
    (*(unsigned int*)&self->waterHeight) = 0x7f7fffff;  // FLT_MAX extent
    self->navMeshes = nullptr;
    self->formType = 0x3c;  // type byte
    self->worldSpace = nullptr;
    self->loadedData = nullptr;
    (*(unsigned char*)&self->cellDetached) = 0;
    TESForm_SetInitialized(self, 1);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_1402b7f10  name: TESObjectCELL::ReleaseMembers  // src: GUESS (confidence: medium) (body of the cell dtor, called by ~TESObjectCELL; frees cell members and tail-calls form base dtor)
// sub_1402b7f10: TESObjectCELL destructor body (called by the scalar deleting dtor). Installs the CELL
// vtables, then under module-TLS allocation tag 0x6a: unregisters the cell, deletes the per-cell runtime objects
// (+0x70 object, +0x80 0x18-byte block, +0x48 extra-data owner), clears the global current-cell references, frees
// the cell data block (+0x68, interior flag = bit 0 of +0x40), and finally tears down the members: arrays at
// +0x108 and +0xd8, +0xf0, +0xc0, the ref-counted block at +0xb8, +0x90, the extra-data list at +0x48 and the
// TESFullName at +0x20, before tail-calling the form base destructor sub_1401e3350.
void* TESObjectCELL::ReleaseMembers() {
    SKD_FN(1402b7f10);
    *(void**)this = TESObjectCELL_vftable;
    *(void**)&static_cast<TESFullName&>(*this) = TESObjectCELL_vftable_TESFullName;

    // Module-TLS allocation tag; saved and restored around the teardown
    unsigned* tlsSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium)
    *tlsSlot = 0x6a;

    this->ClearPortalGraph();
    CellGrassArray* firstEntry = (CellGrassArray*)ExtraDataList_GetGrassHandleArray(&this->extraList, 0);  // src: GUESS (low)
    if (firstEntry && firstEntry->capacity) {
        BGSGrassManager_RemoveCellGrass(BGSGrassManager_pInstance, this);
        ExtraDataList_ClearGrassHandleArray(&this->extraList);
    }

    if (!((this->formFlags >> 0xe) & 1)) {
        TESObjectCELL_ClearRefList(this);
        TESObjectLAND* runtimeObj = this->cellLand;  // src: GUESS (medium)
        if (runtimeObj) {
            ((PolymorphicObject*)runtimeObj)->DeletingDtor(1);
            this->cellLand = nullptr;
        }
        Opaque_1402b7f10_runtimeBlock* runtimeBlock = (Opaque_1402b7f10_runtimeBlock*)*(void**)&(*(clib::BSTScatterTable*)&this->navMeshes).pad00;  // src: GUESS (medium)
        if (runtimeBlock) {
            NavMeshArray_Clear(runtimeBlock);
            BSTArray_NiPointer_NavMesh_dtor(runtimeBlock);
            operator_delete_sized(runtimeBlock, 0x18);
            *(void**)&(*(clib::BSTScatterTable*)&this->navMeshes).pad00 = 0;
        }
        TESRegionList* extraData = (TESRegionList*)ExtraDataList_GetRegionList(&this->extraList);  // src: GUESS (medium)
        if (extraData) {
            extraData->Clear();
            ((PolymorphicObject*)extraData)->DeletingDtor(1);
        }
    }

    if (!TESDataHandler_GetClearingData(g_pTESDataHandler) && !(*(unsigned char*)&this->cellFlags & 1)) {
        TESWorldSpace* handle = this->worldSpace;  // src: GUESS (low)
        if (handle)
            TESWorldSpace_ReleaseCell(handle, this);
    }

    this->FreeLoadedData();
    void* cur = pLastCheckedPointCell;  // src: GUESS (medium)
    if (((char*)this) == cur)
        cur = 0;
    pLastCheckedPointCell = cur;
    if (((char*)TESWaterSystem_pInstance->lastWaterCell) == (char*)this)
        TESWaterSystem_pInstance->lastWaterCell = nullptr;

    *tlsSlot = 0x6a;
    ((ExtraDataList*)&this->extraList)->RemoveNonPersistentCellData();
    TESObjectLAND* dataBlock = *(TESObjectLAND**)&this->cellData;  // src: GUESS (medium)
    if (*(unsigned char*)&this->cellFlags & 1) {
        operator_delete_sized(dataBlock, 0x60);
    } else if (dataBlock) {
        EXTERIOR_DATA_DeletingDtor(dataBlock, 1);
    }
    *(void**)&this->cellData = 0;
    this->lightingTemplate = nullptr;
    *tlsSlot = oldTag;

    releaseArray((char*)&this->waterfallObjects.data, (char*)&this->waterfallObjects.size);
    ReleaseRefArrayContents(&this->waterObjects);
    releaseArray((char*)&this->autoWater.data, (char*)&this->autoWater.size);
    BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor(&this->objectList);

    Struct_1402b7f10_refBlock* refBlock = (Struct_1402b7f10_refBlock*)(*(clib::BSTArray<TESObjectREFR*>*)&this->firstReference).data;  // src: GUESS (medium)
    if (refBlock) {
        NiRefObject* refObj = (NiRefObject*)&refBlock->handleRef;  // src: GUESS (medium)
        long newCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1;  // src: GUESS (medium)
        if ((newCount & 0x3ff) == 0)
            refObj->DeleteThis();
    }
    BSScatterTable_Clear_d1270((char*)SCATTER_BODY(&this->references));
    ExtraDataList_dtor_57470(&this->extraList);
    *(void**)&static_cast<TESFullName&>(*this) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    *(void**)&static_cast<TESFullName&>(*this) = BaseFormComponent_vftable;
    return this->Destruct();
}

// sub_1402b8200  name: TESObjectCELL::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1402b8200: TESObjectCELL::ReleaseCellData-style cleanup under module-TLS allocation tag 0x6a: tears down the
// extra-data list at +0x48 (sub_1401576f0), frees the cell data block at +0x68 (interior = flag bit 0 of +0x40:
// raw 0x60-byte block via sub_1415a743c; exterior: destructor-delete via sub_1402d38c0(block, 1)), then clears
// the data-block pointer (+0x68) and the cached lighting-template pointer (+0x138). Returns 0.
int TESObjectCELL::ClearData_1402b8200() {
    SKD_FN(1402b8200);
    unsigned* tlsTagSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    unsigned prevTlsTag = *tlsTagSlot;  // src: GUESS (medium)
    *tlsTagSlot = 0x6a;
    ((ExtraDataList*)&this->extraList)->RemoveNonPersistentCellData();
    TESObjectLAND* cellDataBlock = *(TESObjectLAND**)&this->cellData;  // src: GUESS (medium)
    if (*(unsigned char*)&this->cellFlags & 1) {
        operator_delete_sized(cellDataBlock, 0x60);
    } else if (cellDataBlock) {
        EXTERIOR_DATA_DeletingDtor(cellDataBlock, 1);
    }
    *(TESObjectLAND**)&this->cellData = nullptr;
    this->lightingTemplate = nullptr;
    *tlsTagSlot = prevTlsTag;
    return 0;
}

// sub_1402bcbf0  name: TESObjectCELL::GetLand  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402bcbf0 -- lazily create + cache this->+0x70 (skipped when flag byte +0x40 bit0, or u32 +0x10 bits 10/13 are set):
// under alloc-tag scope 0x6c allocate 0x48 bytes (sub_14010b9f0), construct (null-checked sub_1402a8ff0), store at +0x70,
// then sub_1402ad240(node, (TESObjectCELL*)this); returns the cached pointer (0 if skipped). Compile: -EHs + TagScope. (src: GUESS (low))
TESObjectLAND* TESObjectCELL::GetLand() {
    SKD_FN(1402bcbf0);
    TESObjectLAND* cached = 0;  // src: GUESS (medium)
    if (!(*(char*)&this->cellFlags & 1)) {
        uint32_t flags = this->formFlags;  // src: GUESS (medium)
        if (!((flags >> 10) & 1) && !((flags >> 13) & 1)) {
            cached = this->cellLand;
            if (!cached) {
                TagScope_1402bcbf0 tag(0x6c);  // src: GUESS (low)
                TESObjectLAND* rawMem = (TESObjectLAND*)MemoryManager_Allocate_0b9f0(0x48);  // src: GUESS (medium)
                TESObjectLAND* node = 0;  // src: GUESS (medium)
                if (rawMem) node = (TESObjectLAND*)rawMem->Construct();
                this->cellLand = node;
                try {
                    node->SetCell(this);
                } catch (...) { throw; }
                return this->cellLand;
            }
        }
    }
    return cached;  // src: GUESS (low)
}

// sub_1402da3d0  name: TESObjectCELL::AddMultiBoundRef  // src: LE_MAP (?AddMultiBoundRef@TESObjectCELL@@QAEPAVBSMultiBoundNode@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402da3d0: resolves or creates a portal/room node for a reference handle and registers it in the manager tables
void* TESObjectCELL::GetOrCreateRoomForRef(unsigned* handlePtr, bool flag) {
    SKD_FN(1402da3d0);
    TagScope_1402da3d0 tagScope(0x6A);

    HandleGuard refGuard;
    BSPointerHandleManagerInterface_GetSmartPointer(handlePtr, &refGuard.p);

    if (!this->loadedData)
        return nullptr;

    TESObjectREFR* ref = (TESObjectREFR*)refGuard.p;
    if (!ref)
        return nullptr;

    void** baseObjSlot = (void**)&ref->data;
    Opaque_1402da3d0_baseObj* baseObj = (Opaque_1402da3d0_baseObj*)*baseObjSlot;
    if (baseObj != pBoundMarker && baseObj != pRoomMarker)
        return nullptr;

    ref = (TESObjectREFR*)refGuard.p;
    BaseExtraList* extraList = (BaseExtraList*)&ref->extraList;
    RefObj* portal = (RefObj*)ExtraDataList_GetRoom(extraList);
    long long roomNode = 0;

    if (!portal) {
        if (*baseObjSlot == pRoomMarker) {
            unsigned parentHnd;
            if ((ref->_refCount & 0x3FF) != 0)
                CreateRefHandle(&parentHnd, (TESObjectREFR*)refGuard.p);
            else
                parentHnd = BSUntypedPointerHandle_16_10_hNull;

            portal = (RefObj*)TESObjectREFR_GetMultiBoundRoom((int*)&parentHnd);
            if (!portal) {
                int tmpHnd;
                if (*ExtraDataList_GetMasterRoom(extraList, &tmpHnd) != 0 && !flag) {
                    unsigned curHnd = *handlePtr;
                    RefObj* room = (RefObj*)TESObjectREFR_GetMultiBound(&curHnd);

                    int linkedHnd;
                    ExtraDataList_GetMasterRoom(extraList, &linkedHnd);
                    int keyHnd = linkedHnd;
                    BSMultiBoundRoom* targetPortal = (BSMultiBoundRoom*)TESObjectREFR_GetMultiBoundRoom(&keyHnd);
                    if (targetPortal) {
                        {
                            RefPtr roomHold(room);
                            ListNode* node = new ListNode();
                            NiRefObject* oldVal = (NiRefObject*)node->val;
                            if ((RefObj*)oldVal != room) {
                                if (room)
                                    _InterlockedIncrement(&room->refCount);
                                node->val = room;
                                if (oldVal && _InterlockedExchangeAdd((volatile long*)&oldVal->_refCount, -1) == 1)
                                    oldVal->DeleteThis();
                            }
                            node->next = nullptr;
                            node->prev = (ListNode*)targetPortal->joinedMultiBoundList.tail;
                            ListNode* tail = (ListNode*)targetPortal->joinedMultiBoundList.tail;
                            if (tail)
                                tail->next = node;
                            else
                                targetPortal->joinedMultiBoundList.head = node;
                            targetPortal->joinedMultiBoundList.tail = node;
                            ++targetPortal->joinedMultiBoundList.numItems;
                        }

                        HandleGuard linkedRef;
                        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&linkedHnd, &linkedRef.p);
                        long long ex = ExtraDataList_GetRoomLightingTemplate(extraList);
                        TESObjectREFR* lref = (TESObjectREFR*)linkedRef.p;
                        if (ex && !ExtraDataList_GetRoomLightingTemplate((BaseExtraList*)&lref->extraList)) {
                            BGSLightingTemplate* lightingTemplate = (BGSLightingTemplate*)ExtraDataList_GetRoomLightingTemplate(extraList);
                            ExtraDataList_SetRoomLightingTemplate((char*)&lref->extraList, lightingTemplate);
                        }
                    }
                }
                return nullptr;
            }
            roomNode = portal->unk128;
        } else {
            Opaque_1402da3d0_mem* mem = (Opaque_1402da3d0_mem*)MemoryManager_Allocate_0b9f0(0x138);
            if (mem)
                portal = (RefObj*)BSMultiBoundNode_ctor_f2c90((long long*)mem);
            else
                portal = nullptr;
            unsigned curHnd = *handlePtr;
            roomNode = TESObjectREFR_GetMultiBound(&curHnd);
            BSMultiBoundNode_SetMultiBound(portal, roomNode);
        }
    } else {
        roomNode = portal->unk128;
    }

    Struct_1402da3d0_shape* shape = ((Struct_1402da3d0_roomNode*)roomNode)->shape;
    if (!shape) {
        unsigned long long factory = (unsigned long long)((ExtraDataList*)extraList)->GetPrimitive();
        if (!factory) {
            (*(void (**)(RefObj*))((Struct_1402da3d0_vtbl*)portal->vtbl)->unk178)(portal);
            return portal;
        }
        TESObjectREFR* r = (TESObjectREFR*)refGuard.p;
        float pos[3];
        pos[0] = r->data.angle.x;
        pos[1] = r->data.angle.y;
        pos[2] = r->data.angle.z;
        shape = (Struct_1402da3d0_shape*)(*(char* (**)(unsigned long long, float*))(*(char**)factory + 0x20))(factory, pos);
        NiPointer_At18_Set(roomNode, shape);
        if (!shape) {
            (*(void (**)(RefObj*))((Struct_1402da3d0_vtbl*)portal->vtbl)->unk178)(portal);
            return portal;
        }
    }

    char* r = refGuard.p;
    ((BSMultiBoundShape*)shape)->SetCenter(r + 0x54);
    if ((unsigned)((BSMultiBoundShape*)shape)->GetType() == 2) {
        char transformBuf[0x30];
        Struct_1402da3d0* tr = (Struct_1402da3d0*)TESObjectREFR_GetOrientation(r, transformBuf);  // src: GUESS (confidence: low) (read off the code: tr -> Struct_1402da3d0)
        _mm_storeu_ps((float*)&shape->rotationFirst, _mm_loadu_ps((const float*)tr));
        _mm_storeu_ps((float*)&shape->rotationSecond, _mm_loadu_ps((const float*)&tr->rotationYy));
        shape->rotationLast = tr->rotationZz;
    }

    BSMultiBoundNode_SetMultiBound(portal, roomNode);

    RefObj* portalCopy = portal;
    if (portal)
        _InterlockedIncrement(&portal->refCount);
    unsigned key1 = *handlePtr;
    void* map1 = TESObjectCELL_GetMultiboundRefMap(this);
    BSTHashMap_SetAt_dd0b0(map1, &key1, &portalCopy);

    unsigned hval = *handlePtr;
    HashTable* map2 = (HashTable*)sub_1402cb190(this);
    unsigned idx = (*(unsigned (**)(HashTable*, RefObj*))(map2->vtbl)->unk08)(map2, portal);
    HashEntry* entry = map2->buckets[idx];
    while (entry) {
        if ((*(bool (**)(HashTable*, RefObj*, void*))(map2->vtbl)->unk10)(map2, portal, entry->key)) {
            entry->val = hval;
            (*(void (**)(RefObj*))((Struct_1402da3d0_vtbl*)portal->vtbl)->unk178)(portal);
            return portal;
        }
        entry = entry->next;
    }

    HashEntry* newEntry = (*(HashEntry * (**)(HashTable*))(map2->vtbl)->unk28)(map2);
    unsigned valCopy = hval;
    (*(void (**)(HashTable*, HashEntry*, RefObj*, unsigned*))(map2->vtbl)->unk18)(map2, newEntry, portal, &valCopy);
    newEntry->next = map2->buckets[idx];
    map2->buckets[idx] = newEntry;
    ++map2->count;

    (*(void (**)(RefObj*))((Struct_1402da3d0_vtbl*)portal->vtbl)->unk178)(portal);
    return portal;
}

// sub_1402dafa0  name: TESObjectCELL::AddReferenceSimple  // src: FO4_PDB (?AddReferenceSimple@TESObjectCELL@@QEAAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 5.4)
// sub_1402dafa0: removes/detaches an object reference from a container and updates its parent cell/worldspace state.
void TESObjectCELL::AddReferenceSimple(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1402dafa0);
    TESObjectCELL* container /* src: GUESS (medium) */ = this;
    TagScope_1402dafa0 tagScope(0x6A);  // src: GUESS (low) -- TLS alloc tag restored on exit

    volatile long* rcPtr = (volatile long*)&ref->_refCount;  // src: GUESS (medium) -- refcount slot
    unsigned handle;  // src: GUESS (low) -- out handle for owner lookup
    if (!ref || (*rcPtr & 0x3FF) == 0) {
        handle = BSUntypedPointerHandle_16_10_hNull;
    } else {
        CreateRefHandle(&handle, ref);
    }

    if (!ref || ref->data.objectReference == nullptr) {
        return;
    }

    if (TESObjectCELL_GetPersistentCell((char*)container)) {
        TESObjectCELL_Lock((char*)container);
        {
            char* key = (char*)ref;  // src: GUESS (medium) -- lookup key for the set
            NonNullRefGuard refGuard((char*)ref, rcPtr);
            BSTScatterTable_Insert_dc2d0((Set*)((char*)SCATTER_BODY(&container->references)), &key);
        }
        if ((int)(*(clib::BSTScatterTable*)&this->navMeshes).good - (int)this->references.free == 1) {
            BSTSmartPointer_TESObjectREFR_assign((long long*)&container->firstReference, ref);
        }
        long long form = (long long)ref->data.objectReference;  // src: GUESS (low) -- base form value
        if (form == ((long long)pBoundMarker) || form == ((long long)pRoomMarker)) {
            BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_Add((long long*)&container->objectList, ref);
        }
        BSRecursiveLock_Unlock_cbef0((char*)container);

        char* outPtr = nullptr;  // src: GUESS (low) -- out param of sub_14017ebe0
        NullableRefGuard outGuard;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &outPtr);
        Struct_1402dafa0_owner* owner = (Struct_1402dafa0_owner*)outPtr;  // src: GUESS (medium) -- owner returned by lookup
        outGuard.p = (char*)owner;

        ExtraDataList_SetPersistentCell((char*)&owner->extraList, (long long)container);
        if (!core1_tls5d8) {
            this->SetAltered(true);
        }
    } else {
        long long* extra = (long long*)ref->parentCell;  // src: GUESS (low) -- parent cell data
        if (extra) {
            TESObjectCELL_RemoveReference_bfe20(extra, ref);
        }
        TESObjectCELL_Lock((char*)container);
        {
            char* key = (char*)ref;  // src: GUESS (medium) -- lookup key for the set
            NonNullRefGuard refGuard((char*)ref, rcPtr);
            BSTScatterTable_Insert_dc2d0((Set*)((char*)SCATTER_BODY(&container->references)), &key);
        }
        if ((int)(*(clib::BSTScatterTable*)&this->navMeshes).good - (int)this->references.free == 1) {
            BSTSmartPointer_TESObjectREFR_assign((long long*)&container->firstReference, ref);
        }
        long long form = (long long)ref->data.objectReference;  // src: GUESS (low) -- base form value
        if (form == ((long long)pBoundMarker) || form == ((long long)pRoomMarker)) {
            BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_Add((long long*)&container->objectList, ref);
        }
        ref->SetParentCell(container);
        BSRecursiveLock_Unlock_cbef0((char*)container);

        if (((ref->formFlags >> 14) & 1) == 0 && !TESObjectREFR_GetRefPersists((char*)ref) && !core1_tls5d8) {
            this->SetAltered(true);
        }
        ref->AddLight(0);
    }
}

// sub_1401b5740  name: TESObjectCELL::SetBoundMarkersHidden  // src: GUESS (confidence: medium) (sets or clears the hidden bit on 3D of every reference whose base is pBoundMarker)
// sub_1401b5740 -- set or clear bit 0 of the flags word (+0xf4) on the 3D root of every
// live entry in the owner's slot table whose root type matches the global filter.  The
// table is walked while holding the owner's recursive lock.
void TESObjectCELL::SetBoundMarkersHidden(char setFlag /* src: GUESS (medium) */) {
    SKD_FN(1401b5740);
    TESObjectSTAT* typeFilter = (TESObjectSTAT*)pBoundMarker;  // src: GUESS (high) (global filter token)
    RecLockGuard tableLock((RecLock*)&this->spinLock);  // src: GUESS (medium) (owner recursive lock)
    Slot* slots = (Slot*)(*(TESForm**)&this->references.entries);  // src: GUESS (medium) (slot table base)
    Slot* slotsEnd = 0;  // src: GUESS (medium) (one past last slot)
    Slot* cursor = 0;  // src: GUESS (medium) (current occupied slot)
    if (slots != 0) {
        slotsEnd = slots + (uint)this->references.capacity;
        cursor = slots;
        while (cursor < slotsEnd && cursor->link == 0) ++cursor;  // skip empty entries
    }
    while (cursor != slotsEnd) {
        Struct_1401b5740_entry* entry = (Struct_1401b5740_entry*)cursor->obj;  // src: GUESS (medium) (object in slot)
        if (entry != 0) {
            // vtbl slot 0x380/8: get 3D root of the object
            Struct_1401b5740_root* root = (Struct_1401b5740_root*)((char* (*)(char*))((void**)entry->unk00)[0x380 / 8])((char*)entry);  // src: GUESS (low) (3D root node)
            if (root != 0 && entry->baseObject == (void*)typeFilter) {
                // re-query the root after the type check, as the original does
                root = (Struct_1401b5740_root*)((char* (*)(char*))((void**)entry->unk00)[0x380 / 8])((char*)entry);
                if (setFlag == 0)
                    *(uint*)&root->nodeFlags &= 0xfffffffe;  // clear bit 0
                else
                    *(uint*)&root->nodeFlags |= 1;  // set bit 0
            }
        }
        do {
            ++cursor;
        } while (cursor < slotsEnd && cursor->link == 0);
    }
}

// sub_1402b94b0  name: TESObjectCELL::CreateGroupData  // src: COMMONLIB (vtable slot 0x31: void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) override)
// sub_1402b94b0 -- classify a request record p3 against p1 and fill out[0..4] (type dword, +4, +8 id, +0xc kind, +0x10).
// Branches on the flag bit 0 of p1->+0x40. Writes only *out = 0 when nothing matches.
void TESObjectCELL::CreateGroupData(unsigned int* out /* src: GUESS (medium) */, FORM_GROUP* apParentGroup /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1402b94b0);
    if (!out)
        return;
    u64 lo = 0;  // src: GUESS (low) -- unused, kept for codegen parity
    (void)lo;
    *out = 0;
    unsigned int typeDword = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;  // src: GUESS (medium) -- type dword written to out[0]
    unsigned int resultId;  // src: GUESS (medium) -- id value returned by sub_1402b96b0

    if (!(*(unsigned char*)&this->cellFlags & 1)) {
        if (!apParentGroup)
            return;
        unsigned int requestKind = apParentGroup->groupData.formID;  // src: GUESS (high) -- request kind selector at +0xc
        if (requestKind == 0) {
            if (apParentGroup->groupData.flags != *(int*)g_TESDataHandler_RunCellEditorIDLookUp_int)
                return;
            *out = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
            out[3] = 1;
            TESWorldSpace* src = (TESWorldSpace*)((*(unsigned char*)&this->cellFlags & 1) ? nullptr : (char*)this->worldSpace);  // src: GUESS (medium) -- loaded cell data block
            out[2] = src ? src->formID : 0;
            out[1] = 0;
            out[4] = 0;
            return;
        }
        if (requestKind == 1) {
            if (apParentGroup->groupData.flags != *(int*)((char*)this->worldSpace + 0x14))
                return;
            if (this->formFlags & 0x400)
                return;
            out[3] = 4;
        } else {
            if (requestKind != 4)
                return;
            if (apParentGroup->groupData.flags != TESObjectCELL_GetGroupBlockKey(this))
                return;
            if (this->formFlags & 0x400)
                return;
            *out = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
            out[3] = 5;
            resultId = TESObjectCELL_GetGroupSubBlockKey(this);
            out[4] = 0;
            out[1] = 0;
            out[2] = resultId;
            return;
        }
    } else {
        if (!apParentGroup) {
            *out = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
            out[3] = 0;
            out[2] = *(unsigned int*)g_BGSConstructFormsInFileMap_ConstructForms_int;
            out[1] = 0;
            out[4] = 0;
            return;
        }
        if (apParentGroup->groupData.formID != 0) {
            if (apParentGroup->groupData.formID != 2)
                return;
            if (apParentGroup->groupData.flags != TESObjectCELL_GetGroupBlockKey(this))
                return;
            *out = *(unsigned int*)g_TESObjectCELL_CreateGroupData_int;
            out[3] = 3;
            resultId = TESObjectCELL_GetGroupSubBlockKey(this);
            out[4] = 0;
            out[1] = 0;
            out[2] = resultId;
            return;
        }
        if (apParentGroup->groupData.flags != *(int*)g_BGSConstructFormsInFileMap_ConstructForms_int)
            return;
        out[3] = 2;
    }
    *out = typeDword;
    out[4] = 0;
    out[1] = 0;
    out[2] = TESObjectCELL_GetGroupBlockKey(this);
}
