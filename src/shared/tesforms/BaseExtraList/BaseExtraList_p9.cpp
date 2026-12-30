// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/BSExtraData.h"
#include "types/BSHandleRefObject.h"
#include "types/ExtraPortalRefData.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_14016b900.h"
#include "types/ExtraRoomRefData.h"
#include "types/BGSLightingTemplate.h"
#include "types/TESImageSpace.h"
#include "types/ExtraDataList.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/ExtraCollisionData.h"
#include "types/ExtraLightData.h"
#include "types/ExtraLitWaterRefs.h"
#include <stddef.h>
#include "types/ExtraPrimitive.h"
#include "types/BGSPrimitiveBox.h"
#include "types/ExtraSayToTopicInfo.h"
#include "types/ExtraPersistentCell.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/ExtraCell3D.h"
#include "types/bhkWorld.h"
#include "types/ExtraHavok.h"
#include "types/ExtraSavedHavokData.h"
#include "types/ExtraEditorID.h"
#include <windows.h>
#include "types/ExtraHeadTrackingWeight.h"
#include "types/ExtraFavorCost.h"
#include "types/ExtraAlphaCutoff.h"
#include "types/ExtraReferenceHandle.h"
#include "types/BGSKeyword.h"
#include <intrin.h>
#include "types/ExtraCellWaterEnvMap.h"
#include "polymorphic_object.h"
#include "types/ExtraWaterData.h"
#include "types/BGSWaterCollisionManager__bhkPlaceableWater.h"
#include "types/BGSWaterCollisionManager__bhkAutoWater.h"
#include "types/Struct_1402edbb0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14016b1b0_Table_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14016b1b0_Table_b {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x1000];
    long long unk1018;  // 1018
};
static_assert(sizeof(Struct_14016b1b0_Table_b) == 0x1020, "Struct_14016b1b0_Table_b layout");
}

extern "C" BSExtraData* BaseExtraList_GetExtraByType(BaseExtraList* self, int type);  // 14017e840
extern "C" unsigned int DAT_14219e55c;
namespace {
// Struct_14016b220_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016b220_holder {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14016b220_holder) == 0x18, "Struct_14016b220_holder layout");
}
namespace {
// Struct_14016b220_holder74: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016b220_holder74 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14016b220_holder74) == 0x18, "Struct_14016b220_holder74 layout");
}
namespace {
// Struct_14016b220_linkedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b220_linkedRef {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016b220_linkedRef) == 0x78, "Struct_14016b220_linkedRef layout");
}
namespace {
// Struct_14016b220_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b220_targetRef {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016b220_targetRef) == 0x78, "Struct_14016b220_targetRef layout");
}
// Opaque_14016b220_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016b220_result;
namespace {
// Struct_14016b220_extraSlots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016b220_extraSlots {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    void* unk120;                       // 120
};
static_assert(sizeof(Struct_14016b220_extraSlots) == 0x128, "Struct_14016b220_extraSlots layout");
}
namespace {
// Struct_14016b220_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016b220_obj {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14016b220_obj) == 0x28, "Struct_14016b220_obj layout");
}
extern "C" char DAT_1420770a4[];
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, long long*);  // 14017ebe0
extern "C" void* TESObjectREFR_ResolveEnableState(void*, long long, void*);  // 14017e9b0
extern "C" void BSTStaticHashMap_BSPointerHandle_TESObjectREFR_bool_256_dtor(void*);  // 14017bba0
extern "C" void ExtraDataList_SetPortalLinkedRefData(void*, void*);  // 14016be60
namespace {
// Struct_14016b520_alloc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016b520_alloc {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_14016b520_alloc) == 0x21, "Struct_14016b520_alloc layout");
}
namespace {
// Struct_14016b520_comp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b520_comp {
    unsigned char _pad_0[0x10];
    long long roomRefData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016b520_comp) == 0x18, "Struct_14016b520_comp layout");
}
namespace {
// Struct_14016b520_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b520_holder {
    unsigned char _pad_0[0x18];
    long long overflowHead;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016b520_holder) == 0x20, "Struct_14016b520_holder layout");
}
namespace {
// Struct_14016b520_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b520_iter {
    int linkedRoomId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016b520_iter) == 0x10, "Struct_14016b520_iter layout");
}
namespace {
// Struct_14016b520_overflowNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b520_overflowNode {
    int linkedRoomId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14016b520_overflowNode) == 0x10, "Struct_14016b520_overflowNode layout");
}
namespace {
// Struct_14016b6e0_newHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016b6e0_newHolder {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
static_assert(sizeof(Struct_14016b6e0_newHolder) == 0x21, "Struct_14016b6e0_newHolder layout");
}
namespace {
// Struct_14016b6e0_extraEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_extraEntry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14016b6e0_extraEntry) == 0x18, "Struct_14016b6e0_extraEntry layout");
}
namespace {
// Struct_14016b6e0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_cursor {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14016b6e0_cursor) == 0x10, "Struct_14016b6e0_cursor layout");
}
namespace {
// Struct_14016b6e0_newOverflow: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_newOverflow {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14016b6e0_newOverflow) == 0x10, "Struct_14016b6e0_newOverflow layout");
}
namespace {
// Struct_14016b6e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_holder {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_14016b6e0_holder) == 0x10, "Struct_14016b6e0_holder layout");
}
namespace {
// Struct_14016ba20_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016ba20_record {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14016ba20_record) == 0x28, "Struct_14016ba20_record layout");
}
namespace {
// Struct_14016ba90_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016ba90_record {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14016ba90_record) == 0x28, "Struct_14016ba90_record layout");
}
namespace {
struct Table {
    char b[0x1020];
    Table() {
        memset(b, 0, sizeof(b));
        *(long long*)&((Struct_14016b1b0_Table_b*)b)->unk04[0] = 0;
        ((Struct_14016b1b0_Table_b*)b)->unk0C = 0;
        ((Struct_14016b1b0_Table_b*)b)->unk10 = g_ExtraDataList_data;
        ((Struct_14016b1b0_Table_b*)b)->unk1018 = 0;
    }
    ~Table() { BSTStaticHashMap_BSPointerHandle_TESObjectREFR_bool_256_dtor(this); }
};
}
namespace {
// Struct_14016bb70_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016bb70_data {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_14016bb70_data) == 0x30, "Struct_14016bb70_data layout");
}
namespace {
// Struct_14016bbf0_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016bbf0_payload {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (low) (field of ExtraRoomRefDataBlock)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char isMasterRoom;                // 20  src: GUESS (low) (field of ExtraRoomRefDataBlock)
    unsigned char _pad_21[0x7];
    unsigned long long lightingTemplate;           // 28  src: GUESS (low) (field of ExtraRoomRefDataBlock)
    unsigned long long imageSpace;           // 30  src: GUESS (low) (field of ExtraRoomRefDataBlock)
};
static_assert(sizeof(Struct_14016bbf0_payload) == 0x38, "Struct_14016bbf0_payload layout");
}
extern "C" void ExtraDataList_Add(void* self, void* node);  // 14017e0e0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_14016bbf0 {
    unsigned old;
    TagScope_14016bbf0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14016bbf0() { core1_tlsAllocTag = old; }
};
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
// Struct_14016c330_checkData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016c330_checkData {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
    unsigned char _pad_18[0x8];
    char unk20;  // 20
    unsigned char _pad_21[0x3];
};
static_assert(sizeof(Struct_14016c330_checkData) == 0x24, "Struct_14016c330_checkData layout");
}
extern "C" char DAT_1417ea558[];
extern "C" void BaseExtraList_RemoveExtraByType(BaseExtraList*, int);  // 14017f8b0
typedef void (*Callback)(void*, void*);
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, Callback cb, void* arg);  // 14017f6b0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct TagScope_14016d630 {
    unsigned old;
    __forceinline TagScope_14016d630(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14016d630() { core1_tlsAllocTag = old; }
};

struct Node {
    long long item;
    Node* next;

    ~Node() {
        BSSimpleList_Clear_7f6b0(&item, 0, 0);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}
extern "C" void ExtraDataList_RemoveExtra(BaseExtraList* self, ExtraPersistentCell* a, bool b);  // 14017fa30
extern "C" void TESPackage_SetIsCreated(char* s, bool flag);  // 140497370
namespace {
// Struct_14016eaf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016eaf0_node {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14016eaf0_node) == 0x10, "Struct_14016eaf0_node layout");
}
extern "C" long long AIProcess_GetCrimeReaction(long long);  // 140701340
extern "C" void AIProcess_SetCrimeReaction(long long, char*);  // 140701320
extern "C" void BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);  // 14017e4b0
extern "C" void Crime_RemoveActorKnowList(long long, unsigned*);  // 1407b72f0
extern "C" void BSSimpleList_RemoveAll_7f600(long long, long long, long long, long long);  // 14017f600
extern "C" void BSSimpleList_delete_7bfd0(long long, int);  // 14017bfd0
// (niRelease now lives in mem_tag_ref_rwlock_spin_assign.h; this TU does not use it.)
struct TagScope68 {
    unsigned saved;
    TagScope68() {
        saved = h5_tlsAllocTag;
        h5_tlsAllocTag = 0x68;
    }
    ~TagScope68() { h5_tlsAllocTag = saved; }
};
extern "C" char DAT_14219e538[];
// Opaque_140170390_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140170390_h;
extern "C" void* BSFixedString_ctor_b0f90(void*, long long);  // 140eb0f90
extern "C" void BSFixedString_MoveAssign(long long, void*);  // 140eb1250
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long long* ExtraDataList_SetStartingPositionPtr(long long, TESObjectREFR*);  // 14015f5a0
namespace {
// Struct_140170660_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140170660_entry {
    unsigned char _pad_0[0x10];
    unsigned int positionX;                 // 10  src: GUESS (low)
    unsigned int positionY;                 // 14  src: GUESS (low)
    unsigned int positionZ;                 // 18  src: GUESS (low)
    unsigned int rotationX;                 // 1C  src: GUESS (low)
    unsigned int rotationY;                 // 20  src: GUESS (low)
    unsigned int rotationZ;                 // 24  src: GUESS (low)
    long long location;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140170660_entry) == 0x30, "Struct_140170660_entry layout");
}
namespace {
struct LockGuard_140170660 {
    char* p;  // src: GUESS (medium)
    LockGuard_140170660(char* l /* src: GUESS (medium) */) : p(l) { ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l); }
    ~LockGuard_140170660() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
namespace {
// Struct_140170c50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140170c50_entry {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_140170c50_entry) == 0x14, "Struct_140170c50_entry layout");
}
extern "C" float DAT_141b5be28;
namespace {
// Struct_140171bb0_newExtra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140171bb0_newExtra {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140171bb0_newExtra) == 0x8, "Struct_140171bb0_newExtra layout");
}
extern "C" char DAT_1417ea5b8[];
extern "C" char DAT_1417ea5d8[];
namespace {
// Struct_140172c50_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172c50_refObj {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x5C];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140172c50_refObj) == 0x78, "Struct_140172c50_refObj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned char ExtraAliasInstanceArray_HasKeyWord(void* p, BGSKeyword* q);  // 140188680
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            if ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF)
                return;
            void (**vt)(void*) = *(void (***)(void*))(p + 0x20);
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" long long ExtraAliasInstanceArray_FindCurrentPackage(long long a, Actor* b);  // 1401879d0
extern "C" char DAT_1417ea778[];
extern "C" void TESTexture_ctor(void*);  // 1401f2950
extern "C" void BSFixedString_write(void*, char*);  // 140eb1120
// string assign
struct TagScope65 {
    unsigned saved;
    TagScope65() {
        saved = h5_tlsAllocTag;
        h5_tlsAllocTag = 0x65;
    }
    ~TagScope65() { h5_tlsAllocTag = saved; }
};
namespace {
// Struct_1401738f0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401738f0_slot {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    long long grassTask;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401738f0_slot) == 0x30, "Struct_1401738f0_slot layout");
}
namespace {
struct LockGuard_1401738f0 {
    char* lock;  // src: GUESS (medium) lock pointer released on scope exit
    ~LockGuard_1401738f0() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
namespace {
// Struct_140173bb0_waterHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ExtraWaterData at the same offsets
struct Struct_140173bb0_waterHolder {
    unsigned char _pad_0[0x18];
    long long water;  // 18
};
static_assert(sizeof(Struct_140173bb0_waterHolder) == 0x20, "Struct_140173bb0_waterHolder layout");
}
extern "C" char DAT_1417ea798[];
extern "C" void hkReferencedObject_AddReference(long long);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(long long);  // 140aa2770
namespace {
// Struct_140174140_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140174140_sub {
    unsigned char _pad_0[0x10];
    unsigned char velocities[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140174140_sub) == 0x18, "Struct_140174140_sub layout");
}
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" void* ExtraDataList_GetWaterCurrentActionArray(BaseExtraList* self, bool flag, unsigned int n);  // 140174330
extern "C" void* BSCurrent_ActionArray_GetFirstActionOfType(void* p, unsigned int a, unsigned int b);  // 140fcc8a0
extern "C" void* BSCurrent_Velocities_SetVel(float* v, void* p);  // 140fcb7c0
extern "C" void* BSCurrent_ActionArray_Add_cc5a0(Struct_1402edbb0* p, void* out, float* v);  // 140fcc5a0
namespace {
// Struct_1401742a0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401742a0_node {
    unsigned char _pad_0[0x10];
    float position;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401742a0_node) == 0x14, "Struct_1401742a0_node layout");
}
namespace {
// Struct_140156770_threadCache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140156770_threadCache {
    unsigned char _pad_0[0x18];
    void* apList;                        // 18  src: GUESS (low)
    unsigned char extras[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140156770_threadCache) == 0x28, "Struct_140156770_threadCache layout");
}
// Opaque_140156770_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140156770_owner;
extern "C" unsigned int DAT_14369a278;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

// sub_14016b1b0  name: ExtraDataList::GetPortalLinkedRoomRef  // src: FO4_PDB (order: between 14016af70 and 14016b520; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 91)
// sub_14016b1b0 -- *out = element `idx` of the int array hanging off extra-data type 0x73 (+0x10), or a
// global default when the node/array is absent; returns out.
unsigned int* BaseExtraList::GetExtraIntArrayElement(unsigned int* out /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */) {
    SKD_FN(14016b1b0);
    ExtraPortalRefData* node = (ExtraPortalRefData*)this->GetExtraByType(0x73);  // src: GUESS (medium) extra-data node for type 0x73
    if (node != 0) {
        unsigned int* elem = &((unsigned int*)node->data)[(long long)idx];  // src: GUESS (low)
        if (node->data == nullptr) elem = &BSUntypedPointerHandle_16_10_hNull;  // fall back to global default
        *out = *elem;
        return out;
    }
    *out = BSUntypedPointerHandle_16_10_hNull;
    return out;
}

// sub_14016b520  name: ExtraDataList::AddRoomLinkedRoomRef  // src: FO4_PDB (order: between 14016a640 and 14016b9c0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 287, here 383)
// sub_14016b520 -- add *value to the holder-0x77 value set (inline first slot + overflow
// list); create the holder (0x38) if absent. TLS tag(0x61), no lock.
void BaseExtraList::AddToValueSet(int* value /* src: GUESS (medium) */, long long param3 /* src: GUESS (low) */, long long param4 /* src: GUESS (low) */) {
    SKD_FN(14016b520);
    TagScope tag(0x61);  // src: GUESS (medium)

    Struct_14016b520_comp* comp = (Struct_14016b520_comp*)this->GetExtraByType(0x77);  // src: GUESS (medium)
    if ((comp == 0 || comp->roomRefData == 0) && *value != 0) {
        int* alloc = (int*)MMAlloc(0x38);  // src: GUESS (medium)
        int* created = 0;  // src: GUESS (medium)
        if (alloc != 0) {
            alloc[0] = 0;
            alloc[2] = 0;
            alloc[3] = 0;
            alloc[4] = 0;
            alloc[6] = 0;
            alloc[7] = 0;
            ((Struct_14016b520_alloc*)alloc)->unk20 = 0;
            alloc[10] = 0;
            alloc[0xb] = 0;
            alloc[0xc] = 0;
            alloc[0xd] = 0;
            created = alloc;
        }
        this->SetExtraRoomRefData((ExtraRoomRefDataBlock*)created);
    }

    comp = (Struct_14016b520_comp*)BaseExtraList_GetExtraByType(this, 0x77);
    Struct_14016b520_holder* holder = (Struct_14016b520_holder*)(comp ? (int*)comp->roomRefData : 0);  // src: GUESS (medium)
    int* firstNode = (int*)holder + 4;  // inline first slot of the value set (src: GUESS (low))
    if (firstNode != 0) {
        // Duplicate check: walk the list, return if the value is already present.
        Struct_14016b520_iter* iter = (Struct_14016b520_iter*)firstNode;  // src: GUESS (low)
        do {
            if (iter->linkedRoomId == *value) return;
            iter = (Struct_14016b520_iter*)iter->next;
        } while (iter != 0);
    }
    int val = *value;  // src: GUESS (medium)
    if (val != 0) {
        if (*firstNode != 0) {
            // Inline slot is occupied: push the old inline value onto the overflow list.
            int* overflow = (int*)MMAlloc(0x10);  // src: GUESS (medium)
            Struct_14016b520_overflowNode* overflowNode = 0;  // src: GUESS (medium)
            if (overflow != 0) {
                *overflow = *firstNode;
                overflow[2] = 0;
                overflow[3] = 0;
                overflowNode = (Struct_14016b520_overflowNode*)overflow;
            }
            overflowNode->next = holder->overflowHead;
            *(int**)&holder->overflowHead = &overflowNode->linkedRoomId;
            val = *value;
        }
        *firstNode = val;
    }
}

// sub_14016bbf0  name: ExtraDataList::SetRoomLightingTemplate  // src: FO4_PDB (?SetRoomLightingTemplate@ExtraDataList@@QEAAXPEAVBGSLightingTemplate@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 4.5)
// sub_14016bbf0 -- ExtraData set: under alloc tag 0x61 and the list lock, if `value` is non-null and the type-0x77
// node (or its payload at +0x10) is missing, allocate a zeroed 0x38-byte payload and attach it
// (sub_14016bfa0); then store `value` into payload+0x28 of the node.
void BaseExtraList::SetExtraDataValue(BGSLightingTemplate* value /* src: GUESS (medium) */) {
    SKD_FN(14016bbf0);
    TagScope_14016bbf0 allocTag(0x61);  // src: GUESS (low)
    AutoLock listLock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (low)
    if (value != nullptr) {
        ExtraRoomRefData* node = (ExtraRoomRefData*)this->GetExtraByType(0x77);  // src: GUESS (medium) type-0x77 extra node
        if (node == 0 || node->data == nullptr) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* volatile spillSlot;  // src: GUESS (low) keeps the allocation live across the calls
            Struct_14016bbf0_payload* payload = (Struct_14016bbf0_payload*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (low)
            spillSlot = payload;
            unsigned int* attached = 0;  // src: GUESS (low)
            if (payload != 0) {
                *(unsigned int*)payload = 0;
                payload->next = 0;
                ((unsigned int*)payload)[4] = 0;
                payload->unk18 = 0;
                payload->isMasterRoom = 0;
                payload->lightingTemplate = 0;
                payload->imageSpace = 0;
                attached = (unsigned int*)payload;
            }
            this->SetExtraRoomRefData((ExtraRoomRefDataBlock*)attached);  // src: GUESS (low)
        }
    }
    ExtraRoomRefData* node2 = (ExtraRoomRefData*)this->GetExtraByType(0x77);  // src: GUESS (low)
    if (node2 != 0) *(long long*)((long long)node2->data + 0x28) = (long long)value;
}

// sub_14016c670  name: BaseExtraList::SetLightValue  // src: GUESS (confidence: medium) (ExtraLightData vftable, holder 0x91)
// sub_14016c670 -- set/create the ExtraLightData (holder 0x91) +0x18 float from param_2; clear
// when default. tag(0x61)+lock. Sibling of 16c330.
void BaseExtraList::SetLightValue(float lightValue /* src: GUESS (low) */, long long param_3 /* src: GUESS (low) */, long long param_4 /* src: GUESS (low) */) {
    SKD_FN(14016c670);
    TagScope tag(0x61);
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);

    ExtraLightData* lightData;  // src: GUESS (medium)
    // Clear the holder when every field is at its default.
    if (lightValue == 0.0f &&
        ((lightData = (ExtraLightData*)this->GetExtraByType(0x91)) == 0 || lightData->data.fov == 0.0f) &&
        ((lightData = (ExtraLightData*)BaseExtraList_GetExtraByType(this, 0x91)) == 0 || lightData->data.fade == 0.0f) &&
        ((lightData = (ExtraLightData*)BaseExtraList_GetExtraByType(this, 0x91)) == 0 || (char)lightData->data.unk10 == 0)) {
        BaseExtraList_RemoveExtraByType(this, 0x91);
    }

    ExtraLightData* holder = (ExtraLightData*)BaseExtraList_GetExtraByType(this, 0x91);
    if (holder == 0) {
        if (lightValue != 0.0f) {
            ExtraLightData* newData = (ExtraLightData*)MMAlloc(0x28);  // src: GUESS (medium)
            ExtraLightData* extraNode = 0;  // src: GUESS (medium)
            if (newData != 0) {
                newData->next = 0;
                (*(void**)newData) = &ExtraLightData_vftable;
                *(long long*)&newData->data.fov = 0;
                newData->data.endDistanceCap = lightValue;
                newData->data.shadowDepthBias = 1.0f;
                newData->data.unk10 = 0;
                extraNode = newData;
            }
            ExtraDataList_Add(this, extraNode);
        }
    } else {
        holder->data.endDistanceCap = lightValue;
    }
}

// sub_14016cb90  name: BaseExtraList::GetExtraDataByteField  // src: GUESS (confidence: low) (fetches record via keyed lookup with 0x91, returns byte at +0x20, else 0)
// sub_14016cb90 -- keyed record getter: BaseExtraList::GetExtraByType(self, id=0x91), then read field at +0x20.
unsigned char BaseExtraList::GetExtraDataByteField() {
    SKD_FN(14016cb90);
    ExtraLightData* record = (ExtraLightData*)this->GetExtraByType(0x91);  // src: GUESS (medium) (record fetched by key 0x91)
    if (record != nullptr) {
        return record->data.unk10;
    }
    return 0;
}

// sub_14016cfd0  name: ExtraDataList::GetWaterLightRefs  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetWaterLightRefs: gives the list of ExtraLitWaterRefs (0x81), null without it; the lights walk the water planes in it)
// sub_14016cfd0 -- keyed record getter: sub_14017e840(self, id=0x81) then read field at +0x10.
char* BaseExtraList::GetExtraDataPayload_14016cfd0() {
    SKD_FN(14016cfd0);
    ExtraLitWaterRefs* entry = (ExtraLitWaterRefs*)this->GetExtraByType(0x81);  // src: GUESS (medium)
    if (entry != nullptr) {
        // payload starts 0x10 bytes past the entry header
        return (char*)&entry->refs;
    }
    return 0;
}

// sub_14016d630  name: ExtraDataList::RemoveAllLitWaterRefs  // src: FO4_PDB (?RemoveAllLitWaterRefs@ExtraDataList@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 7.4 above the next one)
// sub_14016d630: clear and free nodes in extra data 0x81 list
void BaseExtraList::ClearExtraDataNodeList() {
    SKD_FN(14016d630);
    TagScope_14016d630 tag(0x61);
    ExtraLitWaterRefs* extra = (ExtraLitWaterRefs*)this->GetExtraByType(0x81);  // src: GUESS (medium) (extra data entry 0x81 lookup result)
    if (extra) {
        Node** listHeader = (Node**)&extra->refs;  // src: GUESS (low) (header block inside extra entry)
        if (listHeader) {
            for (Node* node = listHeader[1]; node; listHeader[1] = node) {  // src: GUESS (high) (walks list via next)
                Node** nextPtr = &node->next;  // src: GUESS (high) (saves link before node is freed)
                node = *nextPtr;
                *nextPtr = 0;
                Node* toDelete = listHeader[1];  // src: GUESS (medium) (node detached above, freed below)
                if (toDelete)
                    delete toDelete;  // src: GUESS (low)
            }
            listHeader[0] = 0;
        }
    }
}

// sub_14016e090  name: BaseExtraList::GetKeyedFieldValue  // src: GUESS (confidence: low) (looks up a keyed record with fixed id 0x71, returns the 64-bit field at +0x10)
// sub_14016e090 -- keyed record getter: sub_14017e840(self, id=0x71) then read field at +0x10.
unsigned long long BaseExtraList::GetKeyedFieldValue() {
    SKD_FN(14016e090);
    ExtraSayToTopicInfo* record = (ExtraSayToTopicInfo*)this->GetExtraByType(0x71);  // src: GUESS (medium)
    if (record != nullptr) {
        return (unsigned long long)record->topic;
    }
    return 0;
}

// sub_14016efc0  name: BaseExtraList::GetKeyedRecordValue  // src: GUESS (confidence: low) (fixed-key lookup via sub_14017e840, null check, returns 8-byte field at +0x10)
// sub_14016efc0 -- keyed record getter: sub_14017e840(self, id=0x2) then read field at +0x10.
unsigned long long BaseExtraList::GetKeyedRecordValue_14016efc0() {
    SKD_FN(14016efc0);
    ExtraCell3D* record = (ExtraCell3D*)this->GetExtraByType(0x2);  // src: GUESS (medium)
    if (record == nullptr) {
        return 0;
    }
    return (unsigned long long)record->cellNode;
}

// sub_14016f000  name: ExtraDataList::SetbhkWorld  // src: FO4_PDB (?SetbhkWorld@ExtraDataList@@QEAAXPEAVbhkWorld@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 5.5)
// sub_14016f000 -- set the holder-1 ref to param_2 via smart-ptr swap; create (ctor sub_1401561a0)
// when setting on an absent holder, clear when nulling. tag(0x61)+lock.
void BaseExtraList::SetExtraRef(bhkWorld* newRef /* src: GUESS (medium) */) {
    SKD_FN(14016f000);
    TagScope tag(0x61);
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);

    ExtraPersistentCell* holder = (ExtraPersistentCell*)this->GetExtraByType(1);  // src: GUESS (medium)
    if (newRef == 0) {
        // null ref: release the existing holder, if any
        if (holder != nullptr) ((void (*)(BaseExtraList*, ExtraPersistentCell*, int))ExtraDataList_RemoveExtra)(this, holder, 1);
    } else if (holder == nullptr) {
        // no holder yet: allocate one and install it
        ExtraHavok* alloc = (ExtraHavok*)MMAlloc(0x20);  // src: GUESS (medium)
        ExtraHavok* newHolder = 0;  // src: GUESS (medium)
        if (alloc != 0) newHolder = (ExtraHavok*)alloc->Construct(newRef);
        ExtraDataList_Add(this, newHolder);
    } else {
        assignRef((long long**)&holder->persistentCell, (long long*)newRef);
    }
}

// sub_140170390  name: ExtraDataList::SetEditorID  // src: LE_MAP (?SetEditorID@ExtraDataList@@QAEXPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140170390 -- set the holder-6 handle to param_2 (build temp handle, assign, destruct);
// create (ctor sub_1401561f0) / clear the holder as needed. tag(0x61)+lock.
void BaseExtraList::SetEditorIDExtra(long long handle /* src: GUESS (low) */) {
    SKD_FN(140170390);
    TagScope tag(0x61);
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);

    // holder-6 slot; 0 means no extra exists yet
    ExtraPersistentCell* extraHolder = (ExtraPersistentCell*)this->GetExtraByType(6);  // src: GUESS (medium)
    if (handle == 0) {
        if (extraHolder != nullptr) ((void (*)(BaseExtraList*, ExtraPersistentCell*, int))ExtraDataList_RemoveExtra)(this, extraHolder, 1);
    } else if (extraHolder == nullptr) {
        ExtraEditorID* raw = (ExtraEditorID*)MMAlloc(0x18);
        ExtraEditorID* arg = 0;  // src: GUESS (medium)
        if (raw != 0) arg = raw->Construct((const char*)handle);
        ExtraDataList_Add(this, arg);
    } else {
        s64 tmp;  // src: GUESS (medium)
        Opaque_140170390_h* h = (Opaque_140170390_h*)BSFixedString_ctor_b0f90(&tmp, handle);  // src: GUESS (medium)
        BSFixedString_MoveAssign((unsigned long long)&extraHolder->persistentCell, h);
        BSFixedString_Release(&tmp);
    }
}

// sub_140170660  name: ExtraDataList::SetStartingLocation  // src: FO4_PDB (ExtraDataList::SetStartingLocation, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.36; callees same 1, other 1)
// Lock-guarded lookup-or-create; copies two 3-dword vectors and a qword into the record, returns a3.
unsigned int* BaseExtraList::SetStartingPositionInternal(TESObjectREFR* newEntry /* src: GUESS (medium) */, unsigned int* pos /* src: GUESS (high) */, unsigned int* rot /* src: GUESS (high) */, long long location /* src: GUESS (medium) */) {
    SKD_FN(140170660);
    LockGuard_140170660 g((char*)((long long)this + 0x18));  // src: GUESS (medium)
    // 0xE: ExtraDataType::kStartingPosition
    Struct_140170660_entry* entry = (Struct_140170660_entry*)this->GetExtraByType(0xE);  // src: GUESS (high)
    if (!entry)
        entry = (Struct_140170660_entry*)ExtraDataList_SetStartingPositionPtr((long long)this, newEntry);
    entry->positionX = pos[0];
    entry->positionY = pos[1];
    entry->positionZ = pos[2];
    entry->rotationX = rot[0];
    entry->rotationY = rot[1];
    entry->rotationZ = rot[2];
    entry->location = location;
    return pos;  // src: GUESS (low)
}

// sub_140170c50  name: BaseExtraList::GetExtraFloatOrDefault  // src: GUESS (confidence: low) (looks up extra data by key 0x76, returns float at +0x10 or a global default)
// sub_140170c50: returns float field +0x10 of sub_14017e840(self,0x76), or DAT_141b5be28 if null.
float BaseExtraList::GetExtraFloatOrDefault() {
    SKD_FN(140170c50);
    Struct_140170c50_entry* entry = (Struct_140170c50_entry*)this->GetExtraByType(0x76);  // src: GUESS (low) (extra entry found for key 0x76)
    if (entry)
        return entry->unk10;
    return kFloat_1_copy10;
}

// sub_140171bb0  name: ExtraDataList::SetHeadTrackingWeight  // src: FO4_PDB (?SetHeadTrackingWeight@ExtraDataList@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 5.0)
// sub_140171bb0 -- set/create the ExtraHeadTrackingWeight (holder 0x94) +0x10 float from param_2
// (default 1.0); clear when param_2==1.0. tag(0x61)+lock.
void BaseExtraList::SetHeadTrackingWeight(float weight /* src: GUESS (medium) */, long long unused_3 /* src: GUESS (low) */, long long unused_4 /* src: GUESS (low) */) {
    SKD_FN(140171bb0);
    TagScope tag(0x61);
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);

    char* weightExtra = (char*)this->GetExtraByType(0x94);  // src: GUESS (medium)
    if (weight == 1.0f) {
        // default weight: drop the extra if present
        if (weightExtra != 0) ((void (*)(BaseExtraList*, long long, int))ExtraDataList_RemoveExtra)(this, (long long)weightExtra, 1);
    } else {
        if (weightExtra == 0) {
            Struct_140171bb0_newExtra* newExtra = (Struct_140171bb0_newExtra*)MMAlloc(0x18);  // src: GUESS (medium)
            if (newExtra != 0) {
                ((BSExtraData*)newExtra)->next = 0;  // src: GUESS (confidence: medium) (read off the code: member BSExtraData)
                newExtra->vtbl = &ExtraHeadTrackingWeight_vftable;
                *(unsigned*)&((ExtraHeadTrackingWeight*)newExtra)->weight = 0x3f800000;
            }
            ExtraDataList_Add(this, newExtra);
            weightExtra = (char*)newExtra;
        }
        ((ExtraHeadTrackingWeight*)weightExtra)->weight = weight;
    }
}

// sub_140171d20  name: ExtraDataList::SetFavorCost  // src: FO4_PDB (?SetFavorCost@ExtraDataList@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.0)
// sub_140171d20 -- set/create the ExtraFavorCost (holder 0x97) +0x10 float from param_2;
// clear when param_2==0. tag(0x61)+lock. Sibling of 171bb0.
void BaseExtraList::SetFavorCost(float favorCost /* src: GUESS (high) */, long long unk3 /* src: GUESS (low) */, long long unk4 /* src: GUESS (low) */) {
    SKD_FN(140171d20);
    TagScope tag(0x61);  // src: GUESS (low)
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium)

    ExtraFavorCost* holder = (ExtraFavorCost*)this->GetExtraByType(0x97);  // existing ExtraFavorCost, if any   // src: GUESS (medium)
    if (favorCost == 0.0f) {
        // zero cost: remove the existing extra
        if (holder != 0) ((void (*)(BaseExtraList*, long long, int))ExtraDataList_RemoveExtra)(this, (long long)holder, 1);
    } else {
        if (holder == 0) {
            // no extra yet: allocate one and add it to the list
            BSExtraData* extra = (BSExtraData*)MMAlloc(0x18);  // src: GUESS (medium) [retyped extra -> BSExtraData: GUESS (confidence: medium), read off the code]
            if (extra != 0) {
                extra->next = 0;
                (*(void**)extra) = &ExtraFavorCost_vftable;
                *(unsigned*)&((ExtraFavorCost*)extra)->cost = 0;
            }
            ExtraDataList_Add(this, extra);
            holder = (ExtraFavorCost*)extra;
        }
        holder->cost = favorCost;
    }
}

// sub_140172690  name: BaseExtraList::GetKeyedRecordByte  // src: GUESS (confidence: low) (looks up record by fixed key 0x9a, returns byte at +0x10 or 0)
// sub_140172690 -- keyed record getter: sub_14017e840(self, id=0x9a) then read field at +0x10.
unsigned char BaseExtraList::GetKeyedRecordByte() {
    SKD_FN(140172690);
    ExtraAlphaCutoff* record = (ExtraAlphaCutoff*)this->GetExtraByType(0x9a);  // src: GUESS (medium) keyed record returned by lookup
    if (record != nullptr) {
        return record->cutoff;
    }
    return 0;
}

// sub_140172f60  name: ExtraDataList::GetCurrentAliasPackage  // src: FO4_PDB (order: between 140172f20 and 140173310; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 46)
// sub_140172f60: if sub_14017e840(a1,0x88) returns non-null, tail-call sub_1401879d0(result,a2); else return null.
long long BaseExtraList::GetAliasInstanceForQuest(Actor* arg /* src: GUESS (low) */) {
    SKD_FN(140172f60);
    // 0x88 is the lookup key passed to sub_14017e840; the found pointer is forwarded as-is
    long long* found = (long long*)this->GetExtraByType(0x88);
    if (found)
        return ExtraAliasInstanceArray_FindCurrentPackage((long long)found, arg);
    return (long long)found;
}

// sub_140173380  name: ExtraDataList::SetWaterEnvMap  // src: FO4_PDB (?SetWaterEnvMap@ExtraDataList@@QEAAXPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.9 above the next one)
// sub_140173380 -- set/create the ExtraCellWaterEnvMap (holder 0xa6) env-map name from the
// string param_2 (under TLS tag 0x65); clear the holder when the name is empty. lock on self+0x18.
void BaseExtraList::SetCellWaterEnvMapName(char* envMapName /* src: GUESS (medium) */) {
    SKD_FN(140173380);
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium)

    BSExtraData* existing = this->GetExtraByType(0xa6);  // src: GUESS (medium)
    if (envMapName == 0 || *envMapName == 0) {
        // empty name: drop the holder if one exists
        if (existing != 0) BaseExtraList_RemoveExtraByType(this, 0xa6);
    } else if (existing == 0) {
        BSExtraData* extra = (BSExtraData*)MMAlloc(0x20);  // src: GUESS (medium)
        if (extra != 0) {
            extra->next = nullptr;
            (*(void**)extra) = &ExtraCellWaterEnvMap_vftable;
            TESTexture_ctor(&((ExtraCellWaterEnvMap*)extra)->waterEnvMap);
        }
        ExtraDataList_Add(this, extra);
        {
            TagScope65 tag;  // src: GUESS (medium) -- RAII guard restoring the previous TLS alloc tag
            BSFixedString_write(&((ExtraCellWaterEnvMap*)extra)->waterEnvMap.textureName, envMapName);
        }
    }
}

// sub_1401738f0  name: ExtraDataList::RemoveAddGrassTask  // src: FO4_PDB (?RemoveAddGrassTask@ExtraDataList@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 10.2)
// sub_1401738f0: lock a1+0x18, look up slot 0xA7, release its refcounted child at +0x28, then unlock.
void BaseExtraList::ReleaseAndRemoveExtraA7() {
    SKD_FN(1401738f0);
    char* lock = (char*)((long long)this + 0x18);  // src: GUESS (high) lock at owner+0x18
    LockGuard_1401738f0 guard = {lock};  // src: GUESS (low)
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)lock);
    Struct_1401738f0_slot* slot = (Struct_1401738f0_slot*)this->GetExtraByType(0xA7ull);  // src: GUESS (medium) entry for slot 0xA7
    if (slot) {
        long long child = slot->grassTask;  // src: GUESS (medium) refcounted child at +0x28
        if (child) {
            slot->grassTask = 0;
            // refcount release; the last reference runs the child's virtual destructor
            if (_InterlockedExchangeAdd((volatile long*)(child + 8), -1) == 1)
                ((PolymorphicObject*)child)->DeletingDtor(1);
        }
        if (slot->unk20 == 0)
            this->RemoveExtraByType(0xA7ull);
    }
}

// sub_140173bb0  name: BaseExtraList::SetRef  // src: GUESS (confidence: medium) (sets +0x18 ref with addref/release)
// sub_140173bb0 -- set the ExtraWaterData (holder 0xaa) ref at +0x18 to newRef (addref new,
// release old); create the holder when setting, null it when clearing. tag(0x61)+lock.
void BaseExtraList::SetRef(BGSWaterCollisionManager__bhkPlaceableWater* newRef /* src: GUESS (medium) */) {
    SKD_FN(140173bb0);
    TagScope tag(0x61);
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);

    Struct_140173bb0_waterHolder* waterHolder = (Struct_140173bb0_waterHolder*)this->GetExtraByType(0xaa);  // src: GUESS (medium)
    if (newRef == nullptr) {
        if (waterHolder != 0) {
            if (waterHolder->water != 0) hkReferencedObject_RemoveReference(waterHolder->water);
            waterHolder->water = 0;
        }
    } else {
        if (waterHolder == 0) {
            ExtraWaterData* created = (ExtraWaterData*)MMAlloc(0x28);  // src: GUESS (medium)
            if (created != 0) {
                // vtable, then zeroed fields of the new holder
                created->next = 0;
                (*(void**)created) = &ExtraWaterData_vftable;
                created->waterUpdate = 0;
                created->water = 0;
                created->currentArray = 0;
            }
            ExtraDataList_Add(this, created);
            waterHolder = (Struct_140173bb0_waterHolder*)created;
        }
        hkReferencedObject_AddReference((long long)newRef);
        if (waterHolder->water != 0) hkReferencedObject_RemoveReference(waterHolder->water);
        waterHolder->water = (long long)newRef;
    }
}

// sub_140173f10  name: BaseExtraList::SetWaterData  // src: GUESS (confidence: medium) (locks self+0x18, finds or adds the extra-0xaa holder via ExtraDataList::Add, writes the water pointe)
// sub_140173f10 -- set the ExtraWaterData (extra type 0xaa) field at +0x10 to param_2 under the
// ExtraDataList lock (self+0x18) with alloc tag 0x61; create the 0x28-byte holder when setting
// and none exists, clear the field when param_2 == 0. (Sibling of sub_140173bb0, plain pointer.)
void BaseExtraList::SetWaterData(BGSWaterCollisionManager__bhkAutoWater* waterData /* src: GUESS (medium) */) {
    SKD_FN(140173f10);
    TagScope tag(0x61);  // src: GUESS (high)
    LockGuard lock((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (high)

    ExtraWaterData* holder = (ExtraWaterData*)this->GetExtraByType(0xaa);  // src: GUESS (medium)
    if (waterData == nullptr) {
        if (holder != 0)
            holder->waterUpdate = 0;
    } else {
        if (holder == 0) {
            ExtraWaterData* newHolder = (ExtraWaterData*)MMAlloc(0x28);  // src: GUESS (medium)
            if (newHolder != 0) {
                newHolder->next = 0;
                (*(void**)newHolder) = &ExtraWaterData_vftable;
                newHolder->waterUpdate = 0;
                newHolder->water = 0;
                newHolder->currentArray = 0;
            }
            ExtraDataList_Add(this, newHolder);
            holder = newHolder;
        }
        holder->waterUpdate = (long long)waterData;
    }
}

// sub_140174040  name: ExtraDataList::GetWater  // src: FO4_PDB (?GetWater@ExtraDataList@@QEBAPEAVBGSWaterUpdateI@BGSWaterCollisionManager@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 4.6)
// sub_140174040 -- keyed record getter: sub_14017e840(self, id=0xaa) then read field at +0x10.
unsigned long long BaseExtraList::GetRecordField0x10() {
    SKD_FN(140174040);
    ExtraWaterData* record = (ExtraWaterData*)this->GetExtraByType(0xaa);  // src: GUESS (medium) (keyed lookup result)
    if (record != nullptr) {
        return record->waterUpdate;
    }
    return 0;
}

// sub_140174140  name: BaseExtraList::ProcessVec3AgainstDefaultBuffer  // src: GUESS (confidence: low) (compares vec3 to global constant, allocates 0x400 buffer, then dispatches to helpers; purpose unclea)
// Compares a 3-float vector against a global constant, allocates via sub_140174330, then builds a 4-float record and calls one of two helpers.
void* BaseExtraList::ProcessVec3AgainstDefaultBuffer(float* vec /* src: GUESS (medium) */) {
    SKD_FN(140174140);
    bool differs = *(float*)NiPoint3_ZERO != vec[0] || *(float*)g_HighProcessData_ctor_float != vec[1] || *(float*)g_HighProcessData_ctor_float_2 != vec[2];  // src: GUESS (high)
    void* buf = ExtraDataList_GetWaterCurrentActionArray(this, differs, 0x400);  // src: GUESS (medium)
    if (!buf)
        return buf;  // src: GUESS (low)
    Struct_1402edbb0* bufCopy = (Struct_1402edbb0*)buf;  // src: GUESS (medium)
    Struct_140174140_sub* sub = (Struct_140174140_sub*)BSCurrent_ActionArray_GetFirstActionOfType(buf, 0, 0);  // src: GUESS (low)
    float vec4[4];  // src: GUESS (medium)
    vec4[0] = vec[0];
    vec4[1] = vec[1];
    vec4[2] = vec[2];
    vec4[3] = 0.0f;
    if (sub)
        return BSCurrent_Velocities_SetVel(vec4, sub->velocities);
    unsigned long long zeroPair[2] = {0, 0};  // src: GUESS (low)
    return BSCurrent_ActionArray_Add_cc5a0(bufCopy, zeroPair, vec4);
}

// sub_1401742a0  name: BaseExtraList::GetNodeWorldPosition  // src: GUESS (confidence: low) (looks up a component by type 0xAA, reads a 3D node's vector at +0x10, writes xyz to output with defa)
long long* BaseExtraList::GetNodeWorldPosition(float* outPos /* src: GUESS (medium) */) {
    SKD_FN(1401742a0);
    long long* extraData = (long long*)this->GetExtraByType(0xAA);  // src: GUESS (medium)
    if (extraData && extraData[4]) {
        Struct_1401742a0_node* node = (Struct_1401742a0_node*)((void* (*)(void* p1, int p2, int p3))BSCurrent_ActionArray_GetFirstActionOfType)((void*)extraData[4], 0, 0);  // src: GUESS (low)
        if (node) {
            // node vector at +0x10; fall back to defaults when there is no node
            __m128 pos = _mm_loadu_ps(&node->position);  // src: GUESS (low)
            *outPos = _mm_cvtss_f32(pos);
            outPos[1] = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0x55));
            outPos[2] = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xAA));
            return extraData;  // src: GUESS (low)
        }
    }
    *outPos = (*(float*)&NiPoint3_ZERO);
    outPos[1] = (*(float*)&g_HighProcessData_ctor_float);
    outPos[2] = (*(float*)&g_HighProcessData_ctor_float_2);
    return extraData;  // src: GUESS (low)
}

// sub_140156770  name: BaseExtraList::SetLastExtra  // src: FO4_PDB (BaseExtraList::SetLastExtra, exact hash of the masked bytes, unique on both sides)
// static
void BaseExtraList::SetLastExtra(void* apList__p, BSExtraData* item /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140156770);
    Opaque_140156770_owner* apList /* name src: FO4_PDB */ = (Opaque_140156770_owner*)apList__p;
    if (apList && item) {
        unsigned int slotIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
        Struct_140156770_threadCache* threadCache = (Struct_140156770_threadCache*)((char**)__readgsqword(0x58))[slotIndex];  // src: GUESS (medium) per-thread table base
        if (apList != threadCache->apList) {
            // Owner changed: wipe the slot table before storing the new owner.
            crt_memset(&threadCache->extras, 0, 0x5B0);
            threadCache->apList = apList;
        }
        unsigned long long itemIndex =
            ((unsigned int (*)(void*))(*(BSExtraData_vtbl**)item)->GetType)(item);  // src: GUESS (medium) vtable slot 1 returns index
        *(void**)((char*)threadCache + 8 * itemIndex + 0x20) = item;
    }
}

// sub_1401573b0  name: BaseExtraList::ItemsInList  // src: FO4_PDB (order: between 140157020 and 14015b040; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 29, here 28)
// sub_1401573b0 -- the number of nodes in the singly linked list at +8 (each node's next at +8). Was only a closure
// stub returning 0, so InventoryChanges removal (sub_14022da70) never took its specific-list branch.
unsigned long long BaseExtraList::ItemsInList() {
    SKD_FN(1401573b0);
    unsigned n = 0;  // src: GUESS (high) (counter incremented once per node)
    for (BSExtraData* node = this->data; node; node = node->next) ++n;  // src: GUESS (medium) (list node cursor)
    return n;
}

// sub_1401573e0  name: BaseExtraList::HasExtra  // src: FO4_PDB (order: between 140157020 and 14015b040; position, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 48)
// sub_1401573e0 -- bit test: bitmap pointer at this+0x10 (23 bytes); true iff set and idx>>3 < 0x17.
bool BaseExtraList::HasExtra(unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(1401573e0);
    long long base = (long long)this->presence;  // src: GUESS (medium)
    bool r = false;  // src: GUESS (low)
    unsigned byteIdx = idx >> 3;  // src: GUESS (medium)
    if (base && byteIdx < 0x17) r = ((unsigned char)(1 << (idx & 7)) & *(unsigned char*)(byteIdx + base)) != 0;
    return r;
}
