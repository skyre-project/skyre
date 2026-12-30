// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/ExtraEnchantment.h"
#include "types/ExtraAnimGraphManager.h"
#include "types/ExtraDataList.h"
#include <intrin.h>
#include "types/BSExtraData.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <windows.h>
#include "types/BaseExtraList.h"
#include "skd_ints.h"
#include "types/ExtraSayTopicInfoOnceADay.h"
#include "types/TESRegionList.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraLock.h"
#include <stddef.h>
#include <string.h>
#include "field_vcall_fixed_strings_ref.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/ExtraMapMarker.h"
#include "field_vcall_dyn_cast.h"
#include "types/ExtraOwnership.h"
#include "types/TESForm.h"
#include "types/ExtraLockList.h"
#include "types/BGSListForm.h"
#include "types/ExtraGlobal.h"
#include "types/ExtraRank.h"
#include "types/ExtraEnableStateChildren.h"
#include "types/ExtraAttachRefChildren.h"
#include "types/TESWaterForm.h"
#include "types/ExtraCellWaterType.h"
#include "types/ExtraDecalGroup.h"
#include "types/ExtraRandomTeleportMarker.h"
#include "types/ExtraLeveledItemBase.h"
#include "types/Struct_140168730.h"
#include "types/ExtraLightData.h"
#include "types/ExtraGroupConstraint.h"

namespace {
// Struct_1401675c0_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401675c0_base_el {
    long long key;                    // 00  src: GUESS (medium)
    long long linkedRef;                    // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140168b30_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140168b30_unk10 {
    unsigned char _pad_0[0x4];
    float delay;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_140168b30_param_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140168b30_param_2 {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140168b30_param_2) == 0x78, "Struct_140168b30_param_2 layout");
}

namespace {
// Struct_140168b30_thr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140168b30_thr {
    unsigned char _pad_0[0x10];
    long long parentData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140168b30_thr) == 0x18, "Struct_140168b30_thr layout");
}

namespace {
// Struct_1401726c0_newHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401726c0_newHolder {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401726c0_newHolder) == 0x14, "Struct_1401726c0_newHolder layout");
}

namespace {
// Struct_140168780_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140168780_record {
    int parentHandle;                          // 00  src: GUESS (medium)
    float unk04;                        // 04
};
static_assert(sizeof(Struct_140168780_record) == 0x8, "Struct_140168780_record layout");
}

namespace {
// Struct_1401726c0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401726c0_holder {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401726c0_holder) == 0x14, "Struct_1401726c0_holder layout");
}

// Opaque_14015f380_threadState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015f380_threadState;

namespace {
// Struct_140168b30_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140168b30_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140168b30_vt) == 0x10, "Struct_140168b30_vt layout");
}

namespace {
// Struct_140168780_activateHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168780_activateHolder {
    unsigned char _pad_0[0x10];
    long long firstRecord;                    // 10  src: GUESS (medium)
    long long next;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140168780_activateHolder) == 0x20, "Struct_140168780_activateHolder layout");
}

namespace {
// Struct_140168b30_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168b30_holder {
    unsigned char _pad_0[0x18];
    long long next;                    // 18  src: GUESS (medium)
    float activateChildrenTimer;                        // 20  src: GUESS (low) (field of ExtraActivateRefChildren)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140168b30_holder) == 0x28, "Struct_140168b30_holder layout");
}

namespace {
// Struct_140168b30_kept: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168b30_kept {
    long long child;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140168b30_kept) == 0x10, "Struct_140168b30_kept layout");
}

namespace {
// Struct_140168b30_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168b30_out {
    int handle;                          // 00  src: GUESS (medium)
    float delay;                        // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140168b30_out) == 0x8, "Struct_140168b30_out layout");
}

namespace {
// Struct_1401675c0_pairHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401675c0_pairHolder {
    unsigned char _pad_0[0x10];
    int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long storage;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1401675c0_pairHolder) == 0x30, "Struct_1401675c0_pairHolder layout");
}
#include <stdint.h>
struct BaseExtraList;
extern "C" unsigned int DAT_14369a278;
extern "C" BSExtraData* BaseExtraList_GetExtraByType(BaseExtraList* self, unsigned long long typeId);  // 14017e840
extern "C" void* ExtraAnimGraphManager_SetAnimationGraphManager(void* a, void* b);  // 1401804c0
namespace {
struct TagScope_14015f380 {
    int* p;
    int old;
    TagScope_14015f380(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope_14015f380() { *p = old; }
};
}
extern "C" char DAT_1417e9e98[];
extern "C" char DAT_1417eab50[];
extern "C" void BaseExtraList_RemoveExtraByType(BaseExtraList* self, unsigned long long type);  // 14017f8b0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned long long, unsigned, unsigned, int);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
// BSTArrayBase::ReserveSlot
struct AllocFunctor {
    void* vtbl;
    unsigned* sizeField;
};
struct ExtraLinkedRef : MMObj {
    void* vtbl;
    void* f8;
    unsigned f10;
    char rest[0x28 - 0x14];
    unsigned size[2];  // 28  of the array
    ExtraLinkedRef() {
        f8 = 0;
        vtbl = &ExtraLinkedRef_vftable;
        f10 = 0x80000000;
        BSTArrayBase_ctor((char*)size);
    }
};
extern "C" char DAT_1417e9ed8[];
extern "C" unsigned DAT_14219e55c;
extern "C" long long ExtraActivateRef_GetData_82fb0(void*, TESObjectREFR*);  // 140182fb0
struct Rec : MMObj {
    int a, b;
    Rec() {
        a = 0;
        a = BSUntypedPointerHandle_16_10_hNull;
        b = 0;
    }
    static void* operator new(size_t) { return MMAlloc(8); }
};
struct SNode : MMObj {
    void* v;
    void* next;
    explicit SNode(void* val) {
        v = val;
        next = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x10); }
};
struct ExtraActivateRef : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    long long f18;
    char f20;
    ExtraActivateRef() {
        f8 = 0;
        vtbl = &ExtraActivateRef_vftable;
        f10 = 0;
        f18 = 0;
        f20 = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x28); }
};
extern "C" char DAT_1417e9ef8[];
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, long long**);  // 14017ebe0
extern "C" void ExtraActivateRefChildren_ClearChildList(void*);  // 14017b660
extern "C" void operator_delete_sized(void*, int);  // 1415a743c
struct ExtraActivateRefChildren : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    long long f18;
    unsigned f20;
    ExtraActivateRefChildren() {
        f8 = 0;
        vtbl = &ExtraActivateRefChildren_vftable;
        f10 = 0;
        f18 = 0;
        f20 = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x28); }
};
extern "C" char DAT_1417ea718[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_1417e9fd8[];
namespace {
struct TagScope_140173170 {
    unsigned old;
    TagScope_140173170() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x61; }
    ~TagScope_140173170() { core1_tlsAllocTag = old; }
};
struct LockGuard_140173170 {
    char* p;
    LockGuard_140173170(char* q) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~LockGuard_140173170() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" BSExtraData* BaseExtraList_AddExtraData(void*, BSExtraData*);  // 140156dc0
namespace {
struct Guard {
    void* l;
    explicit Guard(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~Guard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
namespace {
// Struct_140168590_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168590_extra {
    unsigned char _pad_0[0x10];
    unsigned char parents[0x8];  // +10  src: GUESS (low) (field of ExtraActivateRef)
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140168590_extra) == 0x20, "Struct_140168590_extra layout");
}
namespace {
// Struct_140168590_first: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140168590_first {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140168590_first) == 0x10, "Struct_140168590_first layout");
}
extern "C" void SinglyLinkedList_Clear(void*, long long, long long, long long);  // 14017f3f0
namespace {
// Struct_14016d000_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016d000_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
static_assert(sizeof(Struct_14016d000_self) == 0x20, "Struct_14016d000_self layout");
}
// Opaque_14016d000_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016d000_self;
namespace {
// Struct_14016d000_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016d000_holder {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016d000_holder) == 0x20, "Struct_14016d000_holder layout");
}
extern "C" char DAT_1417e9f58[];
extern "C" void ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
extern "C" void BSSimpleList_Clear_7f6b0(void*, long long, long long);  // 14017f6b0
struct WNode : MMObj {
    long long v;
    long long next;
    explicit WNode(long long val) {
        v = val;
        next = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x10); }
};
struct ExtraWaterLightRefs : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    long long f18;
    ExtraWaterLightRefs() {
        f8 = 0;
        vtbl = &ExtraWaterLightRefs_vftable;
        f10 = 0;
        f18 = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x20); }
};
namespace {
// Struct_14016dbb0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016dbb0_holder {
    unsigned char _pad_0[0x10];
    void* saidOnceTopicInfos;  // 10  src: GUESS (low) (field of ExtraSayTopicInfoOnceADay)
};
static_assert(sizeof(Struct_14016dbb0_holder) == 0x18, "Struct_14016dbb0_holder layout");
}
namespace {
// Struct_14016dbb0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016dbb0_head {
    long long topicInfo;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016dbb0_head) == 0x10, "Struct_14016dbb0_head layout");
}
extern "C" void ExtraDataList_RemoveExtra(void*, long long, int);  // 14017fa30
extern "C" ExtraSayTopicInfoOnceADay* ExtraSayTopicInfoOnceADay_ctor_86c10(ExtraSayTopicInfoOnceADay*, long long);  // 140186c10
// ctor
struct WNode_14016dbb0 : MMObj {
    long long v;
    long long next;
    explicit WNode_14016dbb0(long long val) {
        v = val;
        next = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x10); }
};
extern "C" char DAT_1417ea818[];
struct ExtraRegionList : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    explicit ExtraRegionList(long long v) {
        f8 = 0;
        vtbl = &ExtraRegionList_vftable;
        f10 = v;
    }
};
struct BSExtraData;
namespace {
// Struct_1401682c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401682c0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
static_assert(sizeof(Struct_1401682c0_self) == 0x20, "Struct_1401682c0_self layout");
}
// Opaque_1401682c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401682c0_self;
namespace {
// Struct_1401682c0_activateRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401682c0_activateRef {
    unsigned char _pad_0[0x10];
    void* parentData;                        // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401682c0_activateRef) == 0x20, "Struct_1401682c0_activateRef layout");
}
// 14017e0e0
struct Rec_1401682c0 : MMObj {
    int a, b;
    Rec_1401682c0() {
        a = 0;
        a = BSUntypedPointerHandle_16_10_hNull;
        b = 0;
    }
    static void* operator new(size_t) { return MMAlloc(8); }
};
namespace {
// Struct_14016c9f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016c9f0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
static_assert(sizeof(Struct_14016c9f0_self) == 0x20, "Struct_14016c9f0_self layout");
}
namespace {
// Struct_14016c9f0_lightData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016c9f0_lightData {
    unsigned char _pad_0[0x10];
    float fov;                        // 10  src: GUESS (medium)
    float unk14;                        // 14
    unsigned char _pad_18[0x4];
    float shadowDepthBias;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016c9f0_lightData) == 0x20, "Struct_14016c9f0_lightData layout");
}
// Opaque_14016c9f0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016c9f0_self;
extern "C" char DAT_1417ea558[];
namespace {
// Struct_140174800_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140174800_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
static_assert(sizeof(Struct_140174800_self) == 0x20, "Struct_140174800_self layout");
}
// Opaque_140174800_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140174800_self;
namespace {
// Struct_140174800_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140174800_record {
    unsigned char _pad_0[0x10];
    unsigned int constraintId;                 // 10  src: GUESS (low)
    unsigned int refHandle;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int firstPointX;                 // 28  src: GUESS (low)
    unsigned int firstPointY;                 // 2C  src: GUESS (low)
    unsigned int firstPointZ;                 // 30  src: GUESS (low)
    unsigned int secondPointX;                 // 34  src: GUESS (low)
    unsigned int secondPointY;                 // 38  src: GUESS (low)
    unsigned int secondPointZ;                 // 3C  src: GUESS (low)
    unsigned int extraA;                 // 40  src: GUESS (low)
    unsigned int extraB;                 // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_140174800_record) == 0x48, "Struct_140174800_record layout");
}
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0

// sub_14015f380  name: ExtraDataList::SetAnimationGraphManager  // src: LE_MAP (?SetAnimationGraphManager@ExtraDataList@@QAEPAVExtraAnimGraphManager@@ABV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: ExtraDataList::SetInventoryChanges)
// sub_14015f380: TLS-tagged locked allocate-and-init of a 0x10 block, falling back to a 0x18 block via the MM singleton.
BSExtraData* ExtraDataList::SetAnimationGraphManager(void** initArg /* src: GUESS (low) */) {
    SKD_FN(14015f380);
    Opaque_14015f380_threadState* threadState = (Opaque_14015f380_threadState*)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    char* tlsBlock = *((char**)threadState + g_tls_index);  // src: GUESS (medium) per-thread slot
    TagScope_14015f380 tag((int*)(tlsBlock + 0x768), 0x61);  // src: GUESS (medium) tag scope
    char* lock = (char*)&this->_lock;  // src: GUESS (high) BSReadWriteLock at 0x18
    BSReadWriteLock_LockForWrite(lock);
    BSExtraData* block = ((BaseExtraList*)this)->GetExtraByType(0x10);  // src: GUESS (medium) 0x10 allocation
    BSExtraData* result;  // src: GUESS (medium) value returned to the caller
    if (block) {
        ExtraAnimGraphManager_SetAnimationGraphManager(block, initArg);
        result = block;
    } else {
        // lazy one-time init of the MM singleton before the fallback allocation
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraAnimGraphManager* fallbackBlock = (ExtraAnimGraphManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) 0x18 block
        if (fallbackBlock)
            result = fallbackBlock->Construct(initArg);
        else
            result = 0;
        this->Add(result);
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    return result;
}

// sub_1401675c0  name: ExtraDataList::SetLinkedRef  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1401675c0 -- insert/update/remove a (key=param_3 -> value=param_2) pair in the
// ExtraLinkedRef pair-array (holder type 0x50), under the lock + TLS tag(0x61).
void ExtraDataList::SetLinkedRef(TESObjectREFR* value /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    SKD_FN(1401675c0);
    TagScope tag(0x61);
    LockGuard lock((char*)&this->_lock);

    Struct_1401675c0_pairHolder* pairHolder = (Struct_1401675c0_pairHolder*)((BaseExtraList*)this)->GetExtraByType(0x50);  // src: GUESS (medium)
    if (value != nullptr) {
        if (pairHolder == 0) {
            ExtraLinkedRef* ref = new ExtraLinkedRef();  // src: GUESS (medium)
            pairHolder = (Struct_1401675c0_pairHolder*)ref;
            this->Add((BSExtraData*)ref);
        }
        bool found = false;  // src: GUESS (high)
        if (pairHolder->count != 0) {
            unsigned long long i = 0;  // src: GUESS (high)
            do {
                if (found) return;
                // inline array vs. heap array: sign bit of the size word selects storage
                long long* pairArray = &pairHolder->storage;  // src: GUESS (medium)
                if (pairHolder->capacity >= 0) pairArray = (long long*)pairHolder->storage;
                if (pairArray[i * 2] == key) {
                    found = true;
                    long long* pairData = &pairHolder->storage;  // src: GUESS (low)
                    if (pairHolder->capacity >= 0) pairData = (long long*)pairHolder->storage;
                    pairData[i * 2 + 1] = (long long)value;
                }
                unsigned ni = (unsigned)i + 1;
                i = ni;
            } while ((unsigned)i < (unsigned int)pairHolder->count);
            if (found) return;
        }
        unsigned* sizeField = (unsigned*)&pairHolder->capacity;  // src: GUESS (medium)
        AllocFunctor fn;  // src: GUESS (medium)
        fn.vtbl = &BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        fn.sizeField = sizeField;
        unsigned idx = BSTArrayBase_AddUninitialized(&pairHolder->count, &fn, *sizeField & 0x7fffffff, 0x10);  // src: GUESS (medium)
        if (idx != 0xffffffff) {
            if ((int)*sizeField < 0) {
                ((long long*)pairHolder)[(unsigned long long)idx * 2 + 3] = key;
                ((long long*)pairHolder)[(unsigned long long)idx * 2 + 4] = (long long)value;
            } else {
                long long base = pairHolder->storage;  // src: GUESS (low)
                ((Struct_1401675c0_base_el*)base)[(unsigned long long)idx].key = key;
                ((Struct_1401675c0_base_el*)base)[(unsigned long long)idx].linkedRef = (long long)value;
            }
        }
    } else {
        if (pairHolder != 0) {
            bool found = false;  // src: GUESS (high)
            unsigned count = pairHolder->count;  // src: GUESS (medium)
            if (count != 0) {
                unsigned long long i = 0;  // src: GUESS (high)
                do {
                    if (found) break;
                    long long* pairArray = &pairHolder->storage;  // src: GUESS (medium)
                    if (pairHolder->capacity >= 0) pairArray = (long long*)pairHolder->storage;
                    if (pairArray[i * 2] == key) {
                        found = true;
                        unsigned shift = (count - (unsigned)i != 1);  // src: GUESS (low)
                        long long* pairData = &pairHolder->storage;  // src: GUESS (low)
                        if (pairHolder->capacity >= 0) pairData = (long long*)pairHolder->storage;
                        BSTArrayBase_MoveItems(&pairHolder->count, pairData, i, count - shift, shift, 0x10);
                        pairHolder->count = pairHolder->count - 1;
                        count = pairHolder->count;
                    }
                    unsigned ni = (unsigned)i + 1;
                    i = ni;
                } while ((unsigned)i < count);
                if (count != 0) return;
            }
            ((BaseExtraList*)this)->RemoveExtraByType(0x50);
        }
    }
}

// sub_140168780  name: ExtraDataList::SetActivateParent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140168780 -- ensure an ExtraActivateRef (holder 0x52) record for param_2 exists and
// set its +4 value to param_3; create holder/record as needed. TLS tag(0x61)+lock self+0x18.
void ExtraDataList::SetActivateParent(TESObjectREFR* key /* src: GUESS (low) */, float value /* src: GUESS (medium) */, long long unused /* src: GUESS (low) */) {
    SKD_FN(140168780);
    TagScope tag(0x61);  // src: GUESS (medium)
    LockGuard lock((char*)&this->_lock);  // src: GUESS (medium)
    if (key == nullptr) return;

    Struct_140168780_activateHolder* activateHolder = (Struct_140168780_activateHolder*)((BaseExtraList*)this)->GetExtraByType(0x52);  // src: GUESS (medium)
    Struct_140168780_record* record;  // src: GUESS (medium)
    bool needRecord;  // src: GUESS (medium)
    if (activateHolder == 0) {
        ExtraActivateRef* newRef = new ExtraActivateRef();  // src: GUESS (medium)
        this->Add((BSExtraData*)newRef);
        activateHolder = (Struct_140168780_activateHolder*)newRef;
        record = 0;
        needRecord = true;
    } else {
        record = (Struct_140168780_record*)ExtraActivateRef_GetData_82fb0(activateHolder, key);
        needRecord = (record == 0);
    }
    if (needRecord) {
        Rec* newRec = new Rec();  // src: GUESS (medium)
        record = (Struct_140168780_record*)newRec;
        if (newRec != 0) {
            if (activateHolder->firstRecord != 0) {
                SNode* node = new SNode((void*)activateHolder->firstRecord);  // src: GUESS (medium)
                node->next = (void*)activateHolder->next;
                activateHolder->next = (long long)node;
            }
            activateHolder->firstRecord = (long long)newRec;
        }
        void* handleOut = 0;  // src: GUESS (low)
        int* handleResult = (int*)key->GetHandle((unsigned*)&handleOut);  // src: GUESS (low)
        record->parentHandle = *handleResult;
    }
    record->unk04 = value;
}

// sub_140168b30  name: ExtraDataList::AddActivateRefChild  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140168b30 -- insert/refresh a child activate-ref record (holder 0x53), pruning stale
// (dead-ref) entries from the list first, with a float-threshold from holder 0x52 on self+0x70.
void ExtraDataList::AddActivateRefChild(long long* reference /* src: GUESS (medium) */) {
    SKD_FN(140168b30);
    TagScope tag(0x61);
    LockGuard lock((char*)&this->_lock);  // src: GUESS (medium) scoped read/write lock on this+0x18
    if (reference == 0) return;

    Struct_140168b30_holder* holder = (Struct_140168b30_holder*)((BaseExtraList*)this)->GetExtraByType(0x53);  // src: GUESS (medium) child-record holder
    BSExtraData* kept = 0;  // src: GUESS (medium) last entry kept while pruning
    if (holder == 0) {
        ExtraActivateRefChildren* p = new ExtraActivateRefChildren();  // src: GUESS (medium) new holder object
        holder = (Struct_140168b30_holder*)p;
        this->Add((BSExtraData*)p);
    }

    bool matched = false;  // src: GUESS (medium) set when a record with the same key exists
    int key[2];  // src: GUESS (medium) key pair built from reference
    ((TESObjectREFR*)reference)->GetHandle((unsigned*)key);

    Struct_140168b30_kept* cur = (Struct_140168b30_kept*)((long long*)holder + 2);  // src: GUESS (medium) current list node
    Struct_140168b30_kept* next;  // src: GUESS (medium) next list node to visit
    long long* rec;  // piVar3   // src: GUESS (medium) record under inspection
    long long* ref;  // plVar5 / local_68   // src: GUESS (medium) ref-counted object of rec
    BSExtraData* inner;  // plVar12   // src: GUESS (medium) inner scan cursor
    if (cur != 0) {
        do {
            if (cur->next == 0 && cur->child == 0) break;
            if (matched) return;
            rec = (long long*)cur->child;
            next = cur;
            if (*(int*)rec == key[0]) {
                matched = true;
            } else {
                ref = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(rec, &ref);
                if (ref == 0) {
                    if (kept == 0) {
                        long long* n = (long long*)cur->next;  // src: GUESS (medium) following node
                        if (n == 0) {
                            cur->child = 0;
                            operator_delete_sized(rec, 8);
                        } else {
                            cur->next = *(long long*)&((BSExtraData*)n)->next;
                            cur->child = *n;
                            *(long long*)&((BSExtraData*)n)->next = 0;
                            ExtraActivateRefChildren_ClearChildList(n);
                            operator_delete_sized(n, 0x10);
                            operator_delete_sized(rec, 8);
                        }
                    } else {
                        long long* n = (long long*)kept->next;  // src: GUESS (medium) node after kept
                        next = (Struct_140168b30_kept*)kept;
                        inner = kept;
                        if (n == 0 && (*(long long*)kept) == 0) {
                            next = (Struct_140168b30_kept*)kept->next;
                            operator_delete_sized(rec, 8);
                        } else {
                            while (true) {
                                if ((long long*)(*(long long*)inner) == rec) {
                                    if (inner != kept) {
                                        next->next = (long long)inner->next;
                                        inner->next = 0;
                                        ExtraActivateRefChildren_ClearChildList(inner);
                                        operator_delete_sized(inner, 0x10);
                                        next = (Struct_140168b30_kept*)kept->next;
                                        operator_delete_sized(rec, 8);
                                        goto after_remove;
                                    }
                                    if (n == 0) {
                                        (*(long long*)kept) = 0;
                                        next = (Struct_140168b30_kept*)kept->next;
                                        operator_delete_sized(rec, 8);
                                    } else {
                                        *(long long*)&kept->next = *(long long*)&((BSExtraData*)n)->next;
                                        (*(long long*)kept) = *n;
                                        *(long long*)&((BSExtraData*)n)->next = 0;
                                        ExtraActivateRefChildren_ClearChildList(n);
                                        operator_delete_sized(n, 0x10);
                                        next = (Struct_140168b30_kept*)kept->next;
                                        operator_delete_sized(rec, 8);
                                    }
                                    goto after_remove;
                                }
                                next = (Struct_140168b30_kept*)inner;
                                inner = inner->next;
                                if (inner == 0) break;
                            }
                            next = (Struct_140168b30_kept*)kept->next;
                            operator_delete_sized(rec, 8);
                        }
                    }
                } else {
                    next = (Struct_140168b30_kept*)cur->next;
                    kept = (BSExtraData*)cur;
                }
            after_remove:
                if (ref != 0) {
                    char* base = (char*)(ref + 4);  // ref+0x20   // src: GUESS (medium) refcount block base
                    long old = _InterlockedExchangeAdd((long*)(ref + 5), -1);  // +0x28   // src: GUESS (medium) refcount value before decrement
                    if (((old - 1) & 0x3ff) == 0) {
                        void** vt = *(void***)base;  // src: GUESS (medium) vtable of the ref object
                        ((NiRefObject*)base)->DeleteThis();
                    }
                }
            }
            cur = next;
        } while (next != 0);
        if (matched) return;
    }

    kept = 0;
    long long* head = (long long*)holder + 2;  // src: GUESS (medium) list head slot
    Rec* r = new Rec();  // src: GUESS (medium) new child record
    Struct_140168b30_out* out = (Struct_140168b30_out*)r;  // src: GUESS (medium) record as raw pointer
    out->handle = key[0];
    BSExtraData* thr = ((BaseExtraList*)((Struct_140168b30_param_2*)reference)->extraList)->GetExtraByType(0x52);  // src: GUESS (medium) threshold holder
    if (thr != 0 && ((Struct_140168b30_thr*)thr)->parentData != 0) {
        float fv = ((Struct_140168b30_unk10*)(((Struct_140168b30_thr*)thr)->parentData))->delay;  // src: GUESS (medium) threshold value
        if (holder->activateChildrenTimer <= fv && fv != holder->activateChildrenTimer)
            out->delay = fv;
    }
    if (*head != 0) {
        SNode* n = new SNode((void*)*head);  // src: GUESS (medium) node linking old head
        n->next = (void*)holder->next;
        holder->next = (long long)n;
    }
    *head = (long long)out;
}

// sub_1401726c0  name: ExtraDataList::SetExtraFlag  // src: LE_MAP (?SetExtraFlag@ExtraDataList@@QAEXW4EXTRA_FLAGS_ENUM@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: ExtraDataList::SetExtraFlags)
// sub_1401726c0 -- set (param_3!=0) or clear (==0) the param_2 flag bits in the ExtraFlags
// (holder 0xa0); create the holder when setting, drop it when no flags remain. tag(0x61)+lock.
void ExtraDataList::SetExtraFlag(unsigned flags /* src: GUESS (medium) */, char set /* src: GUESS (medium) */) {
    SKD_FN(1401726c0);
    TagScope tag(0x61);  // src: GUESS (low)
    LockGuard lock((char*)&this->_lock);  // src: GUESS (low)

    Struct_1401726c0_holder* holder = (Struct_1401726c0_holder*)((BaseExtraList*)this)->GetExtraByType(0xa0);  // src: GUESS (medium)
    if (holder == 0) {
        if (set == 0) return;
        BSExtraData* newHolder = (BSExtraData*)MMAlloc(0x18);  // src: GUESS (medium) [retyped newHolder -> BSExtraData: GUESS (confidence: medium), read off the code]
        if (newHolder != 0) {
            newHolder->next = 0;
            (*(void**)newHolder) = &ExtraFlags_vftable;
            ((Struct_1401726c0_newHolder*)newHolder)->flags = 0;
        }
        this->Add(newHolder);
        holder = (Struct_1401726c0_holder*)newHolder;
        if (holder == 0) return;
    }

    if (set == 0)
        holder->flags &= ~flags;
    else
        holder->flags |= flags;

    // no flags left: drop the holder
    if ((int)holder->flags == 0)
        ((BaseExtraList*)this)->RemoveExtraByType(0xa0);
}

// sub_140173170  name: ExtraDataList::SetEnchantmentData  // src: FO4_PDB (?SetEnchantmentData@ExtraDataList@@QEAAXPEAVEnchantmentItem@@G_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: ExtraDataList::SetEnchantment)
// sub_140173170: TLS-tagged, lock-guarded record add/remove on an object at a1 (+0x18 lock).
void ExtraDataList::SetEnchantmentData(unsigned long long data /* src: GUESS (medium) */, unsigned short flags /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140173170);
    TagScope_140173170 tag;  // src: GUESS (medium)
    LockGuard_140173170 g((char*)&this->_lock);  // src: GUESS (medium)
    if (data) {
        ExtraEnchantment* record = (ExtraEnchantment*)((BaseExtraList*)this)->GetExtraByType(0x9B);  // src: GUESS (medium)
        if (record) {
            *(unsigned long long*)&record->enchantment = data;
            record->charge = flags;
            *(unsigned char*)&record->removeOnUnequip = flag;
        } else {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ExtraEnchantment* newRecord = (ExtraEnchantment*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
            if (newRecord) {
                newRecord->next = nullptr;
                *(void**)newRecord = ExtraEnchantment_vftable;
                *(unsigned long long*)&newRecord->enchantment = data;
                newRecord->charge = flags;
                *(unsigned char*)&newRecord->removeOnUnequip = flag;
            }
            this->Add(newRecord);
        }
    } else {
        ((BaseExtraList*)this)->RemoveExtraByType(0x9B);
    }
}

// sub_14017e0e0  name: ExtraDataList::Add  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14017e0e0 -- scoped-lock wrapper: lock = this+0x18 (sub_140ce32d0 acquires, sub_140ce3520
// releases if non-null); runs sub_140156dc0(this, arg) under the lock and returns its result.
// The guard's destructor is what gives retail's -2 EH frame / nop after the release call (-EHs).
void* ExtraDataList::Add(BSExtraData* arg) {
    SKD_FN(14017e0e0);
    // _lock sits at +0x18 in ExtraDataList
    Guard g(&this->_lock);
    return BaseExtraList_AddExtraData(this, arg);
}

// sub_140168590  name: ExtraDataList::RemoveActivateRecord  // src: GUESS (confidence: medium) (removes matching record from ExtraActivateRef list, frees it)
// sub_140168590 -- remove the activate record matching lookupKey from the ExtraActivateRef
// (holder 0x52) embedded-head list, free it, and drop the holder slot if empty.
void ExtraDataList::RemoveActivateRecord(TESObjectREFR* lookupKey /* src: GUESS (low) */, long long reserved /* src: GUESS (low) */, long long freeCtx /* src: GUESS (low) */) {
    SKD_FN(140168590);
    TagScope tag(0x61);
    LockGuard lock((char*)&this->_lock);

    Struct_140168590_extra* extra;  // src: GUESS (medium) ExtraActivateRef holder from BaseExtraList::GetExtraByType(this, 0x52)
    long long record;  // src: GUESS (medium) record found by BaseExtraList::FindActivateRecord
    if (lookupKey != nullptr && (extra = (Struct_140168590_extra*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x52)) != 0 &&
        (record = ExtraActivateRef_GetData_82fb0(extra, lookupKey)) != 0) {
        s64* head = (s64*)&extra->parents[0];  // src: GUESS (medium) embedded list head
        BSExtraData* first = (BSExtraData*)extra->next;  // src: GUESS (medium) first node after head
        long long* prev = head;  // src: GUESS (medium) trailing node for unlink
        long long* cur = head;  // src: GUESS (medium) list iterator
        if (first != 0 || *head != 0) {
            long long* node;  // src: GUESS (medium) node being examined
            while ((node = cur) != 0) {
                if (*node == record) {
                    if (node == head) {
                        if (first == 0) {
                            *head = 0;
                            break;
                        }
                        extra->next = first->next;
                        *head = (*(long long*)first);
                        first->next = 0;
                        SinglyLinkedList_Clear(first, 0, 0, freeCtx);
                        node = (long long*)first;
                    } else {
                        *(long long*)&((BSExtraData*)prev)->next = *(long long*)&((BSExtraData*)node)->next;
                        *(long long*)&((BSExtraData*)node)->next = 0;
                        SinglyLinkedList_Clear(node, 0, 0, freeCtx);
                    }
                    operator_delete_sized(node, 0x10);
                    break;
                }
                prev = node;
                cur = (long long*)*(long long*)&((BSExtraData*)node)->next;
            }
        }
        operator_delete_sized((void*)record, 8);
        if (extra->next == nullptr && *head == 0)
            ((void (*)(void*, int))BaseExtraList_RemoveExtraByType)(this, 0x52);
    }
}

// sub_14016d000  name: ExtraDataList::SetWaterLightRef  // src: LE_MAP (?SetWaterLightRef@ExtraDataList@@QAEXPAVTESObjectREFR@@_N@Z, rv5 R2 re-pair (was ExtraWaterLightRefs::~ExtraWaterLightRefs))
// sub_14016d000 -- add (param_3!=0) or remove (==0) param_2 in the ExtraWaterLightRefs (holder
// 0x80) embedded-head list; create the holder when adding to an absent one. tag(0x61)+lock.
void ExtraDataList::SetWaterLightRef(long long item /* src: GUESS (low) */, char add /* src: GUESS (high) */) {
    SKD_FN(14016d000);
    Opaque_14016d000_self* self /* src: GUESS (high) */ = (Opaque_14016d000_self*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)((Struct_14016d000_self*)self)->_lock);

    Struct_14016d000_holder* holder = (Struct_14016d000_holder*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x80);  // src: GUESS (medium)
    if (holder == 0) {
        if (add != 0) {
            ExtraWaterLightRefs* extra = new ExtraWaterLightRefs();  // src: GUESS (medium)
            long long* words = (long long*)extra;  // src: GUESS (medium)
            ExtraDataList_Add(self, (BSExtraData*)extra);
            if (item != 0) {
                if (words[2] != 0) {
                    WNode* wn = new WNode(words[2]);  // src: GUESS (medium)
                    wn->next = words[3];
                    words[3] = (long long)wn;
                }
                words[2] = item;
            }
        }
    } else {
        long long* head = (long long*)((long long)holder + 0x10);  // src: GUESS (medium)
        if (add == 0) {
            BSExtraData* first;  // src: GUESS (medium)
            if (item != 0 &&
                ((first = (BSExtraData*)holder->next) != 0 || *head != 0)) {
                long long* prev = head;  // src: GUESS (medium)
                long long* cur = head;  // src: GUESS (medium)
                BSExtraData* node;  // src: GUESS (medium)
                while ((node = (BSExtraData*)cur) != 0) {
                    if ((*(long long*)node) == item) {
                        if ((long long*)node == (long long*)head) {
                            if (first == 0) {
                                *head = 0;
                            } else {
                                holder->next = first->next;
                                *head = (*(long long*)first);
                                first->next = 0;
                                BSSimpleList_Clear_7f6b0(first, 0, 0);
                                operator_delete_sized(first, 0x10);
                            }
                        } else {
                            prev[1] = (long long)node->next;
                            node->next = 0;
                            BSSimpleList_Clear_7f6b0(node, 0, 0);
                            operator_delete_sized(node, 0x10);
                        }
                        break;
                    }
                    prev = (long long*)node;
                    cur = (long long*)node->next;
                }
            }
        } else {
            long long* cur = head;  // src: GUESS (medium)
            for (; cur != 0; cur = (long long*)cur[1]) {
                if (*cur == item) return;
            }
            if (item != 0) {
                if (*head == 0) {
                    *head = item;
                } else {
                    WNode* wn = new WNode(*head);  // src: GUESS (medium)
                    wn->next = (long long)holder->next;
                    holder->next = wn;
                    *head = item;
                }
            }
        }
    }
}

// sub_14016dbb0  name: ExtraDataList::SetExtraSayTopicInfoOnceADayExtra  // src: LE_MAP (?SetExtraSayTopicInfoOnceADayExtra@ExtraDataList@@QAEXPAVSayOnceTopicInfos@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14016dbb0 -- add param_2 to the holder-0x6f list (push-front, inline first slot), or clear
// the holder when param_2==0 (under a nested lock). create holder (ctor sub_140186c10) if absent.
void ExtraDataList::SetExtraSayTopicInfoOnceADayExtra(long long value /* src: GUESS (medium) */) {
    SKD_FN(14016dbb0);
    TagScope tag(0x61);
    char* lock = (char*)&this->_lock;  // src: GUESS (medium) -- lock at +0x18
    LockGuard guard(lock);  // src: GUESS (medium) -- RAII over lock

    if (value == 0) {
        BSReadWriteLock_LockForWrite(lock);
        long long holder = (long long)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x6f);  // src: GUESS (medium)
        if (holder != 0) ExtraDataList_RemoveExtra(this, holder, 1);
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    } else {
        Struct_14016dbb0_holder* holder = (Struct_14016dbb0_holder*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x6f);  // src: GUESS (medium)
        if (holder == 0) {
            ExtraSayTopicInfoOnceADay* mem = (ExtraSayTopicInfoOnceADay*)MMAlloc(0x18);  // src: GUESS (low)
            ExtraSayTopicInfoOnceADay* newEntry = 0;  // src: GUESS (low)
            if (mem != 0) newEntry = ExtraSayTopicInfoOnceADay_ctor_86c10(mem, value);
            this->Add(newEntry);
        } else {
            Struct_14016dbb0_head* head = (Struct_14016dbb0_head*)*(long long**)&holder->saidOnceTopicInfos;  // src: GUESS (medium) -- list head
            for (Struct_14016dbb0_head* cur = head; cur != 0; cur = (Struct_14016dbb0_head*)cur->next) {  // src: GUESS (low)
                if (cur->topicInfo == value) return;
            }
            if (head->topicInfo != 0) {
                WNode_14016dbb0* node = new WNode_14016dbb0(head->topicInfo);  // src: GUESS (low)
                node->next = head->next;
                head->next = (long long)node;
            }
            head->topicInfo = value;
        }
    }
}

// sub_14016f3f0  name: ExtraDataList::SetRegionList  // src: LE_MAP (?SetRegionList@ExtraDataList@@QAEXPAVTESRegionList@@@Z, rv5 R2 re-pair (was ExtraRegionList::ExtraRegionList))
// sub_14016f3f0 -- set the ExtraRegionList (holder 4) ptr to param_2, virtual-deleting the old
// one when different; create/clear the holder as needed. tag(0x61)+lock.
void ExtraDataList::SetRegionList(TESRegionList* apList /* name src: FO4_PDB */) {
    SKD_FN(14016f3f0);
    BaseExtraList* self /* src: GUESS (high) */ = (BaseExtraList*)this;  // src: GUESS (confidence: low) (read off the code: regionList -> TESRegionList)
    TagScope tag(0x61);  // src: GUESS (low)
    LockGuard lock((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low)

    // holder 4 slot; 0 if no ExtraRegionList holder exists yet
    ExtraPersistentCell* holder = (ExtraPersistentCell*)self->GetExtraByType(4);  // src: GUESS (medium)
    if (apList == 0) {
        if (holder != nullptr) ((void (*)(void*, ExtraPersistentCell*, int))ExtraDataList_RemoveExtra)(self, holder, 1);
    } else if (holder == nullptr) {
        ExtraRegionList* newList = new ExtraRegionList((long long)apList);  // src: GUESS (medium)
        ExtraDataList_Add(self, (BSExtraData*)newList);
    } else {
        void** oldRegion = (void**)holder->persistentCell;  // src: GUESS (medium)
        if (oldRegion != 0 && oldRegion != (void**)apList) {
            void** vt = (void**)*oldRegion;  // src: GUESS (low)
            ((PolymorphicObject*)oldRegion)->DeletingDtor(1);
        }
        *(long long*)&holder->persistentCell = (long long)apList;
    }
}

// sub_140164480  name: ExtraDataList::GetLock  // src: FO4_PDB (?GetLock@ExtraDataList@@QEBAPEAUREFR_LOCK@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 6.2)
void* ExtraDataList::GetLock() {
    SKD_FN(140164480);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraLock* entry = (ExtraLock*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x2a);  // src: GUESS (low)
    if (entry) return entry->lock;
    return 0;
}

// sub_1401644e0  name: ExtraDataList::GetMapMarkerData  // src: LE_MAP (?GetMapMarkerData@ExtraDataList@@QAEPAVMapMarkerData@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* ExtraDataList::GetMapMarkerData() {
    SKD_FN(1401644e0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraMapMarker* entry = (ExtraMapMarker*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x2c);  // src: GUESS (low) (lookup result)
    if (entry) return entry->mapData;
    return 0;
}

// sub_140164570  name: ExtraDataList::GetOwner  // src: LE_MAP (?GetOwner@ExtraDataList@@QBEPAVTESForm@@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.3)
TESForm* ExtraDataList::GetOwner() {
    SKD_FN(140164570);
    TESObjectREFR* self = (TESObjectREFR*)this;
    // 0x21 is the extra-data type holding the owner form; +0x10 of that entry is the pointer
    ExtraOwnership* found = (ExtraOwnership*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x21);  // src: GUESS (low)
    if (found) return found->owner;
    return nullptr;
}

// sub_1401645a0  name: ExtraDataList::GetLockList  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetLockList: gives the list of ExtraLockList (0xa3), null without it; GetHasLockList of the cell asks for it)
BGSListForm* ExtraDataList::GetLockList() {
    SKD_FN(1401645a0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraLockList* entry = (ExtraLockList*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0xa3);  // src: GUESS (low)
    if (entry) return (BGSListForm*)(entry->list);  // form pointer stored at +0x10 of the extra entry
    return nullptr;
}

// sub_1401645d0  name: ExtraDataList::GetGlobal  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetGlobal: gives the global of ExtraGlobal (0x22), null without it; stands behind GetLockList; the ownership asks for it)
void* ExtraDataList::GetGlobal() {
    SKD_FN(1401645d0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraGlobal* extraEntry = (ExtraGlobal*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x22);  // src: GUESS (low)
    if (extraEntry) return extraEntry->global;
    return 0;
}

// sub_140164600  name: ExtraDataList::GetRank  // src: LE_MAP (?GetRank@ExtraDataList@@QAEHXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int ExtraDataList::GetRank_140164600() {
    SKD_FN(140164600);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraRank* lookupResult = (ExtraRank*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x23);  // src: GUESS (medium) (raw lookup record); BaseExtraList::GetExtraByType
    if (lookupResult) return lookupResult->rank;
    return -1;
}

// sub_140165910  name: ExtraDataList::GetEnableStateChildren  // src: LE_MAP (?GetEnableStateChildren@ExtraDataList@@QAEPAV?$BSSimpleList@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char* ExtraDataList::GetEnableStateChildren() {
    SKD_FN(140165910);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraEnableStateChildren* field = (ExtraEnableStateChildren*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x37);  // src: GUESS (low)
    if (field) return (char*)&field->children;
    return 0;
}

// sub_140165e20  name: ExtraDataList::GetAttachRefChildren  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetAttachRefChildren: gives the list of ExtraAttachRefChildren (0xad) by its address, null without it)
char* ExtraDataList::GetAttachRefChildren() {
    SKD_FN(140165e20);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraAttachRefChildren* found = (ExtraAttachRefChildren*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0xad);  // src: GUESS (medium) lookup result for id 0xad
    if (found) return (char*)&found->children;
    return 0;
}

// sub_1401669a0  name: ExtraDataList::GetWaterType  // src: FO4_PDB (order: between 1401664d0 and 1401669d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
TESWaterForm* ExtraDataList::GetWaterType() {
    SKD_FN(1401669a0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraCellWaterType* entry = (ExtraCellWaterType*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x3);  // src: GUESS (low) (lookup result, shape only)
    if (entry) return entry->water;
    return nullptr;
}

// sub_140166af0  name: ExtraDataList::GetDecalGroup  // src: LE_MAP (?GetDecalGroup@ExtraDataList@@QBEPAVBGSDecalGroup@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* ExtraDataList::GetDecalGroup() {
    SKD_FN(140166af0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraDecalGroup* entry = (ExtraDecalGroup*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0xa2);  // src: GUESS (medium) lookup result record
    if (entry) return entry->decalGroup;
    return 0;
}

// sub_140166e40  name: ExtraDataList::GetRandomTeleportMarker  // src: LE_MAP (?GetRandomTeleportMarker@ExtraDataList@@QAEPAVTESObjectREFR@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* ExtraDataList::GetRandomTeleportMarker() {
    SKD_FN(140166e40);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraRandomTeleportMarker* entry = (ExtraRandomTeleportMarker*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x3a);  // src: GUESS (medium) (lookup result, record entry)
    if (entry) return entry->marker;
    return 0;
}

// sub_140166f90  name: ExtraDataList::GetLeveledItemBase  // src: FO4_PDB (order: between 140166e70 and 140166fc0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
void* ExtraDataList::GetLeveledItemBase() {
    SKD_FN(140166f90);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraLeveledItemBase* lookup = (ExtraLeveledItemBase*)((BSExtraData * (*)(void* self, unsigned int id)) BaseExtraList_GetExtraByType)(self, 0x90);  // src: GUESS (medium) (result of id=0x90 lookup)
    if (lookup) return lookup->levItem;
    return 0;
}

// sub_1401682c0  name: ExtraDataList::AddActivateParent  // src: FO4_PDB (order: between 140168070 and 140168730; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 518, here 711)
// sub_1401682c0 -- ensure an ExtraActivateRef (holder 0x52) exists for parentHandle and push a
// new activate record onto its list. TLS tag(0x61) + lock on self+0x18.
void ExtraDataList::AddActivateParent(TESObjectREFR* parentHandle /* src: GUESS (low) */) {
    SKD_FN(1401682c0);
    Opaque_1401682c0_self* self = (Opaque_1401682c0_self*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)((Struct_1401682c0_self*)self)->_lock);

    if (parentHandle != nullptr) {
        // holder 0x52 is the existing ExtraActivateRef, if any
        Struct_1401682c0_activateRef* activateRef = (Struct_1401682c0_activateRef*)((BSExtraData * (*)(void*, unsigned long long)) BaseExtraList_GetExtraByType)(self, 0x52);  // src: GUESS (medium)
        if (activateRef == 0) {
            ExtraActivateRef* newRef = new ExtraActivateRef();  // src: GUESS (medium)
            ((BSExtraData * (*)(void*, BSExtraData*)) ExtraDataList_Add)(self, (BSExtraData*)newRef);
            Rec_1401682c0* record = new Rec_1401682c0();  // src: GUESS (medium)
            void* outVal = 0;  // src: GUESS (low)
            int* got = (int*)parentHandle->GetHandle((unsigned*)&outVal);  // src: GUESS (low)
            *(int*)record = *got;
            long long* refFields = (long long*)newRef;  // src: GUESS (medium)
            if (refFields[2] != 0) {
                // chain the previous head behind the new record
                SNode* node = new SNode((void*)refFields[2]);  // src: GUESS (medium)
                node->next = (void*)refFields[3];
                refFields[3] = (long long)node;
            }
            refFields[2] = (long long)record;
        } else {
            Struct_140168730* found = (Struct_140168730*)((void* (*)(void*, TESObjectREFR*))ExtraActivateRef_GetData_82fb0)(activateRef, parentHandle);  // src: GUESS (low)
            if (found == 0) {
                Rec_1401682c0* record = new Rec_1401682c0();  // src: GUESS (medium)
                void* outVal = 0;  // src: GUESS (low)
                int* got = (int*)parentHandle->GetHandle((unsigned*)&outVal);  // src: GUESS (low)
                *(int*)record = *got;
                if (activateRef->parentData != nullptr) {
                    SNode* node = new SNode(activateRef->parentData);  // src: GUESS (medium)
                    node->next = activateRef->next;
                    activateRef->next = node;
                }
                activateRef->parentData = record;
            }
        }
    }
}

// sub_14016c9f0  name: ExtraDataList::SetLightShadowDepthBias  // src: FO4_PDB (?SetLightShadowDepthBias@ExtraDataList@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 22.0, gap 3.2)
// sub_14016c9f0 -- set/create the ExtraLightData (holder 0x91) +0x20 byte flag from param_2;
// clear when default. tag(0x61)+lock. Sibling of 16c330.
void ExtraDataList::SetLightShadowDepthBias(char flag /* src: GUESS (high) */) {
    SKD_FN(14016c9f0);
    Opaque_14016c9f0_self* self = (Opaque_14016c9f0_self*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)((Struct_14016c9f0_self*)self)->_lock);

    // Remove the holder when the flag is default and all light values are default.
    Struct_14016c9f0_lightData* lightData;  // src: GUESS (medium)
    if (flag == 0 &&
        ((lightData = (Struct_14016c9f0_lightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x91)) == 0 || lightData->fov == 0.0f) &&
        ((lightData = (Struct_14016c9f0_lightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x91)) == 0 || lightData->unk14 == 0.0f) &&
        ((lightData = (Struct_14016c9f0_lightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x91)) == 0 || lightData->shadowDepthBias == 1.0f)) {
        ((void (*)(void*, int))BaseExtraList_RemoveExtraByType)(self, 0x91);
    }

    ExtraLightData* lightHolder = (ExtraLightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x91);  // src: GUESS (medium)
    if (lightHolder == 0) {
        // No holder yet: only allocate one when a non-default flag must be stored.
        if (flag != 0) {
            ExtraLightData* newHolder = (ExtraLightData*)MMAlloc(0x28);  // src: GUESS (medium)
            ExtraLightData* created = 0;  // src: GUESS (medium)
            if (newHolder != 0) {
                newHolder->next = 0;
                (*(void**)newHolder) = &ExtraLightData_vftable;
                *(long long*)&newHolder->data.fov = 0;
                *(unsigned int*)&newHolder->data.endDistanceCap = 0;
                newHolder->data.shadowDepthBias = 1.0f;
                newHolder->data.unk10 = 0;
                created = newHolder;
            }
            created->data.unk10 = flag;
            ((BSExtraData * (*)(void*, BSExtraData*)) ExtraDataList_Add)(self, created);
        }
    } else {
        lightHolder->data.unk10 = flag;
    }
}

// sub_140174800  name: ExtraDataList::AddGroupConstraint  // src: LE_MAP (?AddGroupConstraint@ExtraDataList@@QAEXHV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@ABVBSFixedString@@1ABVNiPoint3@@2IM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140174800 -- set/create the holder-0xae record (0x48 bytes): two int fields, two handle
// assigns, two int3 vectors, two trailing ints. tag(0x61)+lock.
void ExtraDataList::AddGroupConstraint(unsigned id /* src: GUESS (low) */, unsigned* subId /* src: GUESS (low) */, long long handleA /* src: GUESS (low) */, long long handleB /* src: GUESS (low) */, unsigned* vecA /* src: GUESS (medium) */, unsigned* vecB /* src: GUESS (medium) */, unsigned extraA /* src: GUESS (low) */, unsigned extraB /* src: GUESS (low) */) {
    SKD_FN(140174800);
    Opaque_140174800_self* self = (Opaque_140174800_self*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)((Struct_140174800_self*)self)->_lock);

    Struct_140174800_record* record = (Struct_140174800_record*)((BSExtraData * (*)(void*, unsigned long long)) BaseExtraList_GetExtraByType)(self, 0xae);  // src: GUESS (medium)
    if (record == 0) {
        // no existing record: allocate and construct a new one
        ExtraGroupConstraint* block = (ExtraGroupConstraint*)MMAlloc(0x48);  // src: GUESS (low)
        ExtraGroupConstraint* newRecord = 0;  // src: GUESS (medium)
        if (block != 0) {
            unsigned initData[2];  // src: GUESS (low)
            initData[0] = *subId;
            newRecord = block->Construct(id, initData, (void*)handleA, (void*)handleB, vecA, vecB, extraA, extraB);
        }
        ((BSExtraData * (*)(void*, BSExtraData*)) ExtraDataList_Add)(self, newRecord);
    } else {
        // existing record: update the fields in place
        record->constraintId = id;
        record->refHandle = *subId;
        BSFixedString_assign_b11e0((void*)((long long)record + 0x18), (void*)handleA);
        BSFixedString_assign_b11e0((void*)((long long)record + 0x20), (void*)handleB);
        record->firstPointX = vecA[0];
        record->firstPointY = vecA[1];
        record->firstPointZ = vecA[2];
        record->secondPointX = vecB[0];
        record->secondPointY = vecB[1];
        record->secondPointZ = vecB[2];
        record->extraA = extraA;
        record->extraB = extraB;
    }
}
