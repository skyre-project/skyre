// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/BSFadeNode.h"
#include "array_element.h"
#include "types/TESObject.h"
#include "types/NiObject.h"
#include "types/BSMultiBoundShape.h"
#include "types/BGSPrimitivePlane.h"
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_1402c5160.h"
#include "types/SeenData.h"
#include "types/BSLightLinkNode.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_field_vcall.h"
#include "types/Struct_140666870.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraph.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/BGSLargeRefData.h"

namespace {
// Struct_TESObjectCELL_loadedData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TESObjectCELL_loadedData {
    unsigned char _pad_0[0x160];
    char* unk160;                       // 160
    unsigned char decalsQueued;         // 168  // src: FO4_PDB (confidence: medium) (LOADED_CELL_DATA::bDecalsQueued)
};
}

namespace {
// Struct_TES_worldSpace: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_worldSpace {
    unsigned char _pad_0[0x220];
    char* unk220;  // 220
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
    unsigned char _pad_1B[0xD1];
    unsigned int unkEC;  // EC
};
}

namespace {
// Struct_1402d77d0_unk128: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402d77d0_unk128 {
    unsigned char _pad_0[0x18];
    void* shape;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1402d77d0_local_118: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1402d77d0_local_118 {
    unsigned char _pad_0[0xC];
    unsigned int extentX;                 // 0C  src: GUESS (low)
    unsigned int extentY;                 // 10  src: GUESS (low)
    unsigned int extentZ;                 // 14  src: GUESS (low)
};
}

namespace {
// Struct_1402d77d0_m: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402d77d0_m {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_1402d77d0_m) == 0x24, "Struct_1402d77d0_m layout");
}

namespace {
// Struct_1402be530_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402be530_rec {
    unsigned char _pad_0[0x20];
    void* zoneOwner;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402be530_rec) == 0x28, "Struct_1402be530_rec layout");
}

namespace {
// Struct_1402d77d0_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_b_2 {
    unsigned char _pad_0[0xEC];
    unsigned int flags;  // EC  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d77d0_b_2) == 0xF0, "Struct_1402d77d0_b_2 layout");
}

namespace {
// Struct_1402cc340_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cc340_unk08 {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cc340_unk08) == 0x38, "Struct_1402cc340_unk08 layout");
}

namespace {
// Struct_1402d77d0_lVar11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_lVar11 {
    unsigned char _pad_0[0x8];
    int primitiveType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int positionX;                 // 10  src: GUESS (low)
    int positionY;                          // 14  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x28];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0x1B];
    long long parentCell;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8C];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x8];
    int waterHandle;  // 100  src: GUESS (medium)
    unsigned char _pad_104[0x4];
    long long waterHandleList;  // 108  src: GUESS (low)
    unsigned char _pad_110[0x8];
    void* linkedRoom;                       // 118  src: GUESS (low)
    unsigned char unk120[0x4];          // 120  src: SHAPE (embedded object: address only)
    short childCount;                       // 124  src: GUESS (low)
    unsigned char _pad_126[0x2];
    long long multiBound;                   // 128  src: GUESS (low)
    unsigned int fadeAmount;                // 130  src: GUESS (medium)
    unsigned char _pad_134[0x1C];
    short waterHeight;  // 150  src: GUESS (medium)
    unsigned char _pad_152[0x1];
    unsigned char fadeFlags;               // 153  src: GUESS (low)
    char usesStippleFade;                        // 154  src: GUESS (medium)
    unsigned char _pad_155[0x3];
};
static_assert(sizeof(Struct_1402d77d0_lVar11) == 0x158, "Struct_1402d77d0_lVar11 layout");
}

namespace {
// Struct_1402d77d0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_dst {
    unsigned char _pad_0[0x10];
    unsigned int positionX;                 // 10  src: GUESS (low)
    int positionY;                          // 14  src: GUESS (low)
    unsigned int positionZ;                 // 18  src: GUESS (low)
    unsigned char rotation[0x8];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned int unk3C;                 // 3C
    unsigned char _pad_40[0x4];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0x3];
    unsigned int extentX;                 // 48  src: GUESS (low)
    unsigned int extentY;                 // 4C  src: GUESS (low)
    unsigned int extentZ;                 // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d77d0_dst) == 0x54, "Struct_1402d77d0_dst layout");
}

namespace {
// Struct_1402d77d0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_b {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
    unsigned char _pad_1B[0xD1];
    unsigned int unkEC;  // EC
};
static_assert(sizeof(Struct_1402d77d0_b) == 0xF0, "Struct_1402d77d0_b layout");
}

namespace {
// Struct_1402d77d0_nn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_nn {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d77d0_nn) == 0x10, "Struct_1402d77d0_nn layout");
}

namespace {
// Struct_1402d77d0_bf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_bf {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d77d0_bf) == 0x14, "Struct_1402d77d0_bf layout");
}

namespace {
// Struct_1402d77d0_DAT_143223e18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_DAT_143223e18 {
    unsigned char _pad_0[0x340];
    unsigned int flags;  // 340  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d77d0_DAT_143223e18) == 0x344, "Struct_1402d77d0_DAT_143223e18 layout");
}

namespace {
// Struct_1402d77d0_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_DAT_1432303b8 {
    unsigned char _pad_0[0x148];
    long long worldSpace;  // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d77d0_DAT_1432303b8) == 0x150, "Struct_1402d77d0_DAT_1432303b8 layout");
}

namespace {
// Struct_1402d77d0_DAT_143230740: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d77d0_DAT_143230740 {
    unsigned char _pad_0[0x128];
    long long unk128;  // 128
};
static_assert(sizeof(Struct_1402d77d0_DAT_143230740) == 0x130, "Struct_1402d77d0_DAT_143230740 layout");
}
// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;

// Opaque_1402c5160_formSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c5160_formSlot;

// Opaque_1402c5160_formSlotPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c5160_formSlotPtr;

namespace {
// Struct_1402d77d0_dn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d77d0_dn {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402d77d0_dn) == 0x8, "Struct_1402d77d0_dn layout");
}

extern "C" TESForm* ExtraDataList_GetOwner(void*);  // 140164570
extern "C" void* ExtraDataList_GetEncounterZone(void*);  // 14016a0a0
extern "C" char* DAT_1431a5728;
struct Struct_14017be10;
extern "C" long long DAT_1421a3690;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned BSRecursiveLock_Unlock_cbef0(TESObjectCELL* self);  // 1402cbef0
extern "C" void TESObjectCELL_FillLootBag(char* self, __int64*** pp);  // 1402cf200
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
extern "C" unsigned long long ExtraDataList_GetSeenData(void* self);  // 14016e590
extern "C" void ExtraDataList_SetSeenData(void* self, long long seenNode /* src: GUESS (medium) */);  // 14016e5c0
extern "C" void* IntSeenData_ctor(Struct_140666870* mem, uint8_t x /* src: GUESS (medium) */, uint8_t y /* src: GUESS (medium) */);
extern "C" char desc_1420e4fe8[];
extern "C" char desc_1420e5008[];
namespace {
struct TagScope_1402c8fe0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1402c8fe0(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1402c8fe0() {
        *p = old;
    }
};

struct IntSeenDataNode {
    char pad[0x28];
    uint8_t x;
    uint8_t y;
    char pad2[6];
    IntSeenDataNode* next;

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline IntSeenDataNode(uint8_t px /* src: GUESS (medium) */, uint8_t py /* src: GUESS (medium) */) {
        IntSeenData_ctor((Struct_140666870*)this, px, py);
    }
};
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void sub_140301bc0(void*);
extern "C" void LOADED_CELL_DATA_dtor(void*);  // 1402d1700
extern "C" void BSSimpleList_Clear_7f760(void*, void*, Opaque_14017f760_arg*);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
namespace {
struct TagScope_1402cc340 {
    unsigned old;
    __forceinline TagScope_1402cc340(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1402cc340() { core1_tlsAllocTag = old; }
};
struct Lock {
    volatile unsigned owner;
    volatile long count;
};
struct Guard {
    Lock* l;
    Guard(Lock* p) : l(p) { BSRecursiveLock_Lock((unsigned*)p, 0); }
    ~Guard() {
        _mm_lfence();
        if (l->owner == GetCurrentThreadId()) {
            if (l->count == 1) {
                l->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&l->count, 0, 1);
            } else {
                _InterlockedDecrement(&l->count);
            }
        }
    }
};
struct Rc {
    virtual void v0();
    virtual void Del();
    volatile long rc;
    char _p[0x11c];
    struct St* st;
};
struct St {
    char _0[8];
    int kind;
};
struct Sub {
    virtual void v0();
    virtual void Del();
    volatile long cnt;
};
struct RcRef {
    Rc* p;
    RcRef() : p(0) {}
    ~RcRef() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) p->Del();
    }
};
struct OutRef {
    char* p;
    OutRef() : p(0) {}
    ~OutRef() {
        if (p) {
            Sub* s = (Sub*)(p + 0x20);
            if ((_InterlockedDecrement(&s->cnt) & 0x3ff) == 0) s->Del();
        }
    }
};
struct HNode {
    HNode* next;
    unsigned key;
    Rc* val;
};
struct HT {
    virtual void v0();
    virtual unsigned Hash(unsigned* key);
    unsigned count;
    HNode** buckets;
};
struct LNode {
    char _0[8];
    LNode* next;
};
}
extern "C" long long* DAT_143230778;
extern "C" long long DAT_1432303b8, DAT_143230740, DAT_143223e18;
extern "C" long long DAT_1431df240, DAT_1431df248, DAT_1431df250, DAT_1431df258, DAT_1431df260;
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_1420b3730, DAT_14207ba70, DAT_1420d6cd0, DAT_14219e5f6;
extern "C" float DAT_14207ba40;
extern "C" unsigned int DAT_142079eb0;
extern "C" char DAT_143327878[];
struct TESWorldSpace;
extern "C" long long TESObjectREFR_Get3D2(long long*);  // 1402ebce0
extern "C" long long TESWorldSpace_GetTerrainManager(long long);  // 14030db20
extern "C" void BGSTerrainManager_RegisterReferenceCell(long long, long long*);  // 140516740
extern "C" float TESObjectCELL_GetExteriorWaterHeight(long long);  // 1402bee00
extern "C" char sub_140291b30();
extern "C" char TESObjectREFR_GetVisibleDistant(long long*);  // 1402e49c0
extern "C" char TES_IsCoordInLoadedArea(long long, long long);  // 1401a2050
extern "C" char BGSLargeRefData_ShouldAttachLargeRef(long long*);  // 140291110
extern "C" void TES_IncrementPlaceableWaterCount(long long);  // 1401aa2d0
extern "C" long long TESObjectCELL_Get3D(TESObjectCELL*);  // 1402be360
extern "C" char ExtraDataList_GetRoomIsMaster(long long*);  // 14016ba20
extern "C" long long ExtraDataList_GetRoom(long long*);  // 14016ad60
extern "C" void CreateRefHandle(void*, long long*);  // 14017e640
extern "C" long long TESObjectREFR_GetMultiBoundRoom(void*);  // 140301be0
extern "C" long long ExtraDataList_GetPrimitive(long long*);  // 14016d850
extern "C" void BSMultiBoundNode_SetMultiBound(long long*, long long*);  // 1402dd220
extern "C" void NiPointer_At18_Set(long long*, long long);  // 1402dd260
extern "C" void ExtraDataList_SetRoom(long long*, long long*);  // 14016ad90
extern "C" long long TESObjectCELL_GetPortalGraph(long long);  // 1402caec0
extern "C" long long ExtraDataList_GetPortal(long long*);  // 14016abc0
extern "C" void ExtraDataList_SetPortal(long long*, long long);  // 14016abf0
extern "C" long long BSPortalSharedNode_ctor(long long, long long);  // 140fe9d10
extern "C" long long BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void NiObjectNET_SetName(long long*, void*);  // 140eeac80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" int* ExtraDataList_GetPortalLinkedRefData(long long*);  // 14016be30
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, long long*);  // 14017ed00
extern "C" void ListAppendItem_da220(BSPortalGraph*, long long);  // 140fda220
extern "C" long long ExtraDataList_GetMasterRoom(long long, void*);  // 14016ba90
extern "C" long long ExtraDataList_GetOcclusionShape(long long*);  // 14016aa20
extern "C" long long ExtraDataList_SetOcclusionShape(long long*, long long);  // 14016aa50
extern "C" char TESObjectREFR_HasAnimationLoaded(long long*);  // 1402fdfd0
extern "C" void TESObjectCELL_AddAnimatedRef(TESObjectCELL*, long long);  // 1402d9100
extern "C" long long NiObjectNET_GetExtraData(long long, void*);  // 140eeae90
extern "C" long long ExtraDataList_GetMultiBoundRef(long long*);  // 14016a610
extern "C" void ExtraDataList_SetMultiBoundRef(long long*, long long);  // 14016a640
extern "C" long long sub_1402c7200(TESObjectCELL*);
extern "C" long long sub_1402c7150(TESObjectCELL*);
extern "C" void BSTArray_unsigned_int_Add(long long, long long);  // 14017e070
extern "C" char TESObjectREFR_CheckUsesExternalEmittance(long long*);  // 140301f60
extern "C" char TES_IsCellLoaded(long long, TESObjectCELL*, int);  // 1401a2200
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void ConfigureFadeNodeRange(long long, float, unsigned char);  // 140224ae0
extern "C" long long TESWorldSpace_GetSkyCell(void*);  // 140311640
extern "C" void BSFadeNode_CheckFadeRadius(long long, long long, unsigned char);  // 1414e6a30
extern "C" char TESObjectREFR_IsDecalRef(long long*);  // 1402e3fd0
extern "C" char TESForm_IsCreated(long long*);  // 1401e6010
namespace {
__forceinline void RelRef(long long obj) {
    if (obj) {
        int* c = (int*)&((TESObjectREFR*)obj)->_refCount;
        int o = *c;
        _InterlockedExchangeAdd((long*)c, -1);
        if (((unsigned)(o - 1) & 0x3ff) == 0) ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
}
__forceinline void RelRef5(long long* p) {
    if (p) {
        int o = _InterlockedExchangeAdd((volatile long*)(p + 5), -1);  // atomic like retail (was a plain -1)
        if (((unsigned)o - 1u & 0x3ff) == 0) ((NiRefObject*)(p + 4))->DeleteThis();
    }  // rcx = the +0x20 sub-object (retail)
}
__forceinline void relNi1(long long* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
}
__forceinline void swapSlot(long long* slot, long long* nv) {
    long long* old = (long long*)*slot;
    if (old != nv) {
        if (nv) _InterlockedExchangeAdd((long*)&((NiRefObject*)nv)->_refCount, 1);
        *slot = (long long)nv;
        if (old) relNi1(old);
    }
}
}
extern "C" void sub_1402ce880(void*, void*);
namespace {
struct Clo {
    float* a;
    void* b;
    float* c;
    void* d;
    void** e;
    void** f;
    unsigned char* g;
};
}

// sub_1402be530  name: TESObjectCELL::GetOwner  // src: FO4_PDB (TESObjectCELL::GetOwner, grow rv6 G1)
// sub_1402be530 -- resolve an owner record: sub_140164570(this+0x48); else via this->+0x130 (->+0x160) or
// sub_14016a0a0(this+0x48) or (flag byte +0x40 bit0 clear) this->+0x128->+0x220; reject the global sentinel
// DAT_1431a5728; return rec->+0x20.
void* TESObjectCELL::GetOwner() {
    SKD_FN(1402be530);
    TESForm* found = ExtraDataList_GetOwner(&this->extraList);  // src: GUESS (medium)
    if (found) return found;
    Struct_1402be530_rec* rec;  // src: GUESS (medium)
    if (this->loadedData) {
        rec = (Struct_1402be530_rec*)((Struct_TESObjectCELL_loadedData*)((BGSLightingTemplate*)this->loadedData))->unk160;
    } else {
        rec = (Struct_1402be530_rec*)(char*)ExtraDataList_GetEncounterZone(&this->extraList);
        if (rec) goto have;
        if (!(*(unsigned char*)&this->cellFlags & 1) && this->worldSpace) rec = (Struct_1402be530_rec*)((Struct_TES_worldSpace*)((LOADED_CELL_DATA*)this->worldSpace))->unk220;
    }
    if (!rec) return found;
have:
    if ((char*)rec == BGSEncounterZone_pNoZone) return found;
    return rec->zoneOwner;
}

// sub_1402c5160  name: BGSListForm::AddForm  // src: GUESS (confidence: low) (locks self+0x120, inserts form into list at self+0x90 after a type check, returns sub_1402cbef0 resu)
// sub_1402c5160: if a2 && *(a2+0x40)==DAT_1421a3690, lock a1+0x120, call sub_1402cf200(a1+0x90,&v6), then sub_1402cbef0(a1).
__int64 TESObjectCELL::AddForm(Struct_1402c5160* form /* src: GUESS (medium) */) {
    SKD_FN(1402c5160);
    __int64 fallback;  // src: GUESS (medium) (value returned when the check fails)
    if (form) {
        Struct_1402c5160* formCopy = form;  // src: GUESS (low)
        fallback = pDefLootBag;
        if ((long long)form->unk40 == pDefLootBag) {
            // Take the lock at this+0x120 (BSRecursiveLock::Lock) before touching the list at this+0x90.
            BSRecursiveLock_Lock((unsigned*)&this->spinLock, 0);
            Opaque_1402c5160_formSlot* formSlot = (Opaque_1402c5160_formSlot*)&formCopy;  // src: GUESS (low)
            Opaque_1402c5160_formSlotPtr* formSlotPtr = (Opaque_1402c5160_formSlotPtr*)&formSlot;  // src: GUESS (low)
            // Insert into the list (TESObjectCELL::ProcessReferenceList per known names).
            TESObjectCELL_FillLootBag((char*)SCATTER_BODY(&this->references), (__int64***)&formSlotPtr);
            // Release the lock (BSRecursiveLock::Unlock) and return its result.
            return BSRecursiveLock_Unlock_cbef0(this);
        }
    }
    return fallback;  // src: GUESS (low)
}

// sub_1402c8fe0  name: TESObjectCELL::GetIntSeenSection  // src: FO4_PDB (order: between 1402c89c0 and 1402c9900; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 316, here 335)
// Finds or creates an IntSeenData entry for (x, y) on the cell's extra data list.
void* TESObjectCELL::GetIntSeenSection(uint8_t x /* src: GUESS (high) */, uint8_t y /* src: GUESS (high) */, bool create /* src: GUESS (medium) */) {
    SKD_FN(1402c8fe0);
    TagScope_1402c8fe0 scope(0x6A);
    IntSeenDataNode* node = nullptr;  // src: GUESS (medium)
    if (*(uint8_t*)&this->cellFlags & 1) {
        // Extra list lives at 0x48 in the this; the lookup below walks its IntSeenData chain.
        SeenData* rawExtra = (SeenData*)ExtraDataList_GetSeenData(&this->extraList);  // src: GUESS (medium)
        node = (IntSeenDataNode*)RTDynamicCast_a97da(rawExtra, 0, desc_1420e4fe8, desc_1420e5008, 0);  // src: GUESS (low)
        IntSeenDataNode* prev = nullptr;  // src: GUESS (medium)
        if (node) {
            while (node->x != x || node->y != y) {
                prev = node;
                node = node->next;
                if (!node)
                    goto create_label;
            }
        } else {
        create_label:
            if (create) {
                Struct_140666870* nodeMem = (Struct_140666870*)MemoryManager_Allocate_0b9f0(0x38);  // src: GUESS (medium)
                if (prev) {
                    node = nodeMem ? (IntSeenDataNode*)IntSeenData_ctor(nodeMem, x, y) : nullptr;  // src: GUESS (low)
                    prev->next = node;
                } else {
                    node = nodeMem ? (IntSeenDataNode*)IntSeenData_ctor(nodeMem, x, y) : nullptr;  // src: GUESS (low)
                    ExtraDataList_SetSeenData(&this->extraList, (long long)node);  // src: GUESS (low)
                    this->AddChange(0x80000000u);
                }
            }
        }
    }
    return node;  // src: GUESS (low)
}

// sub_1402cbef0  name: BSRecursiveLock::Unlock  // src: GUESS (confidence: medium) (releases a recursive lock at +0x120, checks owner thread id, decrements or clears recursion count)
// sub_1402cbef0 -- recursive spin lock leave {owner tid @+0x120, count @+0x124}: if the owner is this thread: if count==1 {owner=0;
// mfence; cmpxchg(count, 1->0)} else atomic decrement. Returns the thread id / old count.
unsigned TESObjectCELL::Unlock() {
    SKD_FN(1402cbef0);
    unsigned* lock = (unsigned*)&this->spinLock;  // src: GUESS (high) lock[0]=owner tid, lock[1]=recursion count
    _mm_lfence();  // order the owner read after prior lock state updates
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high) current thread id
    if (lock[0] == threadId) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();  // publish owner release before dropping the count
            return _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        }
        _InterlockedDecrement((volatile long*)&lock[1]);
    }
    return threadId;  // src: GUESS (low)
}

// sub_1402cc340  name: TESObjectCELL::FreeLoadedData  // src: FO4_PDB (order: between 1402cb090 and 1402cc620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 910, here 715)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402cc340 -- tear down the state object at a1+0x130 under lock a1+0x120 and alloc-tag 0x6a:
// free the node list at +0xf8, walk every entry of the hash table at +0xb0 (take a ref on its value,
// look the key up, notify the match if the value is in state 2, drop refs), then run the owner
// cleanup, free the 0x180-byte state object and null the pointer.
void TESObjectCELL::FreeLoadedData() {
    SKD_FN(1402cc340);
    TagScope_1402cc340 tag(0x6a);
    Guard lk((Lock*)&this->spinLock);
    LOADED_CELL_DATA* tmpl = this->loadedData;  // src: GUESS (medium)
    if (tmpl) {
        for (LNode* i = (LNode*)tmpl->activatingRefsNext; i; tmpl->activatingRefsNext = i) {
            LNode** n = &i->next;
            i = i->next;
            *n = 0;
            LNode* s = (LNode*)tmpl->activatingRefsNext;
            if (s) {
                BSSimpleList_Clear_7f760(s, 0, 0);
                operator_delete_sized(s, 0x10);
            }
        }
        tmpl->activatingRefs = 0;
        LOADED_CELL_DATA* tmpl2 = this->loadedData;  // src: GUESS (low)
        unsigned ci = 0;
        unsigned cnt = tmpl2->multiboundRefMapSize;
        if (cnt) {
            HNode** bk = (HNode**)tmpl2->multiboundRefMapTable;
            HNode* nd;
            for (;;) {
                nd = bk[ci];
                if (nd) break;
                if (++ci >= cnt) goto after;
            }
            do {
                RcRef v;
                LOADED_CELL_DATA* o = this->loadedData;
                unsigned key = nd->key;
                if (nd->val) {
                    v.p = nd->val;
                    _InterlockedIncrement(&v.p->rc);
                }
                HNode* cur = nd;
                nd = nd->next;
                if (!nd) {
                    unsigned nodeKey = cur->key;
                    unsigned long long idx = (unsigned long long)((HT*)&o->multiboundRefMap)->Hash(&nodeKey) + 1;
                    unsigned tableSize = o->multiboundRefMapSize;
                    if ((unsigned)idx >= tableSize) {
                        nd = 0;
                    } else {
                        for (;;) {
                            nd = ((HNode**)o->multiboundRefMapTable)[idx];
                            if (nd) break;
                            idx = (unsigned)(idx + 1);
                            if ((unsigned)idx >= tableSize) {
                                nd = 0;
                                break;
                            }
                        }
                    }
                }
                OutRef out;
                BSPointerHandleManagerInterface_GetSmartPointer(&key, (Struct_14017be10*)&out.p);
                if (out.p && v.p && v.p->st->kind == 2) sub_140301bc0(out.p);
            } while (nd);
        }
    after:
        tmpl = this->loadedData;
        if (tmpl->cell3D) {
            this->ClearPortalGraph();
            tmpl = this->loadedData;
            NiNode* x = (NiNode*)((Struct_1402cc340_unk08*)tmpl->cell3D)->parent;
            if (x) {
                x->DetachChild2((NiAVObject*)tmpl->cell3D);  // retail rdx = the child (DetachChild)
                tmpl = this->loadedData;
            }
        }
        if (tmpl) {
            LOADED_CELL_DATA_dtor(tmpl);
            operator_delete_sized(tmpl, 0x180);
        }
        this->loadedData = nullptr;
    }
}

namespace {
// Struct_1402d77d0_lVar11_a_e1C: an element of the array at 1C, the fields this code uses; src: SHAPE (class not known)
struct Struct_1402d77d0_lVar11_a_e1C {
    unsigned char unk00[0x4];  // 00
};
static_assert(sizeof(Struct_1402d77d0_lVar11_a_e1C) == 0x4, "Struct_1402d77d0_lVar11_a_e1C layout");
// Struct_1402d77d0_lVar11_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1402d77d0_lVar11_a {
    unsigned char _pad_0[0x1C];
    Struct_1402d77d0_lVar11_a_e1C rotation[1];  // 1C  src: GUESS (medium)
};
}

// sub_1402d77d0  name: TESObjectCELL::AttachReference3D  // src: LE_MAP (?AttachReference3D@TESObjectCELL@@QAEXPAVTESObjectREFR@@_N@Z, matched by unique string "Portal Shared Geometry")
// locals: src: GUESS (confidence: medium) (named from their use)
void TESObjectCELL::AttachReference3D(TESObjectREFR* placedRef /* src: GUESS (medium) */) {
    SKD_FN(1402d77d0);
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x6a;
    NiNode* attachPoint = 0;
    unsigned char local_res20 = 0;
    long long lVar11, lVar12;

    if (placedRef == 0 || TESObjectREFR_Get3D2((long long*)placedRef) == 0) goto end;

    lVar11 = (long long)placedRef->GetWorldSpace();
    if (((placedRef->data.objectReference->formFlags >> 6 & 1) != 0 || placedRef->data.objectReference->formType == '&') &&
        lVar11 != 0 && TESWorldSpace_GetTerrainManager(lVar11) != 0) {
        long long u = TESWorldSpace_GetTerrainManager(lVar11);
        BGSTerrainManager_RegisterReferenceCell(u, (long long*)placedRef);
    }

    {
        Struct_1402d77d0_dn* g = (Struct_1402d77d0_dn*)(long long)placedRef->Get3D2();
        if (g != 0 && (lVar11 = (long long)((NiObject*)g)->AsFadeNode()) != 0) {
            float f = TESObjectCELL_GetExteriorWaterHeight((long long)this);
            short waterHeight = (short)(int)f;
            if ((int)f < -0x8000) waterHeight = 0x8000;
            ((Struct_1402d77d0_lVar11*)lVar11)->waterHeight = waterHeight;
        }
    }

    if ((this->formFlags >> 0xd & 1) != 0) {
        char isLargeRef = BGSLargeRefData::IsLargeRef(placedRef);
        char act;
        bool skip = false;
        if (isLargeRef != 0 && sub_140291b30() != 0) {
            act = BGSLargeRefData_ShouldAttachLargeRef((long long*)placedRef);
        } else {
            char isVisibleDistant = TESObjectREFR_GetVisibleDistant((long long*)placedRef);
            if (isVisibleDistant == 0) {
                if (isLargeRef != 0 && placedRef->GetFullLODRef() == 0)
                    act = BGSLargeRefData_ShouldAttachLargeRef((long long*)placedRef);
                else
                    skip = true;
            } else {
                act = TES_IsCoordInLoadedArea(g_tes, (long long)&placedRef->data.location.x);
            }
        }
        if (!skip) {
            lVar11 = (long long)placedRef->Get3D2();
            if (act == 0)
                ((Struct_1402d77d0_lVar11*)lVar11)->flags = ((Struct_1402d77d0_lVar11*)lVar11)->flags | 1;
            else
                ((Struct_1402d77d0_lVar11*)lVar11)->flags = ((Struct_1402d77d0_lVar11*)lVar11)->flags & 0xfffffffe;
        }
    }

    local_res20 = 0;
    if (placedRef->IsWater() != 0) {
        TES_IncrementPlaceableWaterCount(g_tes);
        if ((*(unsigned char*)&this->cellFlags & 1) != 0 &&
            (*(unsigned char*)&this->cellFlags >> 1 & 1) == 0 && bUseWater_Water == 0)
            goto end;
    }

    {
        long long* baseObject = 0;
        if ((char)placedRef->formType == '>') baseObject = (long long*)placedRef;
        if (baseObject != 0) {
            lVar11 = TESObjectCELL_Get3D(this);
            if (lVar11 != 0 && ((Struct_1402d77d0_lVar11*)lVar11)->childCount != 0)
                attachPoint = (NiNode*)*(long long*)((Struct_1402d77d0_lVar11*)lVar11)->linkedRoom;
            goto afterDispatch;
        }
        baseObject = (long long*)placedRef->data.objectReference;
        if (baseObject == (long long*)pBoundMarker) {
            attachPoint = (NiNode*)this->NiNode_GetChildAt(1);
        } else if (baseObject == (long long*)pRoomMarker) {
            if (ExtraDataList_GetRoomIsMaster((long long*)&placedRef->extraList) != 0) {
                lVar11 = ExtraDataList_GetRoom((long long*)&placedRef->extraList);
                if (lVar11 == 0) {
                    int refHandle;
                    if ((placedRef->_refCount & 0x3ff) == 0)
                        refHandle = BSUntypedPointerHandle_16_10_hNull;
                    else
                        CreateRefHandle(&refHandle, (long long*)placedRef);
                    int roomHandle = refHandle;
                    if (TESObjectREFR_GetMultiBoundRoom(&roomHandle) == 0) {
                        int blk[3];
                        blk[0] = *(long long*)&placedRef->data.angle.x;
                        blk[1] = *(int*)&placedRef->data.angle.y;
                        blk[2] = *(long long*)&placedRef->data.angle.z;
                        long long* shapeSource = (long long*)ExtraDataList_GetPrimitive((long long*)&placedRef->extraList);
                        long long u = ((long long (*)(void*, int*))(*(const BGSPrimitive_vtbl**)shapeSource)->MakeMultiBoundShape)(shapeSource, blk);  // class: GUESS (confidence: medium) (read, not recorded)
                        BSMultiBoundRoom* roomBound = (BSMultiBoundRoom*)MemoryManager_Allocate_0b9f0(0x198);
                        long long* pn = roomBound ? (long long*)roomBound->Construct() : 0;
                        BSMultiBound* boundShape = (BSMultiBound*)MemoryManager_Allocate_0b9f0(0x20);
                        long long* cn = boundShape ? (long long*)boundShape->Construct() : 0;
                        BSMultiBoundNode_SetMultiBound(pn, cn);
                        NiPointer_At18_Set(cn, u);
                        ((NiAVObject*)cn)->PerformOp((PerformOpFunc*)&placedRef->data.location.x);  // class: GUESS (confidence: medium) (read, not recorded)
                        ExtraDataList_SetRoom((long long*)&placedRef->extraList, pn);
                    }
                }
                if ((placedRef->formFlags >> 0xe & 1) == 0) {
                    lVar11 = ExtraDataList_GetRoom((long long*)&placedRef->extraList);
                    Struct_1402d77d0_dn* dn = (Struct_1402d77d0_dn*)*(long long**)&((Struct_1402d77d0_unk128*)(((Struct_1402d77d0_lVar11*)lVar11)->multiBound))->shape;
                    ((BSMultiBoundShape*)dn)->SetCenter((void*)&placedRef->data.location.x);
                    BSPortalGraph* rr = (BSPortalGraph*)TESObjectCELL_GetPortalGraph((long long)this);
                    rr->AddUniqueRefCounted((BSMultiBoundRoom*)lVar11);
                    attachPoint = (NiNode*)this->NiNode_GetChildAt(1);
                    goto afterDispatch;
                }
            }
            attachPoint = (NiNode*)this->NiNode_GetChildAt(1);
        } else if (baseObject == (long long*)pPortalMarker && (placedRef->formFlags >> 0xe & 1) == 0) {
            lVar11 = ExtraDataList_GetPortal((long long*)&placedRef->extraList);
            if (lVar11 == 0) {
                long long* shapeSource = (long long*)ExtraDataList_GetPrimitive((long long*)&placedRef->extraList);
                lVar11 = ((long long (*)(long long*))(*(const BGSPrimitivePlane_vtbl**)shapeSource)->MakePortal)(shapeSource);
                if (lVar11 != 0) {
                    char orientation[40];
                    ((Struct_1402d77d0_lVar11*)lVar11)->positionX = *(unsigned int*)&placedRef->data.location.x;
                    ((Struct_1402d77d0_lVar11*)lVar11)->positionY = *(long long*)&placedRef->data.location.y;
                    ((Struct_1402d77d0_lVar11*)lVar11)->unk18 = *(unsigned int*)&placedRef->data.location.z;
                    ((Struct_1402d77d0_lVar11*)lVar11)->unk44 = 1;
                    int* m = (int*)placedRef->GetOrientation((Struct_1402da3d0*)orientation);
                    for (int z = 0; z < 9; ++z) *(unsigned*)ARRAY_ELEMENT(Struct_1402d77d0_lVar11_a_e1C, ((Struct_1402d77d0_lVar11_a*)lVar11)->rotation, z)->unk00 = m[z];
                    ExtraDataList_SetPortal((long long*)&placedRef->extraList, lVar11);
                    long long a = (long long)MemoryManager_Allocate_0b9f0(0x148);
                    long long* pn = a ? (long long*)BSPortalSharedNode_ctor(a, lVar11) : 0;
                    char str[8];
                    long long nm = BSFixedString_ctor_b0f90(str, "Portal Shared Geometry");
                    NiObjectNET_SetName(pn, (void*)nm);
                    BSFixedString_Release((clib::BSFixedString*)str);
                    swapSlot((long long*)(&((BSFadeNode*)lVar11)->fadeNodeMinNearDistance), pn);
                    BSPortalGraph* rr = (BSPortalGraph*)TESObjectCELL_GetPortalGraph((long long)this);
                    ((void (*)(long long*, long long*, int))(*(const NiNode_vtbl**)rr->portalSharedNode)->AttachChild)((long long*)rr->portalSharedNode, pn, 1);
                    int* lst = ExtraDataList_GetPortalLinkedRefData((long long*)&placedRef->extraList);
                    if (lst != 0) {
                        int i = 0;
                        do {
                            int pointerHandle = BSUntypedPointerHandle_16_10_hNull;
                            long long linkedRef = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&pointerHandle, &linkedRef);
                            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(lst + i), (Struct_14017be10*)&linkedRef);
                            s64 cur = linkedRef;
                            if (linkedRef == 0) {
                                BSPortalGraph* portalGraph = (BSPortalGraph*)TESObjectCELL_GetPortalGraph((long long)this);
                                ListAppendItem_da220(portalGraph, lVar11);
                            } else {
                                int portalHandle = lst[i];
                                BSMultiBoundRoom* targetRoom = (BSMultiBoundRoom*)TESObjectREFR_GetMultiBoundRoom(&portalHandle);
                                bool ok = (targetRoom != 0);
                                if (!ok) {
                                    char roomBuffer[8];
                                    long long u = ExtraDataList_GetMasterRoom(cur + 0x70, roomBuffer);
                                    targetRoom = (BSMultiBoundRoom*)TESObjectREFR_GetMultiBoundRoom((void*)u);
                                    ok = (targetRoom != 0);
                                }
                                if (ok) {
                                    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                    BSLightLinkNode* node = (BSLightLinkNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
                                    if (node != 0) node->prev = 0;
                                    *(long long*)&node->target = lVar11;
                                    node->next = 0;
                                    node->prev = (long long)targetRoom->portalList.tail;
                                    if (targetRoom->portalList.tail == nullptr)
                                        targetRoom->portalList.head = node;
                                    else
                                        *(long long**)targetRoom->portalList.tail = (long long*)node;
                                    targetRoom->portalList.tail = node;
                                    targetRoom->portalList.numItems = (int)targetRoom->portalList.numItems + 1;
                                    if (i == 0)
                                        ((Struct_1402d77d0_lVar11*)lVar11)->linkedRoom = targetRoom;
                                    else
                                        *(long long*)((Struct_1402d77d0_lVar11*)lVar11)->unk120 = (long long)targetRoom;
                                }
                            }
                            if (cur != 0) RelRef(cur);
                            i = i + 1;
                        } while (i < 2);
                    }
                }
            }
            attachPoint = (NiNode*)this->NiNode_GetChildAt(6);
        } else if (baseObject == (long long*)pPlaneMarker) {
            attachPoint = (NiNode*)this->NiNode_GetChildAt(5);
            lVar11 = ExtraDataList_GetOcclusionShape((long long*)&placedRef->extraList);
            if (lVar11 == 0) {
                lVar11 = ExtraDataList_GetPrimitive((long long*)&placedRef->extraList);
                if (((Struct_1402d77d0_lVar11*)lVar11)->primitiveType == 3) {
                    long long* shapeSource = (long long*)ExtraDataList_GetPrimitive((long long*)&placedRef->extraList);
                    Struct_1402d77d0_dst* dst = (Struct_1402d77d0_dst*)(((long long (*)(void*))(*(const BGSPrimitivePlane_vtbl**)shapeSource)->MakeOcclusionPlane)(shapeSource));
                    ExtraDataList_SetOcclusionShape((long long*)&placedRef->extraList, (long long)dst);
                    char planeOrientation[40];
                    long long* m = (long long*)placedRef->GetOrientation((Struct_1402da3d0*)planeOrientation);
                    *(long long*)dst->rotation = m[0];
                    *(long long*)dst->unk24 = m[1];
                    *(long long*)dst->unk2C = m[2];
                    *(long long*)dst->unk34 = m[3];
                    dst->unk3C = ((Struct_1402d77d0_m*)m)->unk20;
                    dst->unk44 = 1;
                    dst->positionX = *(unsigned int*)&placedRef->data.location.x;
                    dst->positionY = *(long long*)&placedRef->data.location.y;
                    dst->positionZ = *(unsigned int*)&placedRef->data.location.z;
                    dst->extentX = ((Struct_1402d77d0_local_118*)shapeSource)->extentX;
                    dst->extentY = ((Struct_1402d77d0_local_118*)shapeSource)->extentZ;
                } else {
                    lVar11 = ExtraDataList_GetPrimitive((long long*)&placedRef->extraList);
                    if (((Struct_1402d77d0_lVar11*)lVar11)->primitiveType == 1) {
                        long long* shapeSource = (long long*)ExtraDataList_GetPrimitive((long long*)&placedRef->extraList);
                        int key[3];
                        key[0] = *(long long*)&placedRef->data.angle.x;
                        key[1] = *(int*)&placedRef->data.angle.y;
                        key[2] = *(long long*)&placedRef->data.angle.z;
                        Struct_1402d77d0_dst* dst = (Struct_1402d77d0_dst*)(((long long (*)(long long*, int*))(*(const NiObject_vtbl**)shapeSource)->AsFadeNode)(shapeSource, key));
                        ExtraDataList_SetOcclusionShape((long long*)&placedRef->extraList, (long long)dst);
                        char shapeOrientation[40];
                        long long* m = (long long*)placedRef->GetOrientation((Struct_1402da3d0*)shapeOrientation);
                        *(long long*)dst->rotation = m[0];
                        *(long long*)dst->unk24 = m[1];
                        *(long long*)dst->unk2C = m[2];
                        *(long long*)dst->unk34 = m[3];
                        dst->unk3C = ((Struct_1402d77d0_m*)m)->unk20;
                        dst->unk44 = 1;
                        dst->positionX = *(unsigned int*)&placedRef->data.location.x;
                        dst->positionY = *(long long*)&placedRef->data.location.y;
                        dst->positionZ = *(unsigned int*)&placedRef->data.location.z;
                        dst->extentX = ((Struct_1402d77d0_local_118*)shapeSource)->extentX;
                        dst->extentY = (int)*(long long*)&((Struct_1402d77d0_local_118*)shapeSource)->extentY;
                        dst->extentZ = ((Struct_1402d77d0_local_118*)shapeSource)->extentZ;
                    }
                }
            }
        } else if (baseObject == (long long*)pCollisionMarker) {
            attachPoint = (NiNode*)this->NiNode_GetChildAt(8);
        } else if (baseObject == 0 || ((TESObject*)baseObject)->IsMarker() == 0 ||
                   placedRef->data.objectReference->formType != '\x1f') {
            long long* bf = (long long*)placedRef->data.objectReference;
            if (bf == 0 || ((TESObject*)bf)->IsMarker() == 0 || placedRef->data.objectReference->formType != '\x0f') {
                bf = (long long*)placedRef->data.objectReference;
                if ((bf == 0 || ((TESObject*)bf)->IsMarker() == 0) && ExtraDataList_GetPrimitive((long long*)&placedRef->extraList) == 0) {
                    lVar11 = (long long)placedRef->AsProjectile();
                    if (lVar11 != 0 && (attachPoint = (NiNode*)this->NiNode_GetChildAt(4)) != 0) goto afterDispatch;
                    if (lVar11 == 0) {
                        TESBoundObject* b = placedRef->data.objectReference;
                        if (b == 0 || (char)b->formType != '\x1f' || (((((Struct_1402d77d0_b_2*)b)->flags)) & 0x1c8) == 0) {
                            long long u = (long long)placedRef->Get3D2();
                            lVar11 = NiObjectNET_GetExtraData(u, BSXFlags_TagS);
                            if (lVar11 != 0 && (*(unsigned char*)&((Struct_1402d77d0_lVar11*)lVar11)->unk18 & 1) != 0 && TESObjectREFR_HasAnimationLoaded((long long*)placedRef) != 0) {
                                local_res20 = 1;
                                char animRefHandle[4];
                                long long k = (long long)placedRef->GetHandle((unsigned*)animRefHandle);
                                TESObjectCELL_AddAnimatedRef(this, k);
                            }
                        } else {
                            char handleStore[4];
                            long long k = (long long)placedRef->GetHandle((unsigned*)handleStore);
                            TESObjectCELL_AddAnimatedRef(this, k);
                        }
                    }
                    if (bUseMultibounds_General != 0 && (lVar11 = ExtraDataList_GetMultiBoundRef((long long*)&placedRef->extraList)) != 0) {
                        long long a = (long long)((TESObjectREFR*)lVar11)->GetWorldSpace(), b2 = (long long)placedRef->GetWorldSpace();
                        if (a == b2 && (((TESObjectREFR*)lVar11)->GetInterior() == 0 || ((Struct_1402d77d0_lVar11*)lVar11)->parentCell == (long long)placedRef->parentCell)) {
                            char masterRoomBuf[4];
                            long long u = ExtraDataList_GetMasterRoom(lVar11 + 0x70, masterRoomBuf);
                            long long roomLink = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((void*)u, &roomLink);
                            if (roomLink == 0) {
                                _InterlockedExchangeAdd((long*)&((BSFadeNode*)lVar11)->extraDataSize, 1);
                                roomLink = lVar11;
                            }
                            long long lVar12b = roomLink;
                            attachPoint = (NiNode*)ExtraDataList_GetRoom((long long*)(roomLink + 0x70));
                            if (attachPoint == 0) {
                                char multiHandle[4];
                                long long u2 = (long long)((TESObjectREFR*)lVar11)->GetHandle((unsigned*)multiHandle);
                                attachPoint = (NiNode*)placedRef->parentCell->GetMultiBoundNode((unsigned int*)u2);
                            }
                            if (lVar12b != 0) RelRef(lVar12b);
                            if (attachPoint == 0) attachPoint = (NiNode*)this->NiNode_GetChildAt(3);
                            goto afterDispatch;
                        }
                        ExtraDataList_SetMultiBoundRef((long long*)&placedRef->extraList, 0);
                    }
                    attachPoint = (NiNode*)this->NiNode_GetChildAt(3);
                } else {
                    if (placedRef->data.objectReference->formType == '\x10')
                        attachPoint = (NiNode*)sub_1402c7200(this);
                    else
                        attachPoint = (NiNode*)this->NiNode_GetChildAt(1);
                }
            } else {
                attachPoint = (NiNode*)sub_1402c7200(this);
            }
        } else {
            attachPoint = (NiNode*)sub_1402c7150(this);
            if ((((Struct_TESNPC_faceNPC*)placedRef->data.objectReference)->unkEC & 0x1c8) != 0) {
                char npcRefHandle[4];
                long long u = (long long)placedRef->GetHandle((unsigned*)npcRefHandle);
                unsigned s = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x6a;
                long long* npcRef = 0;
                BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)u, (Struct_14017be10*)&npcRef);
                long long* shapeSource = npcRef;
                if (this->loadedData != nullptr && npcRef != 0 &&
                    (long long)((TESObjectREFR*)npcRef)->Get3D2() != 0) {
                    Struct_1402d77d0_dn* npcModel = (Struct_1402d77d0_dn*)(long long)((TESObjectREFR*)shapeSource)->Get3D2();
                    if ((long long)((NiObject*)npcModel)->AsNode() != 0)
                        BSTArray_unsigned_int_Add((long long)this->loadedData + 0x58, u);
                }
                if (shapeSource != 0) RelRef5(shapeSource);
                core1_tlsAllocTag = s;
            }
        }
    }

afterDispatch:
    if (TESObjectREFR_CheckUsesExternalEmittance((long long*)placedRef) != 0) {
        char emitterHandle[4];
        long long u = (long long)placedRef->GetHandle((unsigned*)emitterHandle);
        this->AddEmittanceRef((unsigned*)u);
    }
    if (placedRef->IsWater() != 0) {
        int waterHandle;
        if ((placedRef->_refCount & 0x3ff) == 0)
            waterHandle = BSUntypedPointerHandle_16_10_hNull;
        else
            CreateRefHandle(&waterHandle, (long long*)placedRef);
        unsigned s = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x6a;
        lVar11 = (long long)this->loadedData;
        if (lVar11 != 0 && waterHandle != 0) {
            if (((Struct_1402d77d0_lVar11*)lVar11)->waterHandle != 0) {
                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Struct_1402d77d0_nn* nn = (Struct_1402d77d0_nn*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                if (nn != 0) {
                    ((unsigned*)nn)[0] = ((Struct_1402d77d0_lVar11*)lVar11)->waterHandle;
                    nn->next = 0;
                }
                nn->next = ((Struct_1402d77d0_lVar11*)lVar11)->waterHandleList;
                *(unsigned**)&((Struct_1402d77d0_lVar11*)lVar11)->waterHandleList = (unsigned*)nn;
            }
            ((Struct_1402d77d0_lVar11*)lVar11)->waterHandle = waterHandle;
        }
        core1_tlsAllocTag = s;
        if (TES_IsCellLoaded(g_tes, this, 1) != 0) placedRef->AddWaterRefToWaterSystem();
    }

    if (attachPoint != 0) {
        if ((long long*)placedRef == g_pPlayer) {
            long long u = (long long)((TESObjectREFR*)g_pPlayer)->Get3D1(false);
            ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)attachPoint)->AttachChild)((long long*)attachPoint, u, 1);
            long long* shapeSource = (long long*)(long long)((TESObjectREFR*)g_pPlayer)->Get3D1(false);
            lVar11 = (long long)((NiObject*)shapeSource)->AsFadeNode();
            if (lVar11 != 0) {
                ((Struct_1402d77d0_lVar11*)lVar11)->fadeAmount = 0x3f800000;
                ((Struct_1402d77d0_lVar11*)lVar11)->flags = ((Struct_1402d77d0_lVar11*)lVar11)->flags | 0x4000;
            }
            long long u2 = ((long long (*)(long long, int))(*(const TESObjectREFR_vtbl**)g_pPlayer)->Get3D1)((long long)g_pPlayer, 1);
            ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)attachPoint)->AttachChild)((long long*)attachPoint, u2, 1);
        } else {
            if (TaskQueueInterface_ShouldUseTaskQueue() == 0)
                this->PerformCellNodeAttach(placedRef, attachPoint);
            else
                TESObjectCELL::QueueAttachChild(placedRef, attachPoint);
            lVar11 = TESObjectREFR_Get3D2((long long*)placedRef);
            if (lVar11 != 0) {
                long long* e = (long long*)TESObjectREFR_Get3D2((long long*)placedRef);
                lVar11 = (long long)((NiObject*)e)->AsFadeNode();
                if (lVar11 != 0) {
                    if (placedRef->GetFullLODRef() != 0) {
                        ((Struct_1402d77d0_lVar11*)lVar11)->fadeFlags = (((Struct_1402d77d0_lVar11*)lVar11)->fadeFlags & 0xfa) | 10;
                    }
                    unsigned isSkyCell = this->formFlags >> 0xd;
                    float fv = (isSkyCell & 1) ? fSkyCellRefProcessDistanceMult : (float)uGridsToLoad_General;
                    ConfigureFadeNodeRange(lVar11, fv, isSkyCell & 1);
                    bool usesStipple = (bEnableStippleFade_Display != 0 && ((Struct_1402d77d0_lVar11*)lVar11)->usesStippleFade != 0);
                    Struct_1402d77d0_bf* bf = (Struct_1402d77d0_bf*)placedRef->data.objectReference;
                    if ((((bf->formFlags >> 6 & 1) == 0 && ((Struct_TESNPC_faceNPC*)bf)->unk1A != '&') || usesStipple) &&
                        // retail +0xdb9: rcx = base object ([rsi+0x40]) -- TESObjectSTAT's slot 0xd0 (sub_140264510) reads
                        // [rcx+0x10]; called with no argument it got rcx = the usesStipple byte register
                        ((TESForm*)bf)->IsHeadingMarker() == 0) {
                        if (TESObjectREFR_GetVisibleDistant((long long*)placedRef) != 0)
                            ((Struct_1402d77d0_lVar11*)lVar11)->fadeFlags = (((Struct_1402d77d0_lVar11*)lVar11)->fadeFlags & 0xf6) | 6;
                    } else {
                        ((Struct_1402d77d0_lVar11*)lVar11)->flags = ((Struct_1402d77d0_lVar11*)lVar11)->flags | 0x8000;
                        ((Struct_1402d77d0_lVar11*)lVar11)->fadeAmount = 0x3f800000;
                    }
                    if (TES_bLoadingMenuOpen != 0 || (((Struct_1402d77d0_DAT_143223e18*)pSaveLoadGame)->flags >> 1 & 1) != 0) {
                        long long lVar12b = (((Struct_1402d77d0_DAT_1432303b8*)g_tes)->worldSpace == 0) ? 0 : TESWorldSpace_GetSkyCell((void*)((Struct_1402d77d0_DAT_1432303b8*)g_tes)->worldSpace);  // retail 0x1402d85ea: rcx = [DAT_1432303b8]+0x148
                        if (((long long)this) != lVar12b || (*(unsigned char*)&((Struct_1402d77d0_lVar11*)lVar11)->flags & 1) == 0) {
                            ((Struct_1402d77d0_lVar11*)lVar11)->fadeAmount = 0x3f800000;
                            ((Struct_1402d77d0_lVar11*)lVar11)->flags = ((Struct_1402d77d0_lVar11*)lVar11)->flags | 0x4000;
                            goto afterShadow;
                        }
                    }
                    BSFadeNode_CheckFadeRadius(lVar11, ((Struct_1402d77d0_DAT_143230740*)Main_spWorldRoot)->unk128, local_res20);
                }
            }
        }
    }

afterShadow:
    if (TESObjectREFR_IsDecalRef((long long*)placedRef) != 0 && TESForm_IsCreated((long long*)placedRef) == 0) {
        char decalRefHandle[8];
        long long u = (long long)placedRef->GetHandle((unsigned*)decalRefHandle);
        unsigned s = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x6a;
        Struct_1402d77d0_dn* decalRef = 0;
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)u, (Struct_14017be10*)&decalRef);
        Struct_1402d77d0_dn* decalRoot = decalRef;
        if (this->loadedData != nullptr && decalRef != 0 &&
            (long long)((TESObjectREFR*)decalRef)->Get3D2() != 0) {
            BSTArray_unsigned_int_Add((long long)this->loadedData + 0x130, u);
        }
        if (decalRoot != 0) RelRef5((long long*)decalRoot);
        core1_tlsAllocTag = s;
        ((Struct_TESObjectCELL_loadedData*)this->loadedData)->decalsQueued = 1;
    }

end:
    core1_tlsAllocTag = saved;
}

// sub_1402c2e60  name: TESObjectCELL::EnumReferencesCloseToPoint  // src: LE_MAP (?EnumReferencesCloseToPoint@TESObjectCELL@@QAE_NABVNiPoint3@@M0MP6A_NPAVTESObjectREFR@@J@ZJ@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (folded key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402c2e60 -- under the recursive lock at self+0x120, invoke sub_1402ce880(self+0x90, &closure) where the
// closure packs references to this call's (float, p5, p6, p7) arguments and values p2/p4 and an out flag.
unsigned char TESObjectCELL::EnumReferencesCloseToPoint(void* userData /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, void* extraData /* src: GUESS (low) */, float heightLimit /* src: GUESS (low) */, void* visitor /* src: GUESS (medium) */, void* visitorContext /* src: GUESS (low) */) {
    SKD_FN(1402c2e60);
    if (visitor == 0) return 0;
    unsigned* lock = (unsigned*)&this->spinLock;  // src: GUESS (medium)
    ((void (*)(void*, int))BSRecursiveLock_Lock)(lock, 0);
    unsigned char outFlag = 1;  // src: GUESS (medium)
    // Closure holds references to the arguments so the callee can read them and write back the out flag.
    Clo clo = {&radius, userData, &heightLimit, extraData, &visitor, &visitorContext, &outFlag};  // src: GUESS (low)
    Clo* cloPtr = &clo;  // src: GUESS (low)
    sub_1402ce880((char*)SCATTER_BODY(&this->references), &cloPtr);
    _mm_lfence();
    // Recursive lock release: only the owning thread decrements the count, and the last level clears the owner.
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
    return outFlag;  // src: GUESS (low)
}
