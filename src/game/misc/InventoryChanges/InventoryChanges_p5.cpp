// InventoryChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with InventoryChanges.cpp.
#include "types/TESActionData.h"
#include "types/TESBoundObject.h"
#include "types/InventoryChanges__IItemChangeVisitor.h"
#include "types/InventoryChanges.h"
#include "types/NiRefObject.h"
#include "types/InventoryEntryData.h"
#include "types/TESContainer.h"
#include "types/AIProcess.h"
#include "types/PlayerCharacter.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/TESQuest.h"
#include "types/_enums.h"
#include "skd_ints.h"
#include "types/Struct_140155ef0.h"
#include <windows.h>
#include "types/Struct_140230bf0.h"
#include "types/Actor.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESObjectARMO.h"
#include "types/Struct_140231280.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectWEAP.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140236bb0.h"
#include "types/EquippedItemEntry.h"
#include "types/BSFadeNode.h"
#include "types/TESObjectMISC.h"
#include "types/Struct_1406de5c0.h"
#include "types/ContainerObject.h"
#include "types/_nested.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/Character.h"
#include <stddef.h>
#include "types/ScrollItem.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/ItemChange.h"
#include "types/TESValueForm.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140231280_rec29: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140231280_rec29 {
    unsigned char _pad_0[0x19D];
    signed char animationType;  // 19D  src: GUESS (medium)
};
}

namespace {
// Struct_140231280_g_pPlayer_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140231280_g_pPlayer_h {
    unsigned char _pad_0[0x740];
    unsigned char queuedWeaponAttachs[0x8];  // 740  src: GUESS (low) (field of PlayerCharacter)
};
}

namespace {
// Struct_listRemove_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_listRemove_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_listRemove_second: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_listRemove_second {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_clearList_nx: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_clearList_nx {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1401e0a10_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401e0a10_i {
    unsigned char _pad_0[0x8];
    long long boundObject;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14022d340_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14022d340_data_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_14022d5e0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14022d5e0_data_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140239b70_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140239b70_cursor {
    unsigned char _pad_0[0x8];
    long long boundObject;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14023c830_nextSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14023c830_nextSlot {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14022d5e0_formData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14022d5e0_formData {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESForm)
    unsigned char _pad_1B[0x15];
    unsigned char leveledList[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d5e0_formData) == 0x38, "Struct_14022d5e0_formData layout");
}

namespace {
// Struct_140231280_baseForm: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140231280_baseForm {
    unsigned char _pad_0[0x118];
    signed char weaponFlags;  // 118  src: GUESS (low)
    unsigned char _pad_119[0x84];
    unsigned char animationType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_140231280_baseForm) == 0x19E, "Struct_140231280_baseForm layout");
}

namespace {
// Struct_140231280_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140231280_object {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140231280_object) == 0x1B, "Struct_140231280_object layout");
}

namespace {
// Struct_14022c310_act: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022c310_act {
    unsigned char _pad_0[0xF8];
    void* actorProcess;  // F8  src: GUESS (low)
    unsigned char _pad_100[0x100];
    unsigned int cachedWeight;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x4];
};
static_assert(sizeof(Struct_14022c310_act) == 0x208, "Struct_14022c310_act layout");
}
namespace {
// Struct_14022c310_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022c310_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14022c310_unk20) == 0x10, "Struct_14022c310_unk20 layout");
}
namespace {
// Struct_14022c310_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022c310_entry {
    unsigned char _pad_0[0x10];
    int countDelta;  // 10  src: GUESS (low) (field of InventoryEntryData)
};
static_assert(sizeof(Struct_14022c310_entry) == 0x14, "Struct_14022c310_entry layout");
}
namespace {
// Struct_14022c310_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022c310_ref {
    unsigned char _pad_0[0x20];
    Struct_14022c310_unk20* refBase;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_30[0x40];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14022c310_ref) == 0x78, "Struct_14022c310_ref layout");
}
namespace {
// Struct_14022c310_v68: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022c310_v68 {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022c310_v68) == 0x10, "Struct_14022c310_v68 layout");
}
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" BaseExtraList* ExtraDataList_ctor(void*);  // 140157420
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void BaseExtraList_GetExtraByType_0x6a(void*);  // 140171680
extern "C" char ExtraDataList_HasExtra(BaseExtraList*, int);  // 1402410c0
extern "C" TESForm* ExtraDataList_GetOwner(void*);  // 140164570
extern "C" void ExtraDataList_RemoveOwnership(void*);  // 14016e800
extern "C" InventoryEntryData* AIProcess_GetBothHands(AIProcess*);  // 1407206a0
extern "C" InventoryEntryData* AIProcess_GetCurrentWeapon(AIProcess*, int);  // 140720660
extern "C" char ItemChange_GetWorn(void*);  // 140228d30
extern "C" void ExtraDataList_SetWorn(void*, bool, int);  // 1401600d0
extern "C" BaseExtraList* InventoryEntryData_GetWornExtra(void*, int);  // 140228e10
extern "C" short ExtraDataList_GetCount_648f0(BaseExtraList*);  // 1401648f0
extern "C" void ExtraDataList_SetCount(void*, unsigned short);  // 140160760
extern "C" int* ExtraDataList_GetContainerReferenceHandle(void*, void*);  // 140164c80
extern "C" void ExtraDataList_SetReferenceHandle(void*, void*);  // 140161750
extern "C" InventoryEntryData* InventoryEntryData_ctor(void*, TESForm*, int);  // 140227ef0
extern "C" void InventoryChanges_AddChangeItem(void*, void*, char);  // 14022cd20
extern "C" int BSSimpleList_CountItems(void*);  // 140241140
extern "C" char ExtraDataList_HasLeveledItem(void*);  // 140164840
extern "C" char ExtraDataList_CompareListForContainer(void*, void*, int);  // 14015ad80
extern "C" void ExtraDataList_dtor_c6f30(void*, int);  // 1401c6f30
extern "C" char UI_GetMenuOpen_69530(void*, void*);  // 141169530
extern "C" TESContainer* TESObjectREFR_GetContainer(TESObjectREFR*);  // 1402e8660
extern "C" int TESContainer_GetObjectCount(void*, void*);  // 1401e0b10
extern "C" char ExtraDataList_IsWorn(BaseExtraList*, int, int);  // 140164630
extern "C" void* Inventory_GetEventSource();  // 140241aa0
extern "C" void BSTEventSource_T_SendEvent_411a0(void*, void*);  // 1402411a0
extern "C" void InventoryChanges_EntryList_dtor(void*, int);  // 140240480
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
namespace {
struct TagScope_14022c310 {
    unsigned old;
    __forceinline TagScope_14022c310(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_14022c310() { core1_tlsAllocTag = old; }
};

struct ChangeRec {
    void* a;
    void* b;
    int c;
    int d;
};

__forceinline void* mmAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}

// new 0x10 list head node {0,0}
__forceinline void** newHeadPool() {
    void** p = (void**)mmAlloc(0x10);
    if (p) {
        p[0] = 0;
        *(void**)&((InventoryEntryData*)p)->extraLists = 0;
    }
    return p;
}
__forceinline void** newHeadGen() {
    void** p = (void**)MemoryManager_Allocate_0b9f0(0x10);
    if (p) {
        p[0] = 0;
        *(void**)&((clib::BSSimpleList<ExtraDataList*>*)p)->next = 0;
    }
    return p;
}
// push `item` at the front of list `head` (old head item moves into a new second node)
__forceinline void pushFront(void** head, void* item) {
    if (head[0]) {
        void** n = (void**)mmAlloc(0x10);
        if (n) {
            n[0] = head[0];
            *(void**)&((InventoryEntryData*)n)->extraLists = 0;
        }
        *(void**)&((InventoryEntryData*)n)->extraLists = *(void**)&((clib::BSSimpleList<ExtraDataList*>*)head)->next;
        *(void**)&((clib::BSSimpleList<ExtraDataList*>*)head)->next = n;
    }
    head[0] = item;
}
// remove `item` from list `head` (head node is embedded); freeFn is retail's node free
template <void (*FreeFn)(void*, int)>
__forceinline void listRemove(void** head, void* item) {
    void** second = (void**)*(void**)&((Struct_listRemove_a0*)head)->unk08;
    if (second || head[0]) {
        void** cur = head;
        void** prev = head;
        while (cur[0] != item) {
            prev = cur;
            cur = (void**)*(void**)&((Struct_listRemove_a0*)cur)->unk08;
            if (!cur) return;
        }
        if (cur != head) {
            *(void**)&((Struct_listRemove_a0*)prev)->unk08 = *(void**)&((Struct_listRemove_a0*)cur)->unk08;
            *(void**)&((Struct_listRemove_a0*)cur)->unk08 = 0;
            FreeFn(cur, 1);
        } else if (second) {
            *(void**)&((Struct_listRemove_a0*)head)->unk08 = *(void**)&((Struct_listRemove_second*)second)->unk08;
            head[0] = second[0];
            *(void**)&((Struct_listRemove_second*)second)->unk08 = 0;
            FreeFn(second, 1);
        } else {
            head[0] = 0;
        }
    }
}
__forceinline void freeExtra(void* p) {
    ExtraDataList_dtor_57470(p);
    operator_delete_sized(p, 0x20);
}
}
struct Owner;
namespace {
// Struct_14022d340_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022d340_refObj {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d340_refObj) == 0x38, "Struct_14022d340_refObj layout");
}
namespace {
// Struct_14022d340_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022d340_form {
    unsigned char _pad_0[0x30];
    long long leveledList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d340_form) == 0x38, "Struct_14022d340_form layout");
}
namespace {
// Struct_14022d340_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022d340_rec {
    void* form;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char extraData[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d340_rec) == 0x18, "Struct_14022d340_rec layout");
}
namespace {
// Struct_14022d340_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022d340_ent {
    int count;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* form;                        // 08  src: GUESS (low)
    void* extraData;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d340_ent) == 0x18, "Struct_14022d340_ent layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" bool ContainerItemExtra_IsDefault(const void* self);  // 140155ef0
extern "C" unsigned short TESActorBaseData_func(const void* self);  // 1401dd3b0
extern "C" long long BaseExtraList_SetFromAlias(BaseExtraList* self, TESQuest* alias, unsigned a3);  // 140163a10
extern "C" void ContainerItemExtra_AddToExtraDataList(char** self, void* a, char* b);  // 140156060
extern "C" void TESLeveledList_CalculateCurrentFormList(long long* self, unsigned short reqLevel, unsigned short count, long long outList, int param_5, unsigned char param_6);  // 1401e90f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* sizePtr, void** functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
namespace {
// BSScrapArray: {allocator +0, data +8, capacity +0x10, size +0x18}
struct ScrapArray {
    void* allocator;
    char* data;
    unsigned capacity;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
}
namespace {
// Struct_14022d5e0_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022d5e0_objRef {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d5e0_objRef) == 0x38, "Struct_14022d5e0_objRef layout");
}
namespace {
// Struct_14022d5e0_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022d5e0_elem {
    void* form;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14022d5e0_elem) == 0x10, "Struct_14022d5e0_elem layout");
}
struct ScrapArray_14022d5e0 {
    long long lo;
    char* data;
    int cap;
};
namespace {
// Struct_14022d840_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022d840_ref {
    unsigned char _pad_0[0x20];
    char* refBase;                        // 20  src: GUESS (low)
    unsigned char refCount[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
    unsigned char extraListLock[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d840_ref) == 0x90, "Struct_14022d840_ref layout");
}
namespace {
// Struct_14022d840_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022d840_record {
    unsigned char _pad_0[0x8];
    void* extraNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14022d840_record) == 0x10, "Struct_14022d840_record layout");
}
namespace {
// Struct_14022d840_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022d840_entry {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022d840_entry) == 0x10, "Struct_14022d840_entry layout");
}
extern "C" char ExtraDataList_GetTransCellCount(void*);  // 1401639a0
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" char BaseExtraList_HasExtra(void*, unsigned);  // 1401573e0
namespace {
// Struct_140230bf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140230bf0_node {
    unsigned long long extraList;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140230bf0_node) == 0x10, "Struct_140230bf0_node layout");
}
// Opaque_140230cc0_hit: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140230cc0_hit;
// Opaque_140230cc0_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140230cc0_inner;
namespace {
// Struct_140230cc0_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140230cc0_in {
    long long hit;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140230cc0_in) == 0x10, "Struct_140230cc0_in layout");
}
namespace {
// Struct_1402310f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402310f0_p {
    unsigned char _pad_0[0x14];
    int refFormId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1402310f0_p) == 0x18, "Struct_1402310f0_p layout");
}
struct Hub;
extern "C" void ExtraDataList_GetUniqueID(BaseExtraList* a, unsigned short* o16, unsigned* o32);  // 140171e90
extern "C" void ExtraDataList_SetUniqueID(BaseExtraList* self, short w, int d);  // 140171ee0
extern "C" void BSTEventSource_SendEvent_413e0(char* self, void* arg);  // 1402413e0
extern "C" void ListenerHub_Dispatch(Hub* hub, long long msg);  // 140241860
extern "C" BGSSaveLoadGame* DAT_143223e18;
// class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
namespace {
struct R3 {
    int a, b, c;
    short d, e;
};
struct R5 {
    int a, b, c, d, e;
    short f;
};
struct SharedRel {
    long long* p;
    __forceinline ~SharedRel() {
        char* o = (char*)*p;
        if (o) {
            char* c = o + 0x20;
            long r = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)c)->_refCount, -1) - 1;
            if ((r & 0x3ff) == 0)
                ((NiRefObject*)c)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140231280_actBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140231280_actBuf {
    unsigned char _pad_0[0x58];
    int unk58;  // 58
};
static_assert(sizeof(Struct_140231280_actBuf) == 0x5C, "Struct_140231280_actBuf layout");
}
namespace {
struct Struct_140231280_it;
}
// Opaque_140231280_cand: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140231280_cand;
namespace {
// Struct_140231280_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140231280_it {
    void* entry;                        // 00  src: GUESS (medium)
    Struct_140231280_it* next;         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140231280_it) == 0x10, "Struct_140231280_it layout");
}
// Opaque_1402409f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402409f0_arg;
// Opaque_1401c9150_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9150_arg;
namespace {
// Struct_140231280_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140231280_n {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140231280_n) == 0x10, "Struct_140231280_n layout");
}
extern "C" char ExtraDataList_IsInventoryStackable(void*, int);  // 14015f0b0
extern "C" int ItemChange_GetExtraTotalDefaultCount(void*);  // 14022af40
extern "C" char BaseExtraList_differs(void*, void*);  // 14015a6c0
extern "C" char sub_140241120(void*);
extern "C" void ExtraCannotWear_ctor(void*, unsigned char);  // 1401604f0
extern "C" char ExtraDataList_GetCanNotWear(void*);  // 1401647c0
extern "C" void ExtraDataList_CompareList(void*, void*);  // 140159ec0
extern "C" char ExtraDataList_GetHotkey(void*);  // 140163940
extern "C" void BaseExtraList_RemoveExtraByType_0x49(void*);  // 140163990
extern "C" void BSSimpleList_Clear_c9150(void*, void*, Opaque_1401c9150_arg*);
extern "C" void BSSimpleList_AddHead(void*, void*, void*, Opaque_1402409f0_arg*);
extern "C" InventoryEntryData* AIProcess_GetEquippedSlotIfType0x1f(void*, int);  // 1407206c0
extern "C" bool AIProcess_SetCurrentWeapon(void*, void*, int, void*);  // 140720740
extern "C" char AIProcess_SetCurrentTorch(void*, void*, int);  // 140720ba0
extern "C" char AIProcess_SetCurrentAmmo(void*, InventoryEntryData*);  // 140720cd0
extern "C" void AIProcess_Set3DUpdateFlag(void*, int);  // 140724600
extern "C" char AIProcess_Test3DUpdateFlags(void*, int);  // 140724660
extern "C" void AIProcess_UpdateArmorWorn(void*, Actor*);  // 1407274c0
extern "C" void TESObjectREFR_AttachTorch(TESObjectREFR*, void*, int);  // 1402ef9e0
extern "C" void TESObjectREFR_AttachWeapon(TESObjectREFR*, void*, int);  // 1402ef830
extern "C" void TESObjectREFR_AttachAmmo(TESObjectREFR*, void*);  // 1402efe20
extern "C" void TaskQueueInterface_QueueAttachWeapon(void*, void*, void*, int, int);  // 140668970
extern "C" void PlayerCharacter_AutoAmmo(void*);  // 140776d10
extern "C" char ModelLoader_IsReferenceQueued(void*, void*);  // 140196600
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
extern "C" void ActionInput_ctor(void*, int, Actor*, BGSKeyword*, void*);  // 1401f3a20
extern "C" void ActionOutput_ctor(void*);  // 14023fea0
extern "C" void TESActionData_Process(void*);  // 14078db80
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(void*);  // 1401f3900
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" void Actor_InitLightingPropertyPtr(Actor*, void*);  // 140672750
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431df300;
extern "C" void* DAT_14219e5e8;
extern "C" void* DAT_143242650;
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
namespace {
struct TagScope_140231280 {
    unsigned old;
    __forceinline TagScope_140231280(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_140231280() { core1_tlsAllocTag = old; }
};

__forceinline void* mmAlloc_140231280(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
__forceinline void** newHeadPool_140231280() {
    void** p = (void**)mmAlloc_140231280(0x10);
    if (p) {
        p[0] = 0;
        *(void**)&((InventoryEntryData*)p)->extraLists = 0;
    }
    return p;
}
__forceinline void** newHeadGen_140231280() {
    void** p = (void**)MemoryManager_Allocate_0b9f0(0x10);
    if (p) {
        p[0] = 0;
        *(void**)&((InventoryEntryData*)p)->extraLists = 0;
    }
    return p;
}
// push `item` at the front of list `head` (old head item moves into a new second node)
__forceinline void pushFront_140231280(void** head, void* item) {
    if (head[0]) {
        void** n = (void**)mmAlloc_140231280(0x10);
        if (n) {
            n[0] = head[0];
            *(void**)&((InventoryEntryData*)n)->extraLists = 0;
        }
        *(void**)&((InventoryEntryData*)n)->extraLists = *(void**)&((InventoryEntryData*)head)->extraLists;
        *(void**)&((InventoryEntryData*)head)->extraLists = n;
    }
    head[0] = item;
}
// drop every node after the head node and clear the head item
__forceinline void clearList(void** head) {
    void** j = (void**)*(void**)&((InventoryEntryData*)head)->extraLists;
    while (j) {
        void** nx = (void**)*(void**)&((Struct_clearList_nx*)j)->unk08;
        *(void**)&((Struct_clearList_nx*)j)->unk08 = 0;
        void** dead = (void**)*(void**)&((InventoryEntryData*)head)->extraLists;
        if (dead) {
            BSSimpleList_Clear_c9150(dead, 0, 0);
            operator_delete_sized(dead, 0x10);
        }
        *(void**)&((InventoryEntryData*)head)->extraLists = nx;
        j = nx;
    }
    head[0] = 0;
}
}
extern "C" char DAT_14207b1b0[];
extern "C" long long* InventoryChanges_GetWornItem(long long* self, int selector, char param_3, char param_4, char param_5);  // 140236bb0
extern "C" void TaskQueueInterface_QueueRemoveWeapon(void* q, char* obj, TESObjectWEAP* arg, unsigned char flag);  // 1406689c0
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" void TESObjectREFR_RemoveAmmo(char* self);  // 1402f0030
extern "C" unsigned long long BaseExtraList_ItemsInList(char* self);  // 1401573b0
extern "C" unsigned char ExtraDataList_GetHotkeyIndex(void* self);  // 140163960
extern "C" void ExtraDataList_SetHotkey(char* list, char val);  // 140163840
extern "C" int ExtraDataList_GetExtraLevelItemFormID(void* p);  // 140164e20
extern "C" void* RTDynamicCast_a97da(void* obj, long vfdelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" char desc_1420dba80[];
extern "C" char desc_1420e0118[];
namespace {
// Struct_140237410_visitor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140237410_visitor {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140237410_visitor) == 0x8, "Struct_140237410_visitor layout");
}
namespace {
// Struct_140237410_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140237410_entry {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140237410_entry) == 0x10, "Struct_140237410_entry layout");
}
namespace {
// Struct_140237be0_node: a record only this function uses (a singly linked list node: item, next); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140237be0_node {
    void* item;                        // 00  item  src: GUESS (medium)
    Struct_140237be0_node* next;       // 08  next  src: GUESS (medium)
};
static_assert(sizeof(Struct_140237be0_node) == 0x10, "Struct_140237be0_node layout");
// Struct_140237be0_innerHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140237be0_innerHead {
    unsigned long long boundObject;           // 00  src: GUESS (medium)
    unsigned long long extraLists;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140237be0_innerHead) == 0x10, "Struct_140237be0_innerHead layout");
}
extern "C" bool InventoryChanges_RemoveWorn(InventoryChanges* self, char* out, unsigned long long a, int b, unsigned long long c, long long d, bool e);  // 140232330
extern "C" void SendUIMessage_SendInventoryUpdateMessage(unsigned long long a, TESBoundObject* b);  // 14098dea0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(long long a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(long long a);  // 1406eb4b0
namespace {
// Struct_140237e10_innerNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140237e10_innerNode {
    void* walkNext;                        // 00  src: GUESS (low)
    void* innerNextLink;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140237e10_innerNode) == 0x10, "Struct_140237e10_innerNode layout");
}
extern "C" float ExtraDataList_GetCurrentCharge(void* o);  // 140164950
extern "C" void BaseExtraList_RemoveExtraByType_0x28(void* o);  // 14016e890
extern "C" void InventoryEntryData_ClearExtraLists(InventoryEntryData* o);  // 140228200
extern "C" void ExtraDataList_SetType96Byte(long long extraList /* src: GUESS (low) */, bool arg1 /* src: GUESS (low) */, char arg2 /* src: GUESS (low) */);  // 1401602c0
extern "C" void* DAT_1431a42f8;
extern "C" bool sub_140164740(BaseExtraList* a, unsigned char* out);
extern "C" void* BGSEquipSlot_GetLeftHandSlot(void);  // 14038fa30
extern "C" void ActorEquipManager_EquipObject_dc310(Struct_1406de5c0* ctx, Actor* owner, TESBoundObject* a, BaseExtraList* b, int c, unsigned long long d, unsigned char e, int f, int g, int h);  // 1406dc310
namespace {
// Struct_1402383b0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402383b0_form {
    unsigned char _pad_0[0x1A];
    unsigned char type;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0xD1];
    unsigned int unkEC;  // EC
    unsigned char _pad_F0[0x28];
    unsigned char ammoFlags;  // 118  src: GUESS (low)
    unsigned char _pad_119[0x85];
    unsigned char unk19E;  // 19E
    unsigned char _pad_19F[0x1];
};
static_assert(sizeof(Struct_1402383b0_form) == 0x1A0, "Struct_1402383b0_form layout");
}
// Opaque_1402383b0_lev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402383b0_lev;
extern "C" unsigned int TESForm_GetFullNameLength(void* p);  // 1401e8420
extern "C" bool ExtraDataList_HasOnlyBenignExtrasWithType21(char* list);  // 14015f220
extern "C" unsigned char TESContainer_HasItem(InventoryChanges* self, long long key);  // 1401e0a10
namespace {
struct Node_1402383b0 {
    char* data;
    Node_1402383b0* next;
};
}
typedef long long ll;
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
// Opaque_1402395c0_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402395c0_filter;
extern "C" char vtbl_141805880[];
extern "C" unsigned int sub_140240fe0(TESForm* b, InventoryChanges* a, void* filter);
extern "C" char DAT_141805958[];
namespace {
struct EhGuard {
    ~EhGuard() {}
};
struct CountFunctor {
    void** vt;
    void* key;
    unsigned long long count;
};
}
namespace {
struct CountFunctor_1402397c0 {
    void* vptr;
    void* obj;
    unsigned int count;
    int kw;
};
}
struct Opaque_140239870_target;
extern "C" char vtbl_1418059a8[];  // UnequipArmorFunctor: destructor, Visit (14023f9f0), ..
namespace {
struct UnequipArmorFunctor {
    const void* vtable = vtbl_1418059a8;  // VisitWornItems calls slot 1
    int idx;
    void* target;
};
}
extern "C" unsigned char TESContainer_IsGold(char* form /* src: GUESS (medium) */);  // 1401e0d00
namespace {
// Struct_140239cd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140239cd0_node {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140239cd0_node) == 0x10, "Struct_140239cd0_node layout");
// Struct_140239cd0_cobj: a record only this function uses (one container entry, CommonLib's ContainerObject, which has no definition in include/ yet: count, then the object at +8); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140239cd0_cobj {
    unsigned char _pad_0[0x8];
    TESBoundObject* boundObject;  // 08  object  src: GUESS (medium)
};
static_assert(sizeof(Struct_140239cd0_cobj) == 0x10, "Struct_140239cd0_cobj layout");
}
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
namespace {
enum RemoveReason {  // ITEM_REMOVE_REASON, src: COMMONLIB
    kSteal = 1,
    kStoreInContainer = 4,
};

struct ContainerItem {  // ContainerObject
    int count;                          // 00
    TESBoundObject* object;             // 08
};

using EntryList = clib::BSSimpleList<InventoryEntryData*>;
using ExtraListList = clib::BSSimpleList<ExtraDataList*>;

struct Transfer {  // what the caller asked for
    TESObjectREFR* from;
    TESObjectREFR* to;
    bool isStealing;
    bool keepOwnership;
    bool clearExtraData;
};
}
extern "C" int TESValueForm_GetFormValue(const TESForm* form);  // 1401f3560
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(ExtraDataList* self);  // 140169670
extern "C" void sub_14023a2e0(InventoryChanges* self, ExtraDataList** extraList, ExtraListList** position, int* left, bool* isLast,
                              InventoryEntryData* entry, TESBoundObject* object, TESObjectREFR* from, TESObjectREFR* to, bool isStealing, bool keepOwnership, bool clearExtraData);
static __forceinline TESContainer* ContainerOf(TESObjectREFR* ref) { return ref ? ref->GetContainer() : nullptr; }
static __forceinline InventoryEntryData* FindEntry(EntryList* list, const TESBoundObject* object) {
    for (EntryList* node = list; node; node = node->next) {
        if (node->item && node->item->object == object)
            return node->item;
    }
    return nullptr;
}
static __forceinline bool IsFromLeveledItem(const InventoryEntryData* entry) {
    for (ExtraListList* node = entry->extraLists; node && node->item; node = node->next) {
        if (((unsigned char (*)(ExtraDataList* self))ExtraDataList_HasLeveledItem)(node->item))
            return true;
    }
    return false;
}
static __forceinline InventoryEntryData* NewEntry(TESBoundObject* object, int count) {
    void* memory = MemoryManager_Allocate_0b9f0(sizeof(InventoryEntryData));
    return memory ? InventoryEntryData_ctor(memory, object, count) : nullptr;
}
// Moves the items that have extra data. Returns how many are left without.
static __forceinline int MoveItemsWithExtraData(InventoryChanges* self, InventoryEntryData* entry, TESBoundObject* object, int count, const Transfer& transfer) {
    ExtraListList* position = entry->extraLists;
    if (!position || ((unsigned (*)(const ExtraListList* self))BSSimpleList_CountItems)(position) == 0)
        return count;
    bool isLast = false;
    while (position && position->item && !isLast) {
        ExtraDataList* extraList = position->item;
        sub_14023a2e0(self, &extraList, &position, &count, &isLast, entry, object, transfer.from, transfer.to,
                      transfer.isStealing, transfer.keepOwnership, transfer.clearExtraData);
    }
    return count;
}
static __forceinline void RemoveItem(InventoryChanges* self, TESBoundObject* object, int count, RemoveReason reason, ExtraDataList* extraList, const Transfer& transfer) {
    unsigned droppedHandle;
    self->RemoveItem(&droppedHandle, (char*)transfer.from, (char*)object, count, reason, (char*)extraList, (char*)transfer.to, nullptr, nullptr);
}
static __forceinline void MovePlainItems(InventoryChanges* self, TESBoundObject* object, int count, const Transfer& transfer) {
    InventoryEntryData* entry = NewEntry(object, count);
    if (!transfer.isStealing && !transfer.keepOwnership) {
        RemoveItem(self, object, count, kStoreInContainer, nullptr, transfer);  // retail never uses or frees the entry here
        return;
    }
    TESForm* owner = ExtraDataList_GetLevCreaOriginalBase((ExtraDataList*)&transfer.from->extraList);
    if (!owner)
        owner = transfer.from->data.objectReference;
    ((ItemChange*)entry)->SetItemOwnership(owner);
    ExtraDataList* extraList = entry->extraLists->item;
    extraList->SetCount(count);
    RemoveReason reason = transfer.isStealing ? kSteal : kStoreInContainer;
    RemoveItem(self, object, (short)((unsigned (*)(ExtraDataList* self))ExtraDataList_GetCount_648f0)(extraList), reason, extraList, transfer);
}
static __forceinline void MoveObject(InventoryChanges* self, TESBoundObject* object, float* value, const Transfer& transfer) {
    void* leveledItem = RTDynamicCast_a97da(object, 0, desc_1420dba80, desc_1420e0118, 0);
    if (!object || leveledItem || !object->GetPlayable())
        return;
    InventoryEntryData* entry = FindEntry(self->entryList, object);
    if (entry && IsFromLeveledItem(entry))
        return;

    int count = TESContainer_GetObjectCount(ContainerOf(self->owner), object);
    if (count < 0)  // a merchant's stock that refills has a negative count
        count = -count;
    if (entry)
        count += entry->countDelta;
    if (count <= 0)
        return;
    *value += (float)(count * TESValueForm_GetFormValue(object));

    if (entry)
        count = MoveItemsWithExtraData(self, entry, object, count, transfer);
    if (count > 0)
        MovePlainItems(self, object, count, transfer);
}
namespace {
// Struct_14023a2e0_itemRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023a2e0_itemRef {
    void* extraList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023a2e0_itemRef) == 0x8, "Struct_14023a2e0_itemRef layout");
}
typedef uint64_t _QWORD;
typedef uint32_t _DWORD;
extern "C" void ExtraDataList_SetOwnership(char* self, void* p);  // 14015fda0
extern "C" int ExtraDataList_GetCount_7ee40(char* self);  // 14017ee40
namespace {
struct ListNode {
    void* item;
    ListNode* next;
};

struct LockGuard {
    unsigned* lock;
    __forceinline explicit LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};
}
namespace {
// Struct_14023a5a0_formPtr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023a5a0_formPtr_2 {
    unsigned char _pad_0[0x198];
    unsigned short flags;  // 198  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023a5a0_formPtr_2) == 0x19A, "Struct_14023a5a0_formPtr_2 layout");
}
namespace {
// Struct_14023a5a0_formPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023a5a0_formPtr {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x17D];
    unsigned short unk198;  // 198
};
static_assert(sizeof(Struct_14023a5a0_formPtr) == 0x19A, "Struct_14023a5a0_formPtr layout");
}
extern "C" unsigned char ItemChange_IsMatchingQuestItem(InventoryEntryData* self, long long a2);  // 1402292f0
extern "C" bool sub_14023a960(InventoryChanges* self, _QWORD** a2, _QWORD** a3, long long* a4, _QWORD** a5, bool* a6, _DWORD* a7, int* remainingCount, long long baseForm, bool a10, TESObjectREFR* ref, long long a12, bool a13, bool a14, bool a15);
namespace {
struct ExtraItemObj {
    char data[0x20];
    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ExtraItemObj() {
        ExtraDataList_ctor(this);
    }
};
}
namespace {
// Struct_14023a960_foundEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023a960_foundEntry {
    void* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14023a960_foundEntry) == 0x8, "Struct_14023a960_foundEntry layout");
}
typedef uint8_t _BYTE;
extern "C" bool ExtraDataList_HasQuestObjectAlias(void* self);  // 140172d30
namespace {
// Struct_14023b240_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023b240_form {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023b240_form) == 0x1B, "Struct_14023b240_form layout");
}
namespace {
// Struct_14023b240_curNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023b240_curNode {
    long long entry;                    // 00  src: GUESS (medium)
    long long nextNode;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14023b240_curNode) == 0x10, "Struct_14023b240_curNode layout");
}
namespace {
// Struct_14023b240_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023b240_entry {
    long long entryKey;                    // 00  src: GUESS (low)
    long long itemNode;                    // 08  src: GUESS (low)
    int countDelta;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14023b240_entry) == 0x18, "Struct_14023b240_entry layout");
}
extern "C" void ItemChange_SetItemOwnership(void* o, TESForm* arg);  // 140229db0
namespace {
struct Node_14023ba70 {
    void* item;
    Node_14023ba70* next;
};
struct Pair {
    void* obj;
    Node_14023ba70* list;
    unsigned int cnt;
};
}
namespace {
// Struct_14023bd30_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023bd30_payload {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x6];  // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14023bd30_payload) == 0x20, "Struct_14023bd30_payload layout");
}
extern "C" float TESWeightForm_GetFormWeight(void* obj);  // 1401f37b0
extern "C" void BGSEntryPoint_HandleEntryPoint(unsigned int a, void* b, void* c, float* d);  // 14038cff0
namespace {
// Struct_14023c830_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023c830_bucket {
    unsigned char _pad_0[0x8];
    long long lastSeen;                    // 08  src: GUESS (low)
    int weight;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14023c830_bucket) == 0x18, "Struct_14023c830_bucket layout");
}
namespace {
// Struct_14023c830_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023c830_cur {
    long long item;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023c830_cur) == 0x10, "Struct_14023c830_cur layout");
}
extern "C" void BaseExtraList_GetExtraByType_0x2e(char* a);  // 140164830
extern "C" void ExtraDataList_RemoveLevelItemExtra(char* list);  // 14016eca0
namespace {

struct ListNode_14023cb30 {
    char* item;
    ListNode_14023cb30* next;

    static void* operator new(size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode_14023cb30(char* it) : item(it), next(nullptr) {}
};

struct HeapList {
    char* item;
    ListNode_14023cb30* next;

    static void* operator new(size_t size) {
        return MemoryManager_Allocate_0b9f0(size);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline HeapList() : item(nullptr), next(nullptr) {}
};

struct SourceRecord {
    void* unk0;
    ListNode_14023cb30* list;
    unsigned int count;
};

struct Entry {
    void* vftbl;
    ListNode_14023cb30* list;
    unsigned int count;
    unsigned int pad;

    static void* operator new(size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Entry(void* a, unsigned int b) {
        ((InventoryEntryData * (*)(char* self, void* a, unsigned b)) InventoryEntryData_ctor)((char*)this, a, b);
    }
};

struct ArrayElem {
    int count;
    int pad;
    void* form;
};

struct OwnerCtx {
    void* unk0;
    ArrayElem** data;
    unsigned int size;
};

}
namespace {
// Struct_14023e820_outResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023e820_outResult {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023e820_outResult) == 0x8, "Struct_14023e820_outResult layout");
}
namespace {
// Struct_14023e820_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023e820_entry {
    int score;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entryForm;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14023e820_entry) == 0x10, "Struct_14023e820_entry layout");
}
namespace {
// Struct_14023e820_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023e820_cursor {
    void* form;                        // 00  src: GUESS (low)
    void* extraLists;                        // 08  src: GUESS (medium)
    int score;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* containerObjects;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (low)
    unsigned int index;                 // 24  src: GUESS (low)
    void* changeNode;                        // 28  src: GUESS (low)
    char isDone;                         // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_14023e820_cursor) == 0x38, "Struct_14023e820_cursor layout");
}
namespace {
// Struct_14023ea40_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023ea40_buf {
    unsigned char _pad_0[0x1B];
    unsigned char saveMask[0xD];           // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* form;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023ea40_buf) == 0x30, "Struct_14023ea40_buf layout");
}
// Opaque_14023ea40_savedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023ea40_savedPtr;
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* buf, void* form, unsigned flag);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, int a5);  // 140639f00
extern "C" unsigned BGSSaveGameBuffer_StartVariableSizedValue(char* buf);  // 140639c70
extern "C" void* BGSSaveGameBuffer_WriteVariableSizedInt(char* buf, unsigned count, unsigned marker);  // 140639de0
extern "C" void ExtraDataList_SaveGame(void* extra, char* buf);  // 1401749e0
namespace {
// Struct_14023eb70_invChanges: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023eb70_invChanges {
    unsigned char _pad_0[0x28];
    unsigned char formID[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSLoadFormBuffer)
    void* form;                        // 38  src: GUESS (low) (field of BGSLoadFormBuffer)
    int changeFlags;                          // 40  src: GUESS (low) (field of BGSLoadFormBuffer)
    int oldChangeFlags;                          // 44  src: GUESS (low) (field of BGSLoadFormBuffer)
};
static_assert(sizeof(Struct_14023eb70_invChanges) == 0x48, "Struct_14023eb70_invChanges layout");
}
namespace {
// Struct_14023eb70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023eb70_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14023eb70_node) == 0x18, "Struct_14023eb70_node layout");
}
extern "C" TESForm* BGSLoadFormData_GetForm(char* self);  // 140637490
extern "C" void LoadBoundRefWithExtraDataChain(char* self, char* stream, TESForm* form);  // 14022a610
extern "C" bool TESContainer_ContainerCanHoldForm(void* p);  // 1401e0c50
extern "C" unsigned int BGSLoadGameBuffer_ReadVarCount(char* self);  // 140637e10
namespace {
struct TagScope_14023eb70 {
    int* slot;
    int saved;
    TagScope_14023eb70(int* s, int nv) : slot(s), saved(*s) { *s = nv; }
    ~TagScope_14023eb70() { *slot = saved; }
};
}
namespace {
// Struct_14023f390_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023f390_queue {
    unsigned char _pad_0[0x10D8];
    unsigned char unk10D8[0x8];  // 10D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14023f390_queue) == 0x10E0, "Struct_14023f390_queue layout");
}
namespace {
// Struct_14023f390_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023f390_bucket {
    unsigned short uniqueID;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023f390_bucket) == 0x10, "Struct_14023f390_bucket layout");
}
extern "C" void ArrayRecords_Destroy(void* hm);  // 140240130
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" char vtbl_141805a98[];
extern "C" char DAT_142079ec0[];
#pragma pack(push, 1)
namespace {
struct Visitor {
    ~Visitor() { ArrayRecords_Destroy(hm); }
    void* vt;
    char pad8[8];
    char hm[4];
    unsigned long long q14;
    unsigned z1c;
    void* sentinel;
    char pad28[8];
    char* data;
};
struct Event {
    int a, b, c;
    short d, e;
};
}
#pragma pack(pop)
namespace {
// Struct_140234260_keyed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140234260_keyed {
    void* boundObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140234260_keyed) == 0x8, "Struct_140234260_keyed layout");
}
// 1401600d0
struct LNode {
    void* item;
    LNode* next;
};

// sub_1401e0a10  name: TESContainer::HasItem  // src: COMMUNITY (CrashLogger; the code agrees: called with base container and item, returns found flag)
// sub_1401e0a10: linear search over pointer array at self+8 (count self+0x10) for key at +8.
unsigned char InventoryChanges::HasItem_e0a10(TESBoundObject* key /* src: GUESS (medium) */) {
    SKD_FN(1401e0a10);
    // Header marks +0x10 as totalWeight and +8 as owner; this code reads them as count and array, so keep the raw casts.
    unsigned int count = *(unsigned int*)&this->totalWeight;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    if (count != 0) {
        InventoryEntryData** entries = (InventoryEntryData**)this->owner;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (medium)
        do {
            unsigned int c = count;  // src: GUESS (low)
            if (((Struct_1401e0a10_i*)entries[i])->boundObject == (long long)key)
                found = 1;
            else
                c = i;
            i = c + 1;
        } while (i < count);
    }
    return found;  // src: GUESS (low)
}

// sub_14022c310  name: InventoryChanges::AddItem  // src: LE_MAP (?AddItem@InventoryChanges@@QAEXPAVTESBoundObject@@PAVExtraDataList@@HPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.7, gap 7.4)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14022c310 -- add `count` (a4, default 1) of base form a2 to the changes container `this`
//   (this[0] = list of entry records {baseForm, extraListHead, count@+0x10}; this[1] = owner ref;
//   +0x10/+0x14 float pair, +0x18/+0x19 flag bytes), optionally with a caller-supplied extra-data
//   list a3 (0x20 object; one is created when a3 is null). Looks up / creates the entry for a2,
//   merges the extra list into the entry's list, prunes an emptied entry and fires change records
//   through sub_140241aa0()/sub_1402411a0 when the owner is an actor (0x3e). TLS alloc-tag 0x62.
void InventoryChanges::AddItem(TESForm* baseForm /* src: GUESS (high) */, void** extraList /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, TESObjectREFR* fromRef /* src: GUESS (low) */) {
    SKD_FN(14022c310);
    TagScope_14022c310 tag(0x62);
    this->changed = true;
    int prevCount = 0;  // src: GUESS (medium)
    TESObjectREFR* owner = this->owner;
    TESObjectREFR* actorOwner = (owner->formType == 0x3e) ? owner : 0;  // actor owner (src: GUESS (low))

    void** extra = extraList;  // src: GUESS (low)
    if (!extraList) {
        void* m = mmAlloc(0x20);
        extra = m ? (void**)ExtraDataList_ctor(m) : 0;
    }
    if (extra)
        BaseExtraList_GetExtraByType_0x6a(extra);

    int addCount = 1;  // src: GUESS (medium)
    if (count) addCount = count;

    // find existing entry for baseForm
    Struct_14022c310_entry* entry = 0;  // src: GUESS (medium)
    {
        clib::BSSimpleList<InventoryEntryData*>* n = this->entryList;
        char go = 1;
        if (n) {
            while (go) {
                if (n->item && n->item->object == (TESBoundObject*)baseForm)
                    go = 0;
                else
                    n = n->next;
                if (!n) break;
            }
            if (n) entry = (Struct_14022c310_entry*)n->item;
        }
    }

    if ((baseForm->formFlags & 0x400000) != 0 ||
        (extra && ExtraDataList_HasExtra((BaseExtraList*)extra, 0x9f)))
        this->UpdateUniqueIDForExtra((BaseExtraList*)extra, 0, baseForm);
    if (extra) {
        PlayerCharacter* g = g_pPlayer;
        if (ExtraDataList_GetOwner(extra) == ((void*)g) && this->owner == g_pPlayer)
            ExtraDataList_RemoveOwnership(extra);
    }

    {
        char* o = (char*)this->owner;
        Struct_14022c310_act* act = (Struct_14022c310_act*)((o && o[0x1a] == 0x3e) ? o : 0);
        if (fromRef && act) {
            AIProcess* actorProcess = (AIProcess*)act->actorProcess;
            if (actorProcess) {
                InventoryEntryData* pl = AIProcess_GetBothHands(actorProcess);
                if (pl && ((char*)baseForm) == (char*)((void**)pl)[0]) {
                    if (baseForm->formType == 0x29) {
                        InventoryEntryData* x = AIProcess_GetCurrentWeapon(actorProcess, 1);
                        InventoryEntryData* y = actorProcess->GetCurrentWeapon(0);
                        if (x) x->countDelta += addCount;
                        if (y) y->countDelta += addCount;
                    }
                    pl->countDelta += addCount;
                    if (entry && ItemChange_GetWorn(entry)) {
                        BaseExtraList* e = InventoryEntryData_GetWornExtra(entry, 0);
                        if (e)
                            ExtraDataList_SetCount(e, ExtraDataList_GetCount_648f0(e) + (short)addCount);
                    } else {
                        if (!extra) {
                            void* m = MemoryManager_Allocate_0b9f0(0x20);
                            extra = m ? (void**)ExtraDataList_ctor(m) : 0;
                        }
                        ExtraDataList_SetWorn(extra, true, 0);
                    }
                }
            }
        }
    }

    if (extra) {
        int handleTag, s84;
        char handleBytes[8];
        if (*ExtraDataList_GetContainerReferenceHandle(extra, &handleTag)) {
            int* r = ExtraDataList_GetContainerReferenceHandle(extra, &s84);
            Struct_14022c310_ref* ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(r, &ref);
            if (ref) {
                TESObjectREFR* o = this->owner;
                if (o)
                    ExtraDataList_SetReferenceHandle(&ref->extraList, o->GetHandle((unsigned*)handleBytes));
            }
            if (ref) {
                // release: lock dec of the refcount at +0x28; low 10 bits zero -> vtbl[1](this+0x20)
                if ((_InterlockedDecrement((volatile long*)&ref->refCount) & 0x3ff) == 0)
                    ((NiRefObject*)&ref->refBase)->DeleteThis();
            }
        }
    }

    if (!entry) {
        // ---- no entry yet: create one ----
        if (extra && !*(void**)&((ExtraDataList*)extra)->_extraData.data) {
            if (extra != extraList) freeExtra(extra);
            extra = 0;
        }
        void* m = mmAlloc(0x18);
        entry = (Struct_14022c310_entry*)(m ? (void**)InventoryEntryData_ctor(m, baseForm, addCount) : 0);
        void** lst = (void**)((InventoryEntryData*)entry)->extraLists;
        if (!lst) {
            lst = newHeadPool();
            *(void**)&((InventoryEntryData*)entry)->extraLists = lst;
        }
        if (extra) pushFront(lst, extra);
        InventoryChanges_AddChangeItem(this, entry, 1);
        goto L92;
    }

    prevCount = entry->countDelta;
    if (prevCount <= 0) {
        if (!extra) goto L160;
        if (!ExtraDataList_GetOwner(extra)) {
            Struct_14022c310_v68* l = (Struct_14022c310_v68*)((InventoryEntryData*)entry)->extraLists;
            if (l && BSSimpleList_CountItems(l) && ExtraDataList_HasLeveledItem(l->item)) {
                Struct_14022c310_v68* chainCopy = (Struct_14022c310_v68*)((InventoryEntryData*)entry)->extraLists;
                ExtraDataList_SetCount(chainCopy->item, ExtraDataList_GetCount_648f0((BaseExtraList*)(chainCopy->item)) + (short)addCount);
                goto L144;
            }
        }
    }
    if (!extra) goto L160;
    {
        InventoryEntryData* entryChain = (InventoryEntryData*)((InventoryEntryData*)entry)->extraLists;
        if (entryChain) {
            char matchPending = 1;
            for (;;) {
                TESBoundObject* listNode = entryChain->object;
                if (!listNode) break;
                if (!matchPending) break;
                if (ExtraDataList_CompareListForContainer(extra, listNode, 0) || ExtraDataList_CompareListForContainer(listNode, extra, 0)) {
                    entryChain = (InventoryEntryData*)entryChain->extraLists;
                    if (!entryChain) break;
                    continue;
                }
                ExtraDataList_SetCount(listNode, ExtraDataList_GetCount_648f0((BaseExtraList*)listNode) + (short)addCount);
                if (!listNode->sourceFiles.array) {
                    listRemove<ExtraDataList_dtor_c6f30>((void**)((InventoryEntryData*)entry)->extraLists, listNode);
                    freeExtra(listNode);
                }
                // merged into an existing list: retail re-enters the loop on the same node
                // with the flag cleared, which ends it
                matchPending = 0;
                break;
            }
            if (matchPending) {
                if (*(void**)&((ExtraDataList*)extra)->_extraData.data) {
                    pushFront((void**)((InventoryEntryData*)entry)->extraLists, extra);
                    goto L160;
                }
            } else {
                if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->barterMenu)) goto L160;
            }
            goto L144;
        } else if (*(void**)&((ExtraDataList*)extra)->_extraData.data) {
            void** lst = newHeadGen();
            *(void**)&((InventoryEntryData*)entry)->extraLists = lst;
            pushFront(lst, extra);
        }
        goto L160;
    }

L144:
    if (extra != extraList) freeExtra(extra);
    extra = 0;

L160: {
    int baseCount = 0;
    TESContainer* ctx;
    if (this->owner && (ctx = this->owner->GetContainer()) != 0)
        baseCount = TESContainer_GetObjectCount(ctx, baseForm);
    int combinedCount;
    if (entry->countDelta >= 0 || baseCount > 0) {
        if (((char*)((void**)entry)[0])[0x1a] == 0x2a) {
            InventoryEntryData* scanNode = (InventoryEntryData*)((InventoryEntryData*)entry)->extraLists;
            if (scanNode) {
                while (scanNode->object) {
                    if (ExtraDataList_IsWorn((BaseExtraList*)(scanNode->object), 1, 0)) {
                        InventoryEntryData* wornScan = (InventoryEntryData*)((InventoryEntryData*)entry)->extraLists;
                        BaseExtraList* wornExtra = 0;
                        do {
                            if (!wornScan) break;
                            BaseExtraList* wornEntry = (BaseExtraList*)(wornScan->object);
                            if (!wornEntry) break;
                            if (((ExtraDataList*)wornEntry)->IsWorn(0, 0)) wornExtra = wornEntry;
                            wornScan = (InventoryEntryData*)wornScan->extraLists;
                        } while (!wornExtra);
                        if (ExtraDataList_HasExtra(wornExtra, 0x24)) {
                            unsigned short updatedCount = *(unsigned short*)&entry->countDelta + addCount;
                            ExtraDataList_SetCount(InventoryEntryData_GetWornExtra(entry, 0), updatedCount);
                        }
                        break;
                    }
                    scanNode = (InventoryEntryData*)scanNode->extraLists;
                    if (!scanNode) break;
                }
            }
        }
        combinedCount = addCount + entry->countDelta;
        entry->countDelta = combinedCount;
    } else {
        entry->countDelta = addCount;
        combinedCount = addCount;
    }
    void** lst = (void**)((InventoryEntryData*)entry)->extraLists;
    if (lst && !*(void**)&((clib::BSSimpleList<ExtraDataList*>*)lst)->next && !lst[0] && !combinedCount) {
        if (actorOwner) {
            ChangeRec r;
            r.a = actorOwner;
            r.b = entry;
            r.c = 0;
            r.d = prevCount;
            BSTEventSource_T_SendEvent_411a0(Inventory_GetEventSource(), &r);
        }
        listRemove<InventoryChanges_EntryList_dtor>((void**)this->entryList, entry);
        InventoryEntryData_dtor(entry);
        operator_delete_sized(entry, 0x18);
        entry = 0;
    }
}

L92:
    this->armorWeight = this->totalWeight;
    this->totalWeight = -1.0f;
    {
        char* o = (char*)this->owner;
        if (o) {
            Struct_14022c310_act* act = (Struct_14022c310_act*)((o[0x1a] == 0x3e) ? o : 0);
            if (act) act->cachedWeight = 0xbf800000;
        }
    }
    if (!extraList && extra && !*(void**)&((ExtraDataList*)extra)->_extraData.data) {
        freeExtra(extra);
        extra = 0;
    }
    if (!this->isInitializingLeveledItems) {
        this->SendContainerChangedEvent((BaseExtraList*)extra, fromRef, baseForm, addCount);
        if (actorOwner && entry) {
            ChangeRec r;
            r.a = actorOwner;
            r.b = entry;
            r.c = entry->countDelta;
            r.d = prevCount;
            BSTEventSource_T_SendEvent_411a0(Inventory_GetEventSource(), &r);
        }
    }
}

// sub_14022d220  name: InventoryChanges::RemoveEntry  // src: GUESS (confidence: medium) (walks a linked list for a payload whose first qword matches key, unlinks it, then frees node and pay)
// Removes the list node whose payload's first qword equals the key; frees node and payload.
long long* InventoryChanges::RemoveEntry(long long key /* src: GUESS (medium) */) {
    SKD_FN(14022d220);
    long long payload;  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* head;  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* node;  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* second;  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* cur;  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* prev;  // src: GUESS (medium)
    unsigned char keepSearching;  // src: GUESS (medium)
    TESObjectREFR* owner;  // src: GUESS (medium)
    owner = this->owner;
    if (owner)
        owner->AddChange(0x20);
    head = this->entryList;
    node = this->entryList;
    keepSearching = 1;
    if (this->entryList) {
        while (keepSearching) {
            if (node->item && *(long long*)node->item == key)
                keepSearching = 0;
            else
                node = node->next;
            if (!node)
                return (long long*)node;  // src: GUESS (low)
        }
        if (node) {
            payload = (long long)node->item;
            if (payload) {
                second = head->next;
                if (!second && !head->item)
                    goto LABEL_25;
                cur = this->entryList;
                prev = this->entryList;
                while ((long long)cur->item != payload) {
                    prev = cur;
                    cur = cur->next;
                    if (!cur)
                        goto LABEL_25;
                }
                if (cur == head) {
                    if (!second) {
                        head->item = 0;
                    LABEL_25:
                        InventoryEntryData_dtor((Owner*)payload);
                        return (long long*)((void* (*)(long long, unsigned))operator_delete_sized)(payload, 0x18);
                    }
                    head->next = second->next;
                    head->item = second->item;
                    second->next = 0;
                    cur = second;
                } else {
                    prev->next = cur->next;
                    cur->next = 0;
                }
                ((void* (*)(char* self, unsigned flags))InventoryChanges_EntryList_dtor)((char*)cur, 1);
                goto LABEL_25;
            }
        }
    }
    return (long long*)node;  // src: GUESS (low)
}

// sub_14022d340  name: InventoryChanges::AddContainerItems  // src: GUESS (confidence: medium) (walks TESContainer entries, adds each form to inv via sub_14022c310, expands leveled lists type 0x35)
// sub_14022d340 -- InventoryChanges: walk a2's pointer list (u32 count at +0x10, entries at +8). Each entry
// {i32 count +0, TESForm* +8, ExtraDataList* +0x10}. Non-container forms (type != 0x35) get a fresh ExtraDataList
// (0x20 bytes) built from the entry's list and a3, then sub_14022c310. Container forms (type 0x35) expand into
// a scrap array of 0x28-byte records (sub_1401e90f0) that are fed to sub_14022d5e0.
void InventoryChanges::AddContainerItems(TESContainer* container /* src: GUESS (high) */, TESQuest* extraSource /* src: GUESS (low) */, int aux /* src: GUESS (low) */) {
    SKD_FN(14022d340);
    if (!container) return;
    unsigned count = container->numContainerObjects;  // src: GUESS (medium) entry count
    ContainerObject** entry = container->containerObjects;  // src: GUESS (medium) iterator over entries
    if (!count) return;
    u64 remaining = count;  // src: GUESS (medium) loop counter
    do {
        Struct_14022d340_ent* ent = (Struct_14022d340_ent*)*entry;  // src: GUESS (medium) current entry
        if (ent) {
            char* extra = (char*)ent->extraData;  // src: GUESS (medium) entry ExtraDataList
            int num = ent->count;  // src: GUESS (medium) signed entry count
            TESForm* form = (TESForm*)ent->form;  // src: GUESS (medium) entry form
            if (form) {
                if (form->formType != 0x35) {
                    BaseExtraList* list = nullptr;  // src: GUESS (medium) built ExtraDataList
                    if (extra) {
                        if (ContainerItemExtra_IsDefault(extra)) extra = nullptr;
                    }
                    if (extra || extraSource) {
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        ExtraDataList* memBlock = (ExtraDataList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) raw 0x20-byte allocation [retyped memBlock -> ExtraDataList: GUESS (confidence: medium), read off the code]
                        if (memBlock) memBlock = (ExtraDataList*)memBlock->Construct();
                        list = (BaseExtraList*)memBlock;
                        if (extra) ContainerItemExtra_AddToExtraDataList((char**)extra, memBlock, nullptr);
                        if (extraSource) list->SetFromAlias(extraSource, aux);
                    }
                    this->AddItem(form, (void**)list, num, 0);
                } else {
                    ScrapArray arr;  // src: GUESS (medium) scrap array of 0x28-byte records
                    arr.allocator = nullptr;
                    arr.data = nullptr;
                    arr.capacity = 0;
                    arr.size = 0;
                    BSTArrayBase_ctor((char*)&arr.size);
                    void* functor[2];  // src: GUESS (medium) allocator functor and array pointer
                    functor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    functor[1] = &arr;
                    BSTArrayBase_InitialReserve(&arr.size, functor, 0x10, 0x28);
                    functor[0] = BSTArrayBase_IAllocatorFunctor_vftable;

                    unsigned short idx = 0;  // src: GUESS (medium) actor base index
                    TESObjectREFR* owner = this->owner;
                    if (owner) {
                        TESObjectREFR* actorRef = nullptr;  // src: GUESS (medium) owner when it is an actor
                        if (owner->formType == FormType::kActorCharacter) actorRef = owner;
                        Struct_14022d340_refObj* refObj = (Struct_14022d340_refObj*)(actorRef ? (char*)owner->data.objectReference : nullptr);  // src: GUESS (low) object reference of actor
                        if (refObj)
                            idx = TESActorBaseData_func(&refObj->actorBaseData);
                        else
                            idx = owner->GetCalcLevel(true);
                    }
                    unsigned absn = num;  // src: GUESS (medium) absolute entry count
                    if ((int)absn < 0) absn = -(int)absn;
                    TESLeveledList_CalculateCurrentFormList(&((Struct_14022d340_form*)form)->leveledList, idx, absn, (long long)&arr, 0, 1);
                    for (unsigned i = 0; i < arr.size; ++i) {  // src: GUESS (high) loop index
                        Struct_14022d340_rec* rec = (Struct_14022d340_rec*)&((Struct_14022d340_data_el*)arr.data)[(unsigned long long)i];  // src: GUESS (medium) scrap record
                        this->AddAliasContainerObject((char*)rec->form, rec->count, (char*)&rec->extraData, extraSource, aux);
                    }
                    if (arr.data) {
                        BSScrapArrayAllocator_Deallocate(&arr);
                        arr.size = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&arr.size);
                }
            }
        }
        ++entry;
        --remaining;
    } while (remaining);
}

// sub_14022d5e0  name: InventoryChanges::AddAliasContainerObject  // src: LE_MAP (?AddAliasContainerObject@InventoryChanges@@QAEXPAVTESBoundObject@@HPAVContainerItemExtra@@PAVTESQuest@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 4.1)
// Recursive scrap-array walk / node dispatch (sub_14022d5e0).
void InventoryChanges::AddAliasContainerObject(char* formData /* src: GUESS (low) */, int count /* src: GUESS (low) */, char* extraSrc /* src: GUESS (low) */, TESQuest* aliasData /* src: GUESS (low) */, int aliasFlags /* src: GUESS (low) */) {
    SKD_FN(14022d5e0);
    if (!formData)
        return;
    if (((Struct_14022d5e0_formData*)formData)->formType == 0x35) {
        // ONE scrap array object at retail rsp0-0x50 (room 0x28): sizeArr (its size, via sub_140ce0970) is at +0x18;
        // sub_1401e90f0 -> sub_1401e98e0 reads/grows the size at +0x18
        struct {
            ScrapArray_14022d5e0 a;
            int sz[4];
        } arr = {};
        ScrapArray_14022d5e0& scrapArr = arr.a;  // src: GUESS (medium)
        int(&sizeArr)[4] = arr.sz;  // src: GUESS (medium)
        // the allocator functor is ONE {vtable, array} pair (retail stores &scrapArr at functor+8; the separate
        // locals were split in the decompile, so the reserve callee read functor+8 from an unrelated slot)
        void* allocFunctor[2];  // src: GUESS (medium)
        BSTArrayBase_ctor((char*)sizeArr);
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor[1] = &scrapArr;
        ((char (*)(void* /*unused*/, void*** obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(sizeArr, (void***)allocFunctor, 0x10, 0x28);
        allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        TESObjectREFR* owner = (TESObjectREFR*)*(char**)&this->owner;  // src: GUESS (high)
        unsigned short baseType = 0;  // src: GUESS (low)
        if (owner) {
            TESObjectREFR* ownerCandidate = 0;  // src: GUESS (low)
            if (owner->formType == 0x3e)
                ownerCandidate = this->owner;
            Struct_14022d5e0_objRef* objRef = 0;  // src: GUESS (low)
            if (ownerCandidate)
                objRef = (Struct_14022d5e0_objRef*)*(char**)&owner->data.objectReference;
            if (objRef) {
                baseType = TESActorBaseData_func(&objRef->actorBaseData);
            } else {
                baseType = owner->GetCalcLevel(true);
            }
        }
        TESLeveledList_CalculateCurrentFormList((long long*)(((Struct_14022d5e0_formData*)formData)->leveledList), baseType,
                                                count < 0 ? -count : count,
                                                (long long)&arr, 0, 1);
        for (unsigned i = 0; i < (unsigned)sizeArr[0]; ++i) {
            Struct_14022d5e0_elem* elem = (Struct_14022d5e0_elem*)ARRAY_ELEMENT(Struct_14022d5e0_data_el, scrapArr.data, i);
            this->AddAliasContainerObject((char*)elem->form, elem->count, scrapArr.data + 0x10 + 0x28 * i, aliasData, aliasFlags);
        }
        if (scrapArr.data) {
            BSScrapArrayAllocator_Deallocate(&scrapArr);
            sizeArr[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(sizeArr);
        return;
    }
    Struct_140155ef0* extraEntry = (Struct_140155ef0*)extraSrc;  // src: GUESS (low)
    if (extraSrc && ((char (*)(void* p))ContainerItemExtra_IsDefault)(extraSrc))
        extraEntry = 0;
    long long extraListPtr = 0;  // src: GUESS (medium)
    if (extraEntry || aliasData) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BaseExtraList* allocated = (BaseExtraList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (allocated)
            extraListPtr = (long long)((ExtraDataList*)allocated)->Construct();
        else
            extraListPtr = 0;
        if (extraEntry)
            ContainerItemExtra_AddToExtraDataList((char**)extraEntry, (void*)extraListPtr, 0);
        if (aliasData)
            ((void (*)(long long a, TESQuest* b, int c))BaseExtraList_SetFromAlias)(extraListPtr, aliasData, aliasFlags);
    }
    this->AddItem((TESForm*)formData, (void**)extraListPtr, count, 0);
}

// sub_14022d840  name: InventoryChanges::RemoveNonAliasItems  // src: LE_MAP (?RemoveNonAliasItems@InventoryChanges@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.4 above the next one)
// sub_14022d840 -- prune the entry list of a changes container: walk this[0] (list of entry
//   records {baseForm, extraListHead, count}); for each entry look through its extra-list list for
//   one whose referenced object (resolved via sub_140164c80/sub_14017ed00) passes the keep test
//   (sub_1401639a0, or a locked sub_1401573e0(ref+0x70, 0x88)); entries with no keeper are unlinked
//   from the list and destroyed (sub_140228110 + free 0x18).
void InventoryChanges::RemoveNonAliasItems() {
    SKD_FN(14022d840);
    Struct_14022d840_entry* entry = (Struct_14022d840_entry*)this->entryList;  // src: GUESS (medium) (first list node)
    Struct_14022d840_entry* lastKept = 0;  // src: GUESS (medium) (last node kept, used for unlinking)
    while (entry) {
        if (!entry->next && !entry->item)
            return;
        char keepFound = 0;  // src: GUESS (medium) (set once a keeper is found)
        Struct_14022d840_record* record = (Struct_14022d840_record*)entry->item;  // src: GUESS (medium) (entry record {baseForm, extraListHead, count})
        Struct_14022d840_entry* extraNode = (Struct_14022d840_entry*)record->extraNode;  // src: GUESS (medium) (head of extra-list)
        bool keep = false;  // src: GUESS (medium)
        if (extraNode) {
            do {
                if (!extraNode->next && !extraNode->item)
                    break;
                if (keepFound)
                    break;
                char resolveBuf[8];  // src: GUESS (low) (out-buffer for sub_140164c80)
                int* resolved = ExtraDataList_GetContainerReferenceHandle(extraNode->item, resolveBuf);  // src: GUESS (low)
                Struct_14022d840_ref* ref = 0;  // src: GUESS (medium) (resolved referenced object)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(resolved, &ref);
                char keepByTest = ExtraDataList_GetTransCellCount(extraNode->item);  // src: GUESS (medium)
                if (keepByTest) {
                    keepFound = 1;
                } else if (ref) {
                    char* lk = (char*)&ref->extraListLock;  // src: GUESS (medium) (lock object inside ref)
                    BSReadWriteLock_LockForRead(lk);
                    bool locked = BaseExtraList_HasExtra(&ref->extraList, 0x88) != 0;  // src: GUESS (low)
                    if (lk) BSReadWriteLock_UnlockForRead(lk);
                    keepFound = locked ? 1 : 0;
                } else {
                    keepFound = 0;
                }
                extraNode = (Struct_14022d840_entry*)extraNode->next;
                if (ref && (_InterlockedDecrement((volatile long*)&ref->refCount) & 0x3ff) == 0)
                    ((NiRefObject*)&ref->refBase)->DeleteThis();
            } while (extraNode);
            keep = keepFound != 0;
        }
        if (keep) {
            lastKept = entry;
            entry = (Struct_14022d840_entry*)entry->next;
            continue;
        }
        // unlink the entry node (record) from the entry list
        if (lastKept) {
            Struct_14022d840_entry* second = (Struct_14022d840_entry*)lastKept->next;  // src: GUESS (medium) (node after lastKept)
            if (second || lastKept->item) {
                Struct_14022d840_entry* cur = lastKept;  // src: GUESS (medium) (search cursor)
                Struct_14022d840_entry* prev = lastKept;  // src: GUESS (medium) (node before cur)
                bool found = true;  // src: GUESS (medium)
                while (cur->item != record) {
                    prev = cur;
                    cur = (Struct_14022d840_entry*)cur->next;
                    if (!cur) {
                        found = false;
                        break;
                    }
                }
                if (found) {
                    if (cur == lastKept) {
                        if (second) {
                            lastKept->next = second->next;
                            lastKept->item = second->item;
                            second->next = 0;
                            InventoryChanges_EntryList_dtor(second, 1);
                        } else {
                            lastKept->item = 0;
                        }
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                        InventoryChanges_EntryList_dtor(cur, 1);
                    }
                }
            }
            entry = (Struct_14022d840_entry*)lastKept->next;
        } else {
            Struct_14022d840_entry* next = (Struct_14022d840_entry*)entry->next;  // src: GUESS (medium) (next node, becomes new head)
            if (next) {
                entry->next = next->next;
                entry->item = next->item;
                next->next = 0;
                next->item = 0;
                operator_delete_sized(next, 0x10);
            } else {
                entry->item = 0;
            }
        }
        InventoryEntryData_dtor(record);
        operator_delete_sized(record, 0x18);
    }
}

// sub_140230bf0  name: InventoryChanges::HasMatchingOwnerEntry  // src: GUESS (confidence: low) (searches list by ref's objectReference key, then scans sub-list for a value matching sub_1402f60c0re)
// sub_140230bf0: search list at *a1 for key match on a2+0x40, then scan its sub-list for a value matching sub_1402f60c0(a2) result.
__int64 InventoryChanges::HasMatchingOwnerEntry(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140230bf0);
    Struct_140230bf0* node = (Struct_140230bf0*)this->entryList;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    TESBoundObject* matchEntry = 0;  // src: GUESS (medium)
    unsigned wantedValue;  // src: GUESS (low)
    alignas(8) char handleBuf[4];  // sub_140164c80 stores a dword handle
    Struct_140230bf0_node* subNode;  // src: GUESS (medium)
    unsigned* valPtr;  // src: GUESS (low)
    if (!this->entryList)
        return 0;
    do {
        if (!node->next && !node->item)
            break;
        if (matchEntry)
            goto LABEL_9;
        matchEntry = (TESBoundObject*)node->item;
        if (*(unsigned long long*)node->item != (unsigned long long)ref->data.objectReference) {
            node = node->next;
            matchEntry = 0;
        }
    } while (node);
    if (!matchEntry)
        return 0;
LABEL_9:
    ref->GetHandle(&wantedValue);
    subNode = (Struct_140230bf0_node*)matchEntry->sourceFiles.array;
    if (!subNode)
        return 0;
    do {
        if (!subNode->next && !subNode->extraList)
            break;
        if (found)
            break;
        valPtr = ((unsigned* (*)(void* a, unsigned* out))ExtraDataList_GetContainerReferenceHandle)((void*)subNode->extraList, (unsigned*)handleBuf);
        if (*valPtr == wantedValue)
            found = 1;
        else
            subNode = (Struct_140230bf0_node*)subNode->next;
    } while (subNode);
    return found;  // src: GUESS (low)
}

// sub_140230cc0  name: InventoryChanges::RemoveReference  // src: LE_MAP (?RemoveReference@InventoryChanges@@QAE_NPAVTESObjectREFR@@0_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 10.6)
// sub_140230cc0 -- two-level lookup: find the first outer-list node whose item's key (*item == obj+0x40),
// then in its inner list the first item whose sub_140164c80 value equals obj's id; if found, dispatch
// sub_14022da70 with mode 4 (arg3 set) or flag?3:0.
bool InventoryChanges::RemoveReference(TESObjectREFR* obj /* src: GUESS (medium) (reference whose key and id are matched) */, Actor* forceMode /* src: GUESS (medium) (nonzero forces RemoveItem mode 4) */, char wantAlt /* src: GUESS (low) (selects RemoveItem mode 3 when forceMode is zero) */) {
    SKD_FN(140230cc0);
    Struct_140230bf0* outer = (Struct_140230bf0*)this->entryList;  // src: GUESS (medium) (outer list head of the container)
    Opaque_140230cc0_inner* inner = 0;  // src: GUESS (low) (scratch slot reset while scanning outer)
    Opaque_140230cc0_hit* hit = 0;  // src: GUESS (medium) (first inner item whose id matches)
    Struct_140230cc0_in* it = 0;  // src: GUESS (medium) (outer node whose key matches obj)
    int formKey[4];  // src: GUESS (medium) (id produced by sub_1402f60c0)
    char buf[16];  // src: GUESS (low) (out-buffer passed to RemoveItem)
    if (outer != 0) {
        do {
            if ((long long)outer->next == 0 && outer->item == nullptr) break;
            if (it != 0) goto second;
            it = (Struct_140230cc0_in*)outer->item;
            if (it->hit != (long long)obj->data.objectReference) {
                it = (Struct_140230cc0_in*)inner;
                outer = outer->next;
            }
        } while (outer != 0);
        if (it != 0) {
        second:
            obj->GetHandle((unsigned*)formKey);
            Struct_140230cc0_in* in = (Struct_140230cc0_in*)it->next;  // src: GUESS (medium) (inner list cursor)
            if (in == 0) return false;
            do {
                if (in->next == 0 && in->hit == 0) break;
                if (hit != 0) goto fire;
                int* idPtr = ExtraDataList_GetContainerReferenceHandle((void*)in->hit, buf);  // src: GUESS (medium) (id of the inner item)
                if (*idPtr == formKey[0]) {
                    hit = (Opaque_140230cc0_hit*)in->hit;
                } else {
                    in = (Struct_140230cc0_in*)in->next;
                }
            } while (in != 0);
            if (hit == 0) return false;
        fire:
            int mode;  // src: GUESS (medium) (RemoveItem mode: 4 forced, else flag?3:0)
            if (forceMode != 0)
                mode = 4;
            else
                mode = (-(wantAlt != 0)) & 3;
            this->RemoveItem((unsigned*)buf, (char*)this->owner, (char*)*(long long*)&obj->data.objectReference, 1, mode, (char*)hit, (char*)forceMode, 0, 0);
            return true;
        }
    }
    return false;
}

// sub_1402310f0  name: InventoryChanges::SendItemChangeEvents  // src: GUESS (confidence: medium) (Dispatches item-change records to ScriptEventSourceHolder hubs, then releases a shared ref; the call)
// sub_1402310f0: flag-gated record dispatch to two hubs, then release of *a2 shared-ref control block.
void InventoryChanges::SendItemChangeEvents(long long* sharedRef /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, int actionCode /* src: GUESS (low) */, BaseExtraList* handle /* src: GUESS (low) */, bool useHubA /* src: GUESS (low) */) {
    SKD_FN(1402310f0);
    SharedRel g{sharedRef};
    if (((pSaveLoadGame->globalFlags) & 2) == 0) {
        int refFormId = 0;  // src: GUESS (low) form id read from the shared ref's object
        Struct_1402310f0_p* p = (Struct_1402310f0_p*)*sharedRef;
        if (p)
            refFormId = p->refFormId;
        int formId = form->formID;  // src: GUESS (medium) form->formID
        unsigned short recordFlags[2];  // src: GUESS (low) out param of GetExtraRecordIdAndCount
        int recordCount;  // src: GUESS (low) out param of GetExtraRecordIdAndCount
        recordFlags[0] = 0;
        recordCount = 0;
        if (useHubA) {
            int ctxFormId = this->owner->formID;  // src: GUESS (low) form id from this owner
            char* holder = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) ScriptEventSourceHolder singleton
            R5 changeRec;  // src: GUESS (low) item-change event payload
            changeRec.a = ctxFormId;
            changeRec.b = 0;
            changeRec.c = formId;
            changeRec.d = actionCode;
            changeRec.e = refFormId;
            changeRec.f = 0;
            BSTEventSource_SendEvent_413e0(holder + 0x318, &changeRec);
        }
        if (handle) {
            ExtraDataList_GetUniqueID(handle, recordFlags, (unsigned*)&recordCount);
            if (recordFlags[0]) {
                ExtraDataList_SetUniqueID(handle, 0, 0);
                int recordCount2 = recordCount;  // src: GUESS (low) count from GetExtraRecordIdAndCount
                unsigned short recordId = recordFlags[0];  // src: GUESS (low) record id from GetExtraRecordIdAndCount
                char* holder = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) ScriptEventSourceHolder singleton
                R3 hubRec;  // src: GUESS (low) hub record payload
                hubRec.a = recordCount2;
                hubRec.b = refFormId;
                hubRec.c = formId;
                hubRec.d = recordId;
                hubRec.e = 0;
                ListenerHub_Dispatch((Hub*)(holder + 0x10d8), (long long)&hubRec);
            }
        }
        if (!useHubA) {
            int ctxFormId2 = this->owner->formID;  // src: GUESS (low) form id from this owner
            char* holder = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) ScriptEventSourceHolder singleton
            R5 changeRec2;  // src: GUESS (low) item-change event payload
            changeRec2.a = ctxFormId2;
            changeRec2.b = 0;
            changeRec2.c = formId;
            changeRec2.d = actionCode;
            changeRec2.e = refFormId;
            changeRec2.f = 0;
            BSTEventSource_SendEvent_413e0(holder + 0x318, &changeRec2);
        }
    }
}

// sub_140231280  name: InventoryChanges::AddWorn  // src: LE_MAP (?AddWorn@InventoryChanges@@QAEXPAVTESBoundObject@@HPAVActor@@PAVExtraDataList@@_N33@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 6.1)
// sub_140231280 -- remove `count` (a3) of base form a2 from the changes container `this`
//   (this[0] = list of entry records {baseForm, extraListHead, count@+0x10}; this[1] = owner ref;
//   +0x10/+0x14 float pair), taking the extra-data list a5 if given. Works out how many of the item
//   remain (owner's equipped count + entry count minus the lists' counts), picks / splits the extra
//   list that is being removed (v26), creates the entry / list when needed, then mirrors the removal
//   into the actor a4's equipped-item bookkeeping (a4+0xF8) according to the form type
//   (0x1A, 0x1F, 0x29 ammo-like, 0x2A) and notifies the actor. TLS alloc-tag 0x62.
void InventoryChanges::RemoveItem_140231280(TESBoundObject* baseForm /* src: GUESS (high) */, int count /* src: GUESS (high) */, Actor* actor /* src: GUESS (high) */, void** extraList /* src: GUESS (medium) */, unsigned char equipIndex /* src: GUESS (low) */, unsigned char setFlag /* src: GUESS (low) */, char checkFlag /* src: GUESS (low) */) {
    SKD_FN(140231280);
    TagScope_140231280 tag(0x62);
    InventoryEntryData* newRec = 0;  // src: GUESS (medium)

    // ---- find the entry for baseForm ----
    InventoryEntryData* entry = 0;  // src: GUESS (high)
    {
        clib::BSSimpleList<InventoryEntryData*>* node = this->entryList;  // src: GUESS (medium)
        char searching = 1;  // src: GUESS (medium)
        if (node) {
            while (searching) {
                if (node->item && *(void**)node->item == baseForm)
                    searching = 0;
                else
                    node = node->next;  // src: GUESS (low)
                if (!node) break;
            }
            if (node) entry = (InventoryEntryData*)node->item;
        }
    }

    TESObjectREFR* owner = this->owner;
    TESContainer* ownerHandle = owner ? owner->GetContainer() : 0;  // src: GUESS (low)
    int ownerCount = TESContainer_GetObjectCount(ownerHandle, baseForm);  // src: GUESS (medium)
    int remaining = ownerCount;  // src: GUESS (medium)
    if (entry) remaining = ownerCount + entry->countDelta;

    int listedCount = 0;  // src: GUESS (low)
    if (entry) {
        Struct_140231280* listNode = (Struct_140231280*)entry->extraLists;  // src: GUESS (medium)
        if (listNode) {
            int listSum = 0;  // src: GUESS (medium)
            do {
                Opaque_140231280_cand* ext = (Opaque_140231280_cand*)listNode->extraList;  // src: GUESS (low)
                if (!ext) break;
                if (!ExtraDataList_IsInventoryStackable(ext, 1))
                    listSum += (short)((short (*)(void*))ExtraDataList_GetCount_648f0)(ext);
                listNode = listNode->next;
            } while (listNode);
            listedCount = listSum + ItemChange_GetExtraTotalDefaultCount(entry);
        }
    }
    int available = remaining - listedCount;  // src: GUESS (low)

    // ---- choose the extra list being removed (removeList) ----
    void** removeList;  // src: GUESS (medium)
    {
        Struct_140231280* firstList;  // src: GUESS (medium)
        if (entry && (firstList = (Struct_140231280*)entry->extraLists) != 0) {
            if (firstList->extraList && ExtraDataList_HasLeveledItem(firstList->extraList))
                available = ownerCount - listedCount;
            removeList = extraList;
            if (extraList) {
                Struct_140231280* scan = (Struct_140231280*)entry->extraLists;  // src: GUESS (low)
                Struct_140231280* scanNode = scan;  // src: GUESS (low)
                if (scan) {
                    bool found = false;
                    while (scanNode) {
                        if ((void**)scanNode->extraList == extraList) {
                            found = true;
                            break;
                        }
                        scanNode = scanNode->next;
                    }
                    if (!found) {
                        removeList = 0;
                        for (;;) {
                            void** cand = (void**)scan->extraList;  // src: GUESS (low)
                            if (!cand) break;
                            if (!BaseExtraList_differs(cand, extraList)) {
                                removeList = cand;
                                break;
                            }
                            scan = scan->next;
                            if (!scan) break;
                        }
                    }
                } else {
                    removeList = 0;
                }
            }
        } else {
            removeList = extraList;
        }
    }

    char needMore = 1;  // src: GUESS (low)
    void** removedList = 0;  // src: GUESS (medium)

    // ---- decide which path ----
    bool needCreateEntry = false;  // reach L44
    bool gotoNewList = false;  // reach L128
    bool gotoSecondHalf = false;
    if (!removeList && available > 0) {
        if (entry)
            gotoNewList = true;
        else
            needCreateEntry = true;
    } else if (!entry) {
        needCreateEntry = true;
    } else if (InventoryEntryData_GetWornExtra(entry, equipIndex)) {
        gotoSecondHalf = true;
    }

    if (needCreateEntry) {
        void* m = mmAlloc_140231280(0x18);
        entry = (InventoryEntryData*)(m ? (void**)InventoryEntryData_ctor(m, baseForm, 0) : 0);
        Struct_140231280_n* tailNode = (Struct_140231280_n*)this->entryList;  // src: GUESS (medium)
        if (entry) {
            for (Struct_140231280_it* it = (Struct_140231280_it*)tailNode->next; it; it = it->next) tailNode = (Struct_140231280_n*)it;
            if (tailNode->entry) {
                Struct_140231280_n* n = (Struct_140231280_n*)mmAlloc_140231280(0x10);
                if (n) {
                    n->entry = entry;
                    n->next = 0;
                    tailNode->next = n;
                } else
                    tailNode->next = 0;  // src: GUESS (low)
            } else {
                tailNode->entry = entry;
            }
        }
        gotoNewList = true;
    }

    if (gotoSecondHalf) {
        // entry already has a slot record: mirror the whole entry list into the actor ammo slot
        if (checkFlag && ((Struct_140231280_object*)entry->object)->formType == 0x29) {
            InventoryEntryData* ammoSlot = AIProcess_GetCurrentWeapon(actor->currentProcess, equipIndex);  // src: GUESS (medium)
            if (ammoSlot) {
                clearList((void**)ammoSlot->extraLists);
                BSSimpleList_AddHead(ammoSlot->extraLists, entry->extraLists, 0, 0);
                ammoSlot->object = baseForm;
            } else {
                InventoryEntryData* m = (InventoryEntryData*)MemoryManager_Allocate_0b9f0(0x18);
                if (m) newRec = InventoryEntryData_ctor(m, baseForm, count);
                BSSimpleList_AddHead(newRec->extraLists, entry->extraLists, 0, 0);
                void* proc = actor->currentProcess;  // src: GUESS (medium)
                NiAVObject* actor3D = actor->Get3D2();  // src: GUESS (medium)
                if (!AIProcess_SetCurrentWeapon(proc, newRec, equipIndex, actor3D)) {
                    InventoryEntryData_dtor(newRec);
                    operator_delete_sized(newRec, 0x18);
                }
            }
        }
        return;
    }

    if (!gotoNewList) {
        // ---- walk the entry's extra lists, splitting / merging as needed ----
        Struct_140231280* walk = (Struct_140231280*)entry->extraLists;  // src: GUESS (medium)
        if (walk) {
            for (;;) {
                if (!needMore) break;
                removedList = (void**)walk->extraList;
                if (!removeList || removeList != removedList) {
                    if (!removedList || ((char (*)(void*, int, int))ExtraDataList_IsWorn)(walk->extraList, 1, 0) || removeList) {
                        walk = walk->next;
                        if (!walk) break;
                        continue;
                    }
                    bool isAmmoForm = false;  // src: GUESS (low)
                    if (((unsigned short)((short (*)(void*))ExtraDataList_GetCount_648f0)(removedList) == 1) ||
                        ((isAmmoForm = ((char)baseForm->formType == 0x29 && sub_140241120(baseForm) != 0)),  // src: GUESS (low)
                         (short)((short (*)(void*))ExtraDataList_GetCount_648f0)(removedList) <= 1 || (char)baseForm->formType == 0x2a || isAmmoForm /* src: GUESS (low) */)) {
                        removeList = removedList;
                        needMore = 0;
                        continue;
                    }
                    void* m = MemoryManager_Allocate_0b9f0(0x20);
                    removeList = m ? (void**)ExtraDataList_ctor(m) : 0;
                } else {
                    bool isAmmoForm = (char)baseForm->formType == 0x29 && sub_140241120(baseForm) != 0;  // src: GUESS (low)
                    if ((short)((short (*)(void*))ExtraDataList_GetCount_648f0)(removedList) <= 1 || (char)baseForm->formType == 0x2a || isAmmoForm /* src: GUESS (low) */) {
                        ExtraDataList_SetWorn(removedList, true, equipIndex);
                        ExtraDataList_SetCount(removedList, *(unsigned short*)&entry->countDelta);
                        needMore = 0;
                        continue;
                    }
                    void* m = MemoryManager_Allocate_0b9f0(0x20);
                    removeList = m ? (void**)ExtraDataList_ctor(m) : 0;
                }
                // split: move one unit from removedList into the new list removeList
                ExtraDataList_CompareList(removeList, removedList);
                ExtraDataList_SetCount(removeList, 1);
                ExtraDataList_SetCount(removedList, ((short (*)(void*))ExtraDataList_GetCount_648f0)(removedList)-1);
                if (ExtraDataList_GetHotkey(removedList))
                    BaseExtraList_RemoveExtraByType_0x49(removedList);
                needMore = 0;
            }
        }
        // L108
        if (removeList && !ExtraDataList_GetCanNotWear(removeList)) {
            ExtraDataList_SetWorn(removeList, true, equipIndex);
            ExtraDataList_SetCount(removeList, count);
            void** list = (void**)entry->extraLists;  // src: GUESS (medium)
            if (!list) {
                list = newHeadGen_140231280();
                *(void**)&entry->extraLists = list;
            }
            bool has = false;
            for (void** cur = list; cur; cur = (void**)*(void**)&((InventoryEntryData*)cur)->extraLists)
                if ((void**)cur[0] == removeList) {
                    has = true;
                    break;
                }
            if (!has) pushFront_140231280(list, removeList);
            removedList = removeList;
        } else if (needMore) {
            gotoNewList = true;
        }
    }

    if (gotoNewList) {
        // L128: make a fresh extra list for the removed units
        void* m = mmAlloc_140231280(0x20);
        removedList = m ? (void**)ExtraDataList_ctor(m) : 0;
        ExtraDataList_SetWorn(removedList, true, equipIndex);
        if (count > 1)
            ExtraDataList_SetCount(removedList, count);
        void** list = (void**)entry->extraLists;  // src: GUESS (medium)
        if (!list) {
            list = newHeadPool_140231280();
            *(void**)&entry->extraLists = list;
        }
        bool has = false;
        for (void** cur = list; cur; cur = (void**)*(void**)&((InventoryEntryData*)cur)->extraLists)
            if ((void**)cur[0] == removedList) {
                has = true;
                break;
            }
        if (!has && removedList)
            pushFront_140231280(list, removedList);
    }
    if (removedList)
        ExtraCannotWear_ctor(removedList, setFlag);

    // ---- L156: notify the actor and mirror into its equipped-item bookkeeping ----
    actor->AddChange(0x20);
    void* proc = actor->currentProcess;  // src: GUESS (medium)
    if (proc) {
        switch ((char)baseForm->formType) {
        case 0x1a:
            if ((int)((TESObjectARMO*)baseForm)->bipedModelData.armorType == 1) {
                AIProcess_UpdateArmorWorn(proc, actor);
                proc = actor->currentProcess;
            }
            AIProcess_Set3DUpdateFlag(proc, 1);
            break;
        case 0x1f: {
            void** rec1F = (void**)AIProcess_GetEquippedSlotIfType0x1f(proc, equipIndex);  // src: GUESS (medium)
            if (rec1F) {
                void** l = (void**)*(void**)&((InventoryEntryData*)rec1F)->extraLists;
                clearList(l);
                if (removedList) pushFront_140231280(l, removedList);
                rec1F[0] = baseForm;
            } else {
                void* m = MemoryManager_Allocate_0b9f0(0x18);
                rec1F = m ? (void**)InventoryEntryData_ctor(m, baseForm, 0) : 0;
                void** l = (void**)*(void**)&((InventoryEntryData*)rec1F)->extraLists;
                if (removedList) pushFront_140231280(l, removedList);
                if (!AIProcess_SetCurrentTorch(actor->currentProcess, rec1F, equipIndex)) {
                    InventoryEntryData_dtor(rec1F);
                    operator_delete_sized(rec1F, 0x18);
                    rec1F = 0;
                }
            }
            if (!AIProcess_Test3DUpdateFlags(actor->currentProcess, 1) && rec1F)
                TESObjectREFR_AttachTorch(actor, rec1F[0], equipIndex);
            break;
        }
        case 0x29:
            if (checkFlag) {
                void** rec29 = (void**)((InventoryEntryData * (*)(void*, int)) AIProcess_GetCurrentWeapon)(proc, equipIndex);  // src: GUESS (medium)
                if (rec29) {
                    void** l = (void**)*(void**)&((InventoryEntryData*)rec29)->extraLists;
                    clearList(l);
                    if (removedList) pushFront_140231280(l, removedList);
                    rec29[0] = baseForm;
                } else {
                    void* m = MemoryManager_Allocate_0b9f0(0x18);
                    rec29 = m ? (void**)InventoryEntryData_ctor(m, baseForm, count) : 0;
                    void** l = (void**)*(void**)&((InventoryEntryData*)rec29)->extraLists;
                    if (removedList) pushFront_140231280(l, removedList);
                    AIProcess* proc2 = actor->currentProcess;  // src: GUESS (low)
                    NiAVObject* actor3D2 = actor->Get3D2();  // src: GUESS (low)
                    if (!AIProcess_SetCurrentWeapon(proc2, rec29, equipIndex, actor3D2)) {
                        InventoryEntryData_dtor(rec29);
                        operator_delete_sized(rec29, 0x18);
                        rec29 = 0;
                    }
                }
                if ((void*)actor == TESObjectREFR_pPlayerRefr && ((((Struct_140231280_baseForm*)baseForm)->animationType - 7) & 0xfd) == 0)
                    PlayerCharacter_AutoAmmo(g_pPlayer);
                if (rec29 && !ModelLoader_IsReferenceQueued(ModelLoader_pInstance, actor)) {
                    if ((void*)actor != ((char*)g_pPlayer)) {
                        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
                        if (!TaskQueueInterface_ShouldUseTaskQueue() || (void*)actor == tlsBase->backgroundLoadingRef) {
                            if (!AIProcess_Test3DUpdateFlags(actor->currentProcess, 1))
                                TESObjectREFR_AttachWeapon(actor, rec29[0], equipIndex);
                        } else {
                            TaskQueueInterface_QueueAttachWeapon(TaskQueueInterface_pInstance, actor, rec29[0], equipIndex, checkFlag ^ 1);
                        }
                    } else {
                        ((void**)((Struct_140231280_g_pPlayer_h*)g_pPlayer)->queuedWeaponAttachs)[(equipIndex + 2LL * ((Struct_140231280_rec29*)rec29[0])->animationType)] = rec29[0];
                    }
                }
            }
            break;
        case 0x2a: {
            InventoryEntryData* rec2A = ((InventoryEntryData * (*)(void*)) AIProcess_GetBothHands)(proc);  // src: GUESS (medium)
            if (rec2A) {
                void** l = (void**)rec2A->extraLists;
                clearList(l);
                if (removedList) pushFront_140231280(l, removedList);
                rec2A->object = baseForm;
                rec2A->countDelta = count;
            } else {
                void* m = MemoryManager_Allocate_0b9f0(0x18);
                rec2A = (InventoryEntryData*)(m ? (void**)InventoryEntryData_ctor(m, baseForm, 0) : 0);
                void** l = (void**)rec2A->extraLists;
                if (removedList) pushFront_140231280(l, removedList);
                rec2A->countDelta = count;
                if (AIProcess_SetCurrentAmmo(actor->currentProcess, rec2A)) {
                    TESObjectWEAP* equippedWeap = actor->GetCurrentWeapon(0);  // src: GUESS (medium)
                    if (equippedWeap && (char)equippedWeap->weaponData.animationType == 9 && (((Struct_140231280_baseForm*)baseForm)->weaponFlags & 4) == 0) {
                        __declspec(align(8)) char actBuf[0x60];  // src: GUESS (low)
                        BGSKeyword* ctorArg = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x70);  // src: GUESS (low)
                        ActionInput_ctor(actBuf, 2, actor, ctorArg, 0);
                        ActionOutput_ctor(&((TESActionData*)actBuf)->animEvent);
                        ((Struct_140231280_actBuf*)actBuf)->unk58 = 0;
                        *(void**)actBuf = vtbl_1418058f8;
                        TESActionData_Process(actBuf);
                        *(void**)actBuf = vtbl_1418058c0;
                        BSFixedString_Release(&((TESActionData*)actBuf)->targetAnimEvent);
                        BSFixedString_Release(&((TESActionData*)actBuf)->animEvent);
                        ActionInput_dtor_f3900(actBuf);
                    }
                } else {
                    InventoryEntryData_dtor(rec2A);
                    operator_delete_sized(rec2A, 0x18);
                    rec2A = 0;
                }
            }
            if (!AIProcess_Test3DUpdateFlags(actor->currentProcess, 1) && rec2A)
                TESObjectREFR_AttachAmmo(actor, rec2A->object);
            break;
        }
        }
        // L278
        Actor_InitLightingPropertyPtr(actor, TESObjectREFR_Get3D2(actor));
    }

    // L280: reset the float pair and the actor's 0x200 field if owner is type 0x3E
    this->armorWeight = this->totalWeight;
    *(uint32_t*)&this->totalWeight = 0xbf800000;
    {
        TESObjectREFR* o = this->owner;
        if (o) {
            char* act = ((char)o->formType == 0x3e) ? (char*)o : 0;  // src: GUESS (low)
            if (act) *(unsigned*)&((Actor*)act)->equippedWeight = 0xbf800000;
        }
    }
}

namespace remove_worn {

typedef clib::BSSimpleList<ExtraDataList*> ExtraLists;

// Takes an item out of a list. The first node is the list itself: it stays, and takes over what the second one holds.
template <class List, class Item, class FreeNode>
__forceinline void RemoveFrom(List* list, Item item, FreeNode freeNode) {
    List* const second = list->next;
    if (!second && !list->item)
        return;
    List* previous = nullptr;
    List* node = list;
    while (node->item != item) {
        previous = node;
        node = node->next;
        if (!node)
            return;
    }
    if (previous) {
        previous->next = node->next;
        node->next = nullptr;
        freeNode(node);
    } else if (second) {
        list->next = second->next;
        list->item = second->item;
        second->next = nullptr;
        freeNode(second);
    } else {
        list->item = nullptr;
    }
}

__forceinline InventoryEntryData* FindEntry(InventoryChanges* inventory, const TESBoundObject* object) {
    for (auto* node = inventory->entryList; node; node = node->next)
        if (node->item && node->item->object == object)
            return node->item;
    return nullptr;
}
__forceinline void Delete(InventoryEntryData* entry) {
    InventoryEntryData_dtor(entry);
    operator_delete_sized(entry, sizeof(InventoryEntryData));
}
__forceinline void Delete(ExtraDataList* list) {
    ExtraDataList_dtor_57470(list);
    operator_delete_sized(list, 0x20);
}
__forceinline ExtraDataList* FirstListOf(const void* entry) { return ((const InventoryEntryData*)entry)->extraLists->item; }
__forceinline bool HasData(const ExtraDataList* list) { return *(void**)&list->_extraData.data != nullptr; }

// Any of them, or only the given one
__forceinline ExtraDataList* FindWorn(const InventoryEntryData* entry, const ExtraDataList* only, unsigned char isLeft) {
    for (const ExtraLists* node = entry->extraLists; node && node->item; node = node->next)
        if (ExtraDataList_IsWorn((BaseExtraList*)node->item, false, isLeft) && (!only || only == node->item))
            return node->item;
    return nullptr;
}

__forceinline int BipedSlotOf(const TESObjectWEAP* weapon) { return ((const int*)weaponToBipedObject)[(signed char)weapon->weaponData.animationType]; }

__forceinline void TakeOffWeapon(InventoryChanges* inventory, Actor* actor, TESObjectWEAP* weapon, ExtraDataList* worn, bool isOnly, unsigned char isLeft,
                                 InventoryEntryData*& entry) {
    AIProcess* const process = actor->currentProcess;
    InventoryEntryData* const equipped = (InventoryEntryData*)InventoryChanges_GetWornItem((long long*)inventory, BipedSlotOf(weapon), 0, 0, isLeft);
    if (!equipped)
        return;
    if (FirstListOf(equipped) == worn || !isOnly) {
        if (actor == g_pPlayer) {  // src: GUESS (medium): was to be attached later
            auto& queued = g_pPlayer->queuedWeaponAttachs[(signed char)((const TESObjectWEAP*)equipped->object)->weaponData.animationType];
            (isLeft ? queued.leftHandWeapon : queued.rightHandWeapon) = nullptr;
        }
        if (actor->loadedData && TaskQueueInterface_ShouldUseTaskQueue())
            TaskQueueInterface_QueueRemoveWeapon(TaskQueueInterface_pInstance, (char*)actor, weapon, isLeft);
        else
            actor->RemoveWeapon(isLeft ? TESObjectREFR_GetRaceShieldBipedObject((char*)actor) : BipedSlotOf(weapon));
        InventoryEntryData* const current = process->GetCurrentWeapon(isLeft);
        if (current && current->object == weapon) {
            AIProcess_SetCurrentWeapon(process, nullptr, isLeft != 0, nullptr);
            entry = FindEntry(inventory, weapon);  // may be another one now
        }
    }
    Delete(equipped);
}

// Returns if it was heavy armour.
__forceinline bool TakeOff(InventoryChanges* inventory, Actor* actor, TESObjectWEAP* object, ExtraDataList* worn, bool isOnly, unsigned char isLeft,
                           InventoryEntryData*& entry) {
    enum { kArmor = 26,
           kLight = 31,
           kWeapon = 41,
           kAmmo = 42 };  // src: COMMONLIB (FormType)
    AIProcess* const process = actor->currentProcess;
    switch (object->formType) {
    case kArmor: {
        const unsigned int kHeavyArmor = 1;  // src: COMMONLIB (BIPED_MODEL::ArmorType)
        const bool isHeavy = ((const TESObjectARMO*)object)->bipedModelData.armorType == kHeavyArmor;
        AIProcess_Set3DUpdateFlag(process, 1);
        return isHeavy;
    }
    case kLight: {
        const InventoryEntryData* const torch = process->GetEquippedSlotIfType0x1f(isLeft);
        if (torch && FirstListOf(torch) == worn) {
            actor->RemoveTorch(isLeft);
            actor->currentProcess->SetCurrentTorch(nullptr, isLeft);
        }
        break;
    }
    case kWeapon:
        TakeOffWeapon(inventory, actor, object, worn, isOnly, isLeft, entry);
        break;
    case kAmmo: {
        const InventoryEntryData* const ammo = AIProcess_GetBothHands(process);
        if (ammo && FirstListOf(ammo) == worn) {
            TESObjectREFR_RemoveAmmo((char*)actor);
            AIProcess_SetCurrentAmmo(actor->currentProcess, nullptr);
        }
        break;
    }
    }
    return false;
}

__forceinline unsigned int NumDataOf(ExtraDataList* list) {
    void* const lock = &list->_lock;
    BSReadWriteLock_LockForRead(lock);
    const unsigned int count = (unsigned int)BaseExtraList_ItemsInList((char*)list);
    BSReadWriteLock_UnlockForRead(lock);
    return count;
}

// A favorite stands for all of its kind that have nothing special.
__forceinline unsigned short CountOfFavorite(const InventoryEntryData* entry) {
    int numSpecial = 0;
    for (const ExtraLists* node = entry->extraLists; node && node->item; node = node->next)
        if (!ExtraDataList_IsInventoryStackable(node->item, true))
            numSpecial += ExtraDataList_GetCount_648f0((BaseExtraList*)node->item);
    return (unsigned short)(entry->countDelta - numSpecial);
}

__forceinline ExtraDataList* FindSame(const InventoryEntryData* entry, ExtraDataList* list) {
    for (const ExtraLists* node = entry->extraLists; node && node->item; node = node->next)
        if (!ExtraDataList_CompareListForContainer(list, node->item, 0) && !ExtraDataList_CompareListForContainer(node->item, list, 0) && list != node->item)
            return node->item;
    return nullptr;
}

__forceinline void RemoveList(InventoryEntryData* entry, ExtraDataList* list) {
    RemoveFrom(entry->extraLists, list, [](ExtraLists* node) { ExtraDataList_dtor_c6f30((long long*)node, 1); });
    Delete(list);
}

// It is not worn any more. If there is another one just like it, both become one. Returns if it still has its own data.
__forceinline bool Unmark(InventoryEntryData* entry, ExtraDataList* list, short count, unsigned char isLeft) {
    ExtraDataList_SetWorn(list, false, isLeft);
    if (NumDataOf(list) <= 1)
        ExtraDataList_SetCount(list, ExtraDataList_GetHotkey(list) ? CountOfFavorite(entry) : 0);
    if (HasData(list)) {
        ExtraDataList* const same = FindSame(entry, list);
        if (!same)
            return true;
        ExtraDataList_SetCount(same, (unsigned short)(count + ExtraDataList_GetCount_648f0((BaseExtraList*)same)));
        if (ExtraDataList_GetHotkey(list))
            ExtraDataList_SetHotkey((char*)same, ExtraDataList_GetHotkeyIndex(list));
        if (!HasData(same)) {
            RemoveList(entry, same);
            Delete(list);  // the entry still points at it: so in retail
            return false;
        }
    }
    RemoveList(entry, list);
    return false;
}

__forceinline void DeleteRest(ExtraLists* list) {
    while (ExtraLists* const node = list->next) {
        ExtraLists* const next = node->next;
        node->next = nullptr;
        BSSimpleList_Clear_c9150(node, nullptr, nullptr);
        operator_delete_sized(node, sizeof(*node));
        list->next = next;
    }
}

// Returns if the entry was deleted, because the owner has just what they had from the start.
__forceinline bool CleanUp(InventoryChanges* inventory, InventoryEntryData* entry, TESBoundObject* object, char* isEntryGone) {
    void* const container = inventory->owner ? (void*)inventory->owner->GetContainer() : nullptr;
    const int count = TESContainer_GetObjectCount(container, object);
    ExtraLists* const lists = entry->extraLists;
    if (lists && !lists->next && !lists->item && !entry->countDelta) {
        *isEntryGone = true;
        RemoveFrom(inventory->entryList, entry, [](auto* node) { InventoryChanges_EntryList_dtor((char*)node, 1); });
        Delete(entry);
        return true;
    }
    if (lists && entry->countDelta + count < 0) {
        DeleteRest(lists);
        lists->item = nullptr;
    }
    return false;
}

__forceinline void ForgetWeight(InventoryChanges* inventory) {
    const float kUnknown = -1.0f;
    const unsigned char kActor = 62;  // src: COMMONLIB (FormType::ActorCharacter)
    inventory->armorWeight = inventory->totalWeight;
    inventory->totalWeight = kUnknown;
    if (inventory->owner && inventory->owner->formType == kActor)
        ((Actor*)inventory->owner)->equippedWeight = kUnknown;
}

}  // namespace remove_worn

// sub_140232330  name: InventoryChanges::RemoveWorn  // src: LE_MAP (?RemoveWorn@InventoryChanges@@QAE_NAA_NPAVTESBoundObject@@HPAVActor@@PAVExtraDataList@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 19.5, gap 10.7)
// RemoveWorn: takes off what an actor wears or holds, and puts it back to the others of its kind. isEntryGone: nothing is left to tell of this object.
// Returns if the thing taken off still has an entry of its own. locals: src: GUESS (confidence: high) (named from their use)
char InventoryChanges::RemoveWorn(char* isEntryGone, TESObjectWEAP* object, short count, Actor* actor, char* only, unsigned char isLeft) {
    SKD_FN(140232330);
    using namespace remove_worn;
    *isEntryGone = false;
    InventoryEntryData* entry = FindEntry(this, object);
    if (!entry) {
        *isEntryGone = true;
        return true;
    }
    bool hasOwnEntry = true;
    if (ExtraDataList* const worn = FindWorn(entry, (ExtraDataList*)only, isLeft)) {
        if (ExtraDataList_GetCanNotWear(worn) && !actor->IsDead(false)) return true;
        const bool isHeavyArmor = actor && actor->currentProcess && TakeOff(this, actor, object, worn, only != nullptr, isLeft, entry);
        hasOwnEntry = entry && Unmark(entry, worn, count, isLeft);
        if (isHeavyArmor && actor->currentProcess) AIProcess_UpdateArmorWorn(actor->currentProcess, actor);
    }
    const unsigned int kInventoryChanged = 1 << 5;  // src: COMMONLIB (TESObjectREFR::ChangeFlags)
    if (this->owner) this->owner->AddChange(kInventoryChanged);
    if (entry && CleanUp(this, entry, object, isEntryGone)) hasOwnEntry = false;
    if (actor) Actor_InitLightingPropertyPtr(actor, TESObjectREFR_Get3D2(actor));
    ForgetWeight(this);
    return hasOwnEntry;
}

// sub_140233e80  name: InventoryChanges::GetLeveledCalculatedBaseObject  // src: LE_MAP (?GetLeveledCalculatedBaseObject@InventoryChanges@@QAEPAVTESBoundObject@@PAVTESLevItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 5.6)
// sub_140233e80 -- find index of target among a helper's list via sub_1415a97da(to TESLevItem) comparisons,
// then walk the list listRoot and return the head of the matching chain (or 0).
unsigned long long InventoryChanges::GetLeveledCalculatedBaseObject(TESObjectMISC* target /* src: GUESS (medium) */) {
    SKD_FN(140233e80);
    unsigned long long ret = 0;
    if (target == nullptr) {
        return 0;
    }
    TESContainer* container = nullptr;  // src: GUESS (medium)
    if (((void**)this)[1] != nullptr) {
        container = ((TESContainer * (*)(void* p)) TESObjectREFR_GetContainer)(((void**)this)[1]);
    }
    unsigned int entryCount = container->numContainerObjects;  // src: GUESS (high)
    int matchIndex = 0;  // src: GUESS (medium)
    void** slot = (void**)container->containerObjects;  // src: GUESS (low)
    unsigned int visited = 0;  // src: GUESS (low)
    unsigned long long matchCount = 0;  // src: GUESS (low)
    if (entryCount != 0) {
        do {
            matchIndex = matchCount;
            void* levItem = RTDynamicCast_a97da(*(void**)((char*)*slot + 8), 0, desc_1420dba80, desc_1420e0118, 0);  // src: GUESS (medium)
            if (levItem != nullptr) {
                if (levItem == target) {
                    break;
                }
                matchCount = matchIndex + 1;
            }
            matchIndex = matchCount;
            visited++;
            slot++;
        } while (visited < entryCount);
    }
    clib::BSSimpleList<InventoryEntryData*>* chain = (clib::BSSimpleList<InventoryEntryData*>*)*((void**)this);  // src: GUESS (low)
    while (true) {
        if (chain == nullptr) {
            return ret;
        }
        if (chain->next == nullptr && chain->item == nullptr) {
            return ret;
        }
        InventoryEntryData* chainEntry = chain->item;  // src: GUESS (low)
        if (chainEntry == nullptr) {
            return ret;
        }
        clib::BSSimpleList<ExtraDataList*>* plist = chainEntry->extraLists;  // src: GUESS (low)
        while (plist != nullptr && plist->item != nullptr) {
            if (ExtraDataList_GetExtraLevelItemFormID(plist->item) == matchIndex) {
                ret = (unsigned long long)chainEntry->object;
                break;
            }
            plist = plist->next;
        }
        chain = chain->next;
    }
}

// sub_140237410  name: InventoryChanges::VisitEntriesByType  // src: GUESS (confidence: low) (walks a linked list, filters entries by type byte at offset 0x1a, calls visitor vtable slots 2 and 1)
// sub_140237410 -- walk a list; for entries of the given type accepted by the visitor, notify once if any sub-item matches
void InventoryChanges::VisitEntriesByType(void* visitor__p, unsigned entryType /* src: GUESS (medium) */) {
    SKD_FN(140237410);
    Struct_140237410_visitor* visitor /* src: GUESS (medium) */ = (Struct_140237410_visitor*)visitor__p;  // src: GUESS (confidence: medium) (read off the code: this -> InventoryChanges)
    Struct_140237410_entry* listNode = (Struct_140237410_entry*)this->entryList;  // src: GUESS (medium)
    for (;;) {
        if (!listNode) return;
        Struct_140237410_entry* entry = (Struct_140237410_entry*)listNode->item;  // src: GUESS (medium)
        if (!entry) return;
        listNode = (Struct_140237410_entry*)listNode->next;
        bool notified = false;  // src: GUESS (medium) (one notify per entry)
        Struct_140237410_entry* subNode = (Struct_140237410_entry*)entry->next;  // src: GUESS (low)
        char* entryObj = (char*)entry->item;  // src: GUESS (low)
        // filter by type byte at entry object offset 0x1a
        if (entryType != 0 && (unsigned char)entryObj[0x1a] != entryType) continue;
        // visitor slot 2 decides whether this entry is accepted
        if (!((char (*)(void*, void*))(((void**)visitor->unk00))[2])(visitor, entry)) continue;
        if (!subNode) continue;
        do {
            if (notified) break;
            ExtraDataList* subItem = (ExtraDataList*)(subNode->item);  // src: GUESS (low)
            subNode = (Struct_140237410_entry*)subNode->next;
            if (subItem && subItem->GetHotkey()) {
                // visitor slot 1 notifies once per entry
                ((void (*)(void*, void*))(((void**)visitor->unk00))[1])(visitor, entry);
                notified = true;
            }
        } while (subNode);
    }
}

// sub_140237be0  name: InventoryChanges::ProcessPendingEntries  // src: GUESS (confidence: low) (walks outer/inner entry lists of self, calls RemoveItem to place matched entries and SendInventoryUp)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140237be0: two-stage walk over a nested list. For each outer node, scans its
// inner chain with sub_140164630(entry, 1, 0); on a hit runs a two-pass retry
// (sub_140164630 with the pass flag, sub_1401648f0 for the key, sub_140232330 to
// place it, sub_140721270 / sub_14098dea0 to finish). Afterwards advances to the
// next outer node, or restarts from the head when a placement succeeded. The
// tail of the function refreshes the cached tag through sub_1406eb4a0/4b0/430 and
// vtbl[0x590]. Transcribed from the decompiled flow; control flow is restructured
// into an equivalent loop.
void InventoryChanges::ProcessPendingEntries() {
    SKD_FN(140237be0);
    Struct_140237be0_node* node = (Struct_140237be0_node*)this->entryList;  // src: GUESS (medium) (entry list node)
    for (;;) {
        if (node == 0) {
            TESObjectREFR* ownerRef = this->owner;  // src: COMMONLIB (InventoryChanges::owner)
            if (ownerRef != 0) {
                Actor* child = 0;  // src: GUESS (medium) (owner when it is an Actor, form type 0x3E)
                if (ownerRef->formType == '>')
                    child = (Actor*)ownerRef;
                if (child != 0 && child->currentProcess != 0) {
                    AIProcess* actorProcess = child->currentProcess;  // src: COMMONLIB (Actor::currentProcess)
                    u64 leftHandItem = AIProcess_GetEquippedLeftHand((long long)actorProcess);
                    bool hadEquipped = true;  // src: GUESS (low)
                    if (leftHandItem == 0 && AIProcess_GetEquippedRightHand((long long)actorProcess) == 0)
                        hadEquipped = false;
                    child->currentProcess->ClearEquippedHandItems();
                    if (hadEquipped)
                        ((void (*)(Actor*, int))(*(Actor_vtbl**)child)->OnItemEquipped)(child, 0);
                }
            }
            return;
        }

        u64 pendingKey = 0;  // src: GUESS (low)
        Struct_140237be0_innerHead* innerHead = (Struct_140237be0_innerHead*)node->item;  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        Actor* placedActor = 0;  // src: GUESS (low) (the owner when it is an Actor)
        if (innerHead != 0) {
            for (Struct_140237be0_node* child = (Struct_140237be0_node*)innerHead->extraLists;
                 child != 0 && child->item != 0;
                 child = child->next) {
                if (((bool (*)(long long a, bool b, bool c))ExtraDataList_IsWorn)((long long)child->item, true, false)) {
                    found = true;
                    TESObjectREFR* ownerLink = this->owner;  // src: GUESS (low)
                    placedActor = (Actor*)pendingKey;
                    if (ownerLink != 0 && ownerLink->formType == '>')
                        placedActor = (Actor*)ownerLink;
                    break;
                }
            }
        }
        if (!found) {
            node = node->next;
            continue;
        }

        char placedFlag = 0;  // src: GUESS (low)
        char local_res10 = 0;  // src: GUESS (medium)
        int passIndex = 0;  // src: GUESS (medium)
        u64 uVar11b = 0;  // src: GUESS (low)
        do {
            if (placedFlag != 0)
                break;
            passIndex = uVar11b;
            for (Struct_140237be0_node* child = (Struct_140237be0_node*)innerHead->extraLists; child != 0;
                 child = child->next) {
                ExtraDataList* actorProcess = (ExtraDataList*)child->item;  // src: GUESS (low) (an entry's extra list)
                if (actorProcess != 0 && ((bool (*)(long long a, bool b, bool c))ExtraDataList_IsWorn)((long long)actorProcess, false, passIndex != 0)) {
                    unsigned short shortCount = ((unsigned short (*)(long long a))ExtraDataList_GetCount_648f0)((long long)actorProcess);  // src: GUESS (low)
                    // retail 0x140237d3d: rbx = [r13] (the entry's object) is read ONCE, before sub_140232330, and
                    // reused for sub_14098dea0 -- sub_140232330 can free the entry, so re-reading *innerHead afterwards
                    // read freed memory (caught by BOOT_GUARDHEAP_READS on the Riverwood route, 2026-11-07)
                    TESBoundObject* obj = (TESBoundObject*)(innerHead->boundObject);  // src: GUESS (medium)
                    placedFlag = InventoryChanges_RemoveWorn(this, &local_res10, (unsigned long long)obj, shortCount, (unsigned long long)placedActor, 0, passIndex != 0);
                    if (!placedFlag && placedActor != 0 && placedActor->currentProcess != 0)
                        placedActor->currentProcess->RemoveQueuedItemWithDeletedExtra(placedActor, actorProcess);
                    SendUIMessage_SendInventoryUpdateMessage((unsigned long long)placedActor, obj);
                    placedFlag = local_res10;
                    break;
                }
            }
            uVar11b = passIndex + 1U;
        } while (passIndex + 1U < 2);

        if (placedFlag == 0)
            node = node->next;
        else
            node = (Struct_140237be0_node*)this->entryList;
    }
}

// sub_140237e10  name: InventoryChanges::RechargeAll  // src: LE_MAP (?RechargeAll@InventoryChanges@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 15.6, gap 8.2)
// sub_140237e10 -- walk the outer list (*listHead): for each entry's inner list (head at entry+8), when sub_140164950
// reports a value other than -1.0f, mark the result, dispatch sub_14016e890 + sub_140160760(.,0) and unlink the
// element when its +8 link is empty; entries left empty (no +8/+0 and count 0) are unlinked and released via
// sub_140228200 / sub_140228110 / sub_1415a743c. Returns 1 if any element was processed.
unsigned long long InventoryChanges::RechargeAll() {
    SKD_FN(140237e10);
    Struct_140230bf0* outerNode = (Struct_140230bf0*)this->entryList;  // src: GUESS (medium) current outer element
    u64 anyProcessed = 0;  // src: GUESS (high) return flag
    if (outerNode == nullptr) {
        return 0;
    }
    do {
        if (outerNode->next == nullptr && outerNode->item == nullptr) {
            return anyProcessed;  // src: GUESS (low)
        }
        InventoryEntryData* entry = (InventoryEntryData*)(outerNode->item);  // src: GUESS (medium)
        if (entry == nullptr) {
            return anyProcessed;  // src: GUESS (low)
        }
        Struct_140237e10_innerNode* innerNode = (Struct_140237e10_innerNode*)*(void***)&entry->extraLists;  // src: GUESS (medium) inner list head
        while (innerNode != nullptr && innerNode->walkNext != nullptr) {
            ExtraDataList* item = (ExtraDataList*)(innerNode->walkNext);  // src: GUESS (medium)
            void** innerNextLink = &innerNode->innerNextLink;  // src: GUESS (medium) link to next element
            float value = ExtraDataList_GetCurrentCharge(item);  // src: GUESS (low)
            if (value != -1.0f) {
                anyProcessed = 1;
                BaseExtraList_RemoveExtraByType_0x28(item);
                item->SetCount(0);
                if (item->_extraData.data == nullptr) {
                    Struct_140237e10_innerNode* itemNext = (Struct_140237e10_innerNode*)*innerNextLink;  // src: GUESS (low)
                    void** cursor = (void**)innerNode;  // src: GUESS (low)
                    void** prevCursor = (void**)innerNode;  // src: GUESS (low)
                    if (itemNext != nullptr) {
                        goto LAB_unlink;
                    }
                    void** walker = (void**)innerNode;  // src: GUESS (low)
                    void** walkNext = (void**)innerNode->walkNext;  // src: GUESS (low)
                    while (cursor = walker, walkNext != nullptr) {
                    LAB_unlink:
                        if (*cursor == (void*)item) {
                            if (cursor == (void**)innerNode) {
                                if (itemNext == nullptr) {
                                    innerNode->walkNext = nullptr;
                                    break;
                                }
                                *innerNextLink = itemNext->innerNextLink;
                                innerNode->walkNext = itemNext->walkNext;
                                itemNext->innerNextLink = nullptr;
                                cursor = (void**)itemNext;
                            } else {
                                prevCursor[1] = cursor[1];
                                cursor[1] = nullptr;
                            }
                            ExtraDataList_dtor_c6f30(cursor, 1);
                            break;
                        }
                        walker = (void**)cursor[1];
                        prevCursor = cursor;
                        walkNext = walker;
                    }
                    ExtraDataList_dtor_57470(item);
                    operator_delete_sized(item, 0x20);
                    innerNextLink = (void**)(&entry->extraLists);
                }
            }
            innerNode = (Struct_140237e10_innerNode*)*innerNextLink;
        }
        innerNode = (Struct_140237e10_innerNode*)*(void***)&entry->extraLists;
        if (!(innerNode == nullptr || innerNode->innerNextLink != nullptr || innerNode->walkNext != nullptr || entry->countDelta != 0)) {
            Struct_140230bf0* outerHeadNode = (Struct_140230bf0*)this->entryList;  // src: GUESS (low)
            innerNode = (Struct_140237e10_innerNode*)outerHeadNode->next;  // src: GUESS (low)
            void** outerCursor = (void**)outerHeadNode;  // src: GUESS (low)
            void** outerLink = (void**)outerHeadNode;  // src: GUESS (low)
            void** outerWalker = (void**)outerHeadNode;  // src: GUESS (low)
            void** outerWalkNext = (void**)outerHeadNode->item;  // src: GUESS (low)
            if (innerNode != nullptr) {
                goto LAB_outer;
            }
            while (outerCursor = outerWalker, outerWalkNext != nullptr) {
            LAB_outer:
                if (*outerCursor == (void*)entry) {
                    if (outerCursor == (void**)outerHeadNode) {
                        if (innerNode == nullptr) {
                            outerHeadNode->item = nullptr;
                            break;
                        }
                        *(void**)&outerHeadNode->next = innerNode->innerNextLink;
                        outerHeadNode->item = innerNode->walkNext;
                        innerNode->innerNextLink = nullptr;
                        outerCursor = (void**)innerNode;
                    } else {
                        outerLink[1] = outerCursor[1];
                        outerCursor[1] = nullptr;
                    }
                    InventoryChanges_EntryList_dtor(outerCursor, 1);
                    break;
                }
                outerWalker = (void**)outerCursor[1];
                outerLink = outerCursor;
                outerWalkNext = outerWalker;
            }
            entry->ClearExtraLists();
            InventoryEntryData_dtor(entry);
            operator_delete_sized(entry, 0x20);
            outerNode = (Struct_140230bf0*)this->entryList;
        } else {
            outerNode = outerNode->next;
        }
        if (outerNode == nullptr) {
            return anyProcessed;  // src: GUESS (low)
        }
    } while (true);
}

// sub_1402381a0  name: InventoryChanges::MarkCurrentlyWornItems  // src: LE_MAP (?MarkCurrentlyWornItems@InventoryChanges@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 3.8)
// sub_1402381a0: PARTIAL. For each node of the list at *param_1: when its child
// list (at node->+0) has an entry matching sub_140164630(entry, 1, 0), it scans
// the child list for the first entry accepted by sub_140164630(entry, 0, 1) and
// then releases the list head via sub_1401602c0. Reconstructed from the decompiled
// goto flow; the control structure is restructured, not transcribed exactly.
// sub_140164630 = BaseExtraList::IsWorn, sub_1401602c0 = ExtraDataList::SetType96Byte (comment use only).
void InventoryChanges::MarkCurrentlyWornItems() {
    SKD_FN(1402381a0);
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)*((unsigned long long*)this);  // src: GUESS (medium) list head node
    while (node != 0 && !(node->next == nullptr && node->item == nullptr)) {
        InventoryEntryData* item = node->item;  // src: GUESS (medium) node payload
        if (item != 0) {
            long long* childHead = (long long*)item->extraLists;  // src: GUESS (medium) child list at +8
            bool hasMatch = false;  // src: GUESS (high) set when a match is found
            for (long long* cur = childHead; cur != 0 && *cur != 0; cur = (long long*)cur[1]) {  // src: GUESS (medium) cursor
                if (((ExtraDataList*)*cur)->IsWorn(true, false)) {
                    hasMatch = true;
                    break;
                }
            }
            if (hasMatch) {
                // first child entry accepted by the second predicate
                BaseExtraList* chosen = 0;  // src: GUESS (medium) first accepted entry
                long long* cur = (long long*)item->extraLists;  // src: GUESS (medium) cursor
                while (true) {
                    if (cur == 0)
                        break;
                    BaseExtraList* entry = (BaseExtraList*)(*cur);  // src: GUESS (medium) current entry
                    if (entry == nullptr)
                        break;
                    bool accepted = ((ExtraDataList*)entry)->IsWorn(false, true);  // src: GUESS (medium) accept flag
                    cur = (long long*)cur[1];
                    if (accepted)
                        chosen = entry;
                    if (chosen != 0)
                        break;
                }
                ExtraDataList_SetType96Byte(*(long long*)item->extraLists, true, chosen != 0);
            }
        }
        node = node->next;
    }
}

// sub_140238290  name: InventoryChanges::Redress  // src: LE_MAP (?Redress@InventoryChanges@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 6.7)
void InventoryChanges::Redress(Actor* owner /* src: GUESS (medium) */) {
    SKD_FN(140238290);
    for (clib::BSSimpleList<InventoryEntryData*>* node = this->entryList;  // src: GUESS (medium)
         node != 0 && (node->next != nullptr || node->item != nullptr);
         node = node->next) {
        InventoryEntryData* entry = node->item;  // src: GUESS (medium)
        if (entry == 0 || entry->extraLists == nullptr)
            continue;
        BaseExtraList* record = (BaseExtraList*)(*(long long*)entry->extraLists);  // src: GUESS (medium)
        if (record == nullptr)
            continue;

        unsigned char outFlag = 0;  // src: GUESS (high)
        if (sub_140164740(record, &outFlag)) {
            // tag is only fetched when the out-flag is set
            unsigned long long tag = outFlag ? (unsigned long long)BGSEquipSlot_GetLeftHandSlot() : 0;  // src: GUESS (medium)
            Struct_1406de5c0* ctx = (Struct_1406de5c0*)ActorEquipManager_pInstance;  // src: GUESS (medium)
            TESBoundObject* entryHandle = (TESBoundObject*)entry->object;  // src: GUESS (medium)
            unsigned short key = ((unsigned short (*)(BaseExtraList* a))ExtraDataList_GetCount_648f0)(record);  // src: GUESS (medium)
            ActorEquipManager_EquipObject_dc310(ctx, owner, entryHandle, record, key, tag, 0, 0, 1, 0);
            ((void (*)(long long a, unsigned int b, unsigned char c))ExtraDataList_SetType96Byte)((long long)record, 0, 0);
        }
    }
}

// sub_1402383b0  name: InventoryChanges::GetCount  // src: GUESS (confidence: medium) (sums entry-list counts plus base-container items, deletes empty entries, called by GetInventoryItemC)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1402383b0 -- InventoryChanges::<GetCount>(this, includeAll, flag): total item count over the entry list
// (this+0: BSSimpleList node {InventoryEntryData*, next}; this+8: owner REFR). Phase 1 adds the owner's base-container
// items that have no list entry (skipping leveled lists); phase 2 sums the entries (count delta + extra-list rules)
// and deletes entries whose count went negative with nothing left. Retail quirk kept: total is reset to its
// phase-2 starting value after a deletion.
unsigned int InventoryChanges::GetCount(unsigned char includeAll /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1402383b0);
    int pendingSum = 0;  // src: GUESS (low)
    unsigned int total = 0;  // src: GUESS (medium)
    unsigned char includeAllLocal = includeAll;  // src: GUESS (medium)
    unsigned char flagLocal = flag;  // src: GUESS (low)
    Node_1402383b0** headp = (Node_1402383b0**)this;

    TESObjectREFR* owner = (TESObjectREFR*)*(char**)&this->owner;
    if (owner && owner->GetContainer()) {
        TESContainer* cont = this->owner ? ((TESObjectREFR*)*(char**)&this->owner)->GetContainer() : nullptr;
        char** ents = (char**)cont->containerObjects;
        unsigned long long remaining = cont->numContainerObjects;
        if ((unsigned)remaining) {
            do {
                ContainerObject* ent = (ContainerObject*)*ents;
                Opaque_1402383b0_lev* lev = (Opaque_1402383b0_lev*)RTDynamicCast_a97da(ent->object, 0, desc_1420dba80, desc_1420e0118, 0);
                char* containerPtr = this->owner ? (char*)((TESObjectREFR*)*(char**)&this->owner)->GetContainer() : nullptr;
                int cnt = ((unsigned int (*)(const void* self, const void* key))TESContainer_GetObjectCount)(containerPtr, ent->object);
                bool proceed = false;
                if (includeAll) {
                    proceed = true;
                } else if (TESForm_GetFullNameLength(ent->object)) {
                    Struct_1402383b0_form* form = (Struct_1402383b0_form*)ent->object;
                    unsigned char type = form->type;
                    if (type == 0x1f) {
                        if ((form->unkEC >> 1) & 1) proceed = true;
                    } else if (type == 0x29) {
                        if ((signed char)form->unk19E < 0) ent = nullptr;
                        proceed = true;
                    } else if (type == 0x2a) {
                        if (form->ammoFlags & 2) ent = nullptr;
                        proceed = true;
                    } else {
                        if (((TESBoundObject*)form)->GetPlayable()) proceed = true;
                    }
                }
                if (proceed && ent && !lev) {
                    // find the list entry for this form
                    Node_1402383b0* n = *headp;
                    InventoryEntryData* found = nullptr;
                    unsigned char searching = 1;
                    if (n) {
                        for (;;) {
                            if (!searching) break;
                            if (n->data && *(char**)n->data == (char*)ent->object)
                                searching = 0;
                            else
                                n = n->next;
                            if (!n) break;
                        }
                        if (n) found = (InventoryEntryData*)n->data;
                    }
                    int absn = cnt;
                    if (cnt < 0) absn = -cnt;
                    if (found) {
                        int ecount = found->countDelta;
                        if (ecount + absn > 0 && (cnt >= 0 || ecount > cnt)) {
                            Node_1402383b0* extras = (Node_1402383b0*)found->extraLists;
                            if (extras && extras->data) {
                                unsigned int extraTotal = found->NormalizeAndCountNonStackableExtraLists() + total;  // src: GUESS (low)
                                bool hasX = false;
                                for (Node_1402383b0* x = (Node_1402383b0*)found->extraLists; x; x = x->next) {
                                    if (!x->data) break;
                                    if (ExtraDataList_HasOnlyBenignExtrasWithType21(x->data)) {
                                        hasX = true;
                                        break;
                                    }
                                }
                                total = extraTotal + (hasX ? 1 : 0);
                                for (Node_1402383b0* x = (Node_1402383b0*)found->extraLists; x; x = x->next) {
                                    char* l = x->data;
                                    if (!l) break;
                                    if (!((bool (*)(char* list, bool allowWorn))ExtraDataList_IsInventoryStackable)(l, true))
                                        pendingSum += (short)((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(l);
                                }
                                char* firstx;
                                if (pendingSum < cnt + found->countDelta && (firstx = ((Node_1402383b0*)found->extraLists)->data) != nullptr) {
                                    if (!((unsigned char (*)(char* s))ExtraDataList_HasLeveledItem)(firstx)) ++total;  // src: GUESS (low)
                                }
                                pendingSum = 0;
                            } else {
                                ++total;
                            }
                        }
                    } else {
                        ++total;
                    }
                }
                ++ents;
                --remaining;
            } while (remaining);
            includeAllLocal = includeAll;
        }
        flagLocal = flag;
    }

    Node_1402383b0* node = *headp;
    unsigned int savedTotal = total;  // src: GUESS (low)
    while (node) {
        InventoryEntryData* e = (InventoryEntryData*)(node->data);
        if (!e) return total;
        unsigned char countable = 1;  // src: GUESS (medium)
        Node_1402383b0* ex = (Node_1402383b0*)e->extraLists;
        if (!ex || !ex->data || !((unsigned char (*)(char* s))ExtraDataList_HasLeveledItem)(ex->data)) {
            TESObjectREFR* ow = (TESObjectREFR*)*(char**)&this->owner;
            if (ow) {
                if (ow->GetContainer()) {
                    InventoryChanges* c = (InventoryChanges*)(this->owner ? ((TESObjectREFR*)*(char**)&this->owner)->GetContainer() : nullptr);
                    countable = TESContainer_HasItem(c, *(long long*)e) == 0;
                }
            }
        }
        if (!includeAllLocal) {
            if (TESForm_GetFullNameLength(*(void**)e)) {
                Struct_1402383b0_form* form = (Struct_1402383b0_form*)*(char**)e;
                switch (form->type) {
                case 0x1f:
                    if (!((form->unkEC >> 1) & 1)) countable = 0;
                    break;
                case 0x29: {
                    unsigned char x = form->unk19E >> 7;
                    countable = countable & (unsigned char)~x;
                    break;
                }
                case 0x2a: {
                    unsigned char x = form->ammoFlags >> 1;
                    countable = countable & (unsigned char)~x;
                    break;
                }
                default:
                    countable = ((TESBoundObject*)form)->GetPlayable();
                    break;
                }
            } else {
                countable = 0;
            }
        }
        if (e->countDelta <= 0 || !countable) {
            node = node->next;
            includeAllLocal = includeAll;
            continue;
        }
        unsigned int entryTotal = e->NormalizeAndCountNonStackableExtraLists() + total;  // src: GUESS (low)
        for (Node_1402383b0* x = (Node_1402383b0*)e->extraLists; x; x = x->next) {
            if (!x->data) break;
            if (ExtraDataList_HasOnlyBenignExtrasWithType21(x->data)) {
                if (flagLocal) {
                    ++entryTotal;
                } else {
                    int j = 0;
                    for (Node_1402383b0* y = (Node_1402383b0*)e->extraLists; y; y = y->next) {
                        char* l = y->data;
                        if (!l) break;
                        if (ExtraDataList_HasOnlyBenignExtrasWithType21(l)) j += (short)((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(l);
                    }
                    if (j == e->countDelta) --entryTotal;
                }
                break;
            }
        }
        int k = 0;
        for (Node_1402383b0* y = (Node_1402383b0*)e->extraLists; y; y = y->next) {
            char* l = y->data;
            if (!l) break;
            if (!((bool (*)(char* list, bool allowWorn))ExtraDataList_IsInventoryStackable)(l, true)) k += (short)((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(l);
        }
        int ecnt = e->countDelta;
        unsigned int nextTotal = entryTotal + 1;  // src: GUESS (low)
        if (k >= ecnt) nextTotal = entryTotal;
        total = nextTotal;
        Node_1402383b0* firstx;
        if (ecnt >= 0 ||
            ((firstx = (Node_1402383b0*)e->extraLists) != nullptr && firstx->data && ((unsigned char (*)(char* s))ExtraDataList_HasLeveledItem)(firstx->data))) {
            node = node->next;
            includeAllLocal = includeAll;
            continue;
        }
        // remove ((char*)e)'s node from the list
        Node_1402383b0* head = *headp;
        Node_1402383b0* second = head->next;
        if (second || head->data) {
            Node_1402383b0* cur = head;
            Node_1402383b0* prev = head;
            bool hit = true;
            while (cur->data != (char*)e) {
                prev = cur;
                cur = cur->next;
                if (!cur) {
                    hit = false;
                    break;
                }
            }
            if (hit) {
                if (cur != head) {
                    prev->next = cur->next;
                    cur->next = nullptr;
                    ((void* (*)(char* self, unsigned flags))InventoryChanges_EntryList_dtor)((char*)cur, 1);
                } else if (second) {
                    head->next = second->next;
                    head->data = second->data;
                    second->next = nullptr;
                    ((void* (*)(char* self, unsigned flags))InventoryChanges_EntryList_dtor)((char*)second, 1);
                } else {
                    head->data = nullptr;
                }
            }
        }
        e->ClearExtraLists();
        InventoryEntryData_dtor(e);
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(e, 0x18);
        total = savedTotal;
        node = *headp;
        includeAllLocal = includeAll;
    }
    return total;  // src: GUESS (low)
}

// sub_1402394c0  name: InventoryChanges::GetEntriesForObject  // src: GUESS (confidence: medium) (goes through GetInventoryItemAt and appends all entries whose object is the given form to the array)
// sub_1402394c0: walk the owner's list via sub_140238940, match node == a2, record its index into a3's array, and release non-matching nodes.
void InventoryChanges::GetEntriesForObject(long long targetKey /* src: GUESS (medium) */, clib::BSTArray<void>* matches /* src: GUESS (medium) */) {
    SKD_FN(1402394c0);
    if (!targetKey) return;
    ll* node = this->GetInventoryItemAt(0);  // src: GUESS (medium)
    unsigned index = 1;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (medium)
    void* allocArgs[2];  // src: GUESS (low)
    while (node) {
        if (*node == targetKey) {
            found = 1;
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = matches;
            unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&matches->size, (IAllocatorFunctor*)allocArgs,  // src: GUESS (low)
                                                          matches->capacity, 8);  // src: GUESS (low)
            allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFF)
                ((ll**)(*(char**)&matches->data))[slot] = node;
        } else {
            InventoryEntryData_dtor(node);
            operator_delete_sized(node, 0x18);
            if (found) return;
        }
        node = this->GetInventoryItemAt(index);
        ++index;
    }
}

// sub_1402395c0  name: InventoryChanges::GetObjectCount  // src: LE_MAP (?GetObjectCount@InventoryChanges@@QAEHPAVTESBoundObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.9)
// sub_1402395c0 -- build a stack InventoryUtils::ItemFilter (vtable only) and call sub_140240fe0(b, a, &filter).
unsigned int InventoryChanges::GetObjectCount(TESForm* b /* src: GUESS (low) (forwarded as first arg to the counting helper) */) {
    SKD_FN(1402395c0);
    Opaque_1402395c0_filter* filter = (Opaque_1402395c0_filter*)vtbl_141805880;  // stack filter object; only its vtable is set here
    try {
        return sub_140240fe0(b, this, &filter);
    } catch (...) {
        throw;
    }
}

// sub_140239620  name: InventoryChanges::CountItemsByFormType  // src: GUESS (confidence: medium) (sums entry counts filtered by form type byte +0x1a across entry list and owner container)
unsigned int InventoryChanges::CountItemsByFormType(int typeFilter /* src: GUESS (medium) */) {
    SKD_FN(140239620);
    TESObjectREFR* owner = this->owner;  // owner taken from this->owner field
    TESContainer* container;  // src: GUESS (medium) (table returned by sub_1402e8660)
    if (owner)
        container = owner->GetContainer();
    else
        container = 0;
    unsigned int count = container->numContainerObjects;  // src: GUESS (medium) (entry count)
    char** slot = (char**)container->containerObjects;  // src: GUESS (low) (array cursor)
    unsigned int total = 0;  // src: GUESS (medium) (accumulated sum)
    if (count) {
        long long remaining = count;  // src: GUESS (high) (loop counter)
        do {
            char* form = *(char**)(*slot + 8);  // src: GUESS (medium) (form pointer)
            if (form && (unsigned char)form[0x1a] == typeFilter) {
                char*** node = (char***)this->entryList;  // src: GUESS (medium) (list walk node)
                bool searching = true;  // src: GUESS (high) (loop flag)
                InventoryEntryData* match;  // src: GUESS (medium) (matched list item)
                if (!this->entryList)
                    goto L15;
                while (searching) {
                    if (*node && **node == form)
                        searching = false;
                    else
                        node = (char***)node[1];
                    if (!node)
                        goto L15;
                }
                if (node)
                    match = (InventoryEntryData*)node[0];
                else
                L15:
                    match = 0;
                total += *(unsigned int*)(*slot);
                if (match)
                    total += (unsigned int)match->countDelta;
            }
            slot += 1;
            --remaining;
        } while (remaining);
    }
    char*** cursor = (char***)this->entryList;  // src: GUESS (low) (list walk cursor)
    while (cursor && (cursor[1] || cursor[0])) {
        TESBoundObject* entryForm = (TESBoundObject*)(*(char**)cursor[0]);  // src: GUESS (medium) (entry form)
        if (entryForm && (unsigned char)((char*)entryForm)[0x1a] == typeFilter) {
            TESObjectREFR* ownerRef = this->owner;  // src: GUESS (medium) (owner reference)
            char* ownerContainer;  // src: GUESS (medium) (owner's table)
            if (ownerRef)
                ownerContainer = (char*)ownerRef->GetContainer();
            else
                ownerContainer = 0;
            if (!((unsigned char (*)(char* self, TESBoundObject* key))TESContainer_HasItem)(ownerContainer, entryForm)) {
                int entryCount = *(int*)((char*)cursor[0] + 0x10);  // src: GUESS (medium) (entry count)
                if (entryCount > 0)
                    total += entryCount;
            }
        }
        cursor = (char***)cursor[1];
    }
    return total;  // src: GUESS (low)
}

// sub_140239750  name: InventoryChanges::CountItemsWithKeyword  // src: GUESS (confidence: medium) (walks a linked list via a keyword-count functor, returns the accumulated count)
// sub_140239750: walks a linked list, invoking the CountObjectsWithKeyword functor (vtable slot 1) per node; returns its count.
unsigned InventoryChanges::CountItemsWithKeyword(TESForm* keyword /* src: GUESS (medium) */) {
    SKD_FN(140239750);
    EhGuard ehGuard;  // src: GUESS (high) unwind guard with empty destructor
    u64 zero = 0;  // src: GUESS (medium) initial count, also passed to the functor [retyped zero -> u64: GUESS (confidence: low), read off the code]
    if (!keyword)
        return zero;
    CountFunctor functor;  // src: GUESS (medium) functor handed to vtable slot 1
    functor.vt = (void**)CountObjectsWithKeywordFunctor_vftable;
    functor.key = keyword;
    functor.count = zero;
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)*((char**)this);  // src: GUESS (medium) first list node
    while (node) {
        InventoryEntryData* data = node->item;  // src: GUESS (medium) payload pointer of node
        if (!data)
            break;
        node = node->next;  // next node link
        if (((int (*)(void*, void*, unsigned long long))functor.vt[1])(&functor, data, zero) != 1)
            break;  // stop once the functor reports a non-match
    }
    return functor.count;
}

// sub_1402397c0  name: InventoryChanges::GetWornApparelCountWithKeyword  // src: LE_MAP (?GetWornApparelCountWithKeyword@InventoryChanges@@QBEIPBVBGSKeyword@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 3.9)
// sub_1402397c0: CountObjectsWithKeywordFunctor setup; calls visitor and returns count (0 if a2 null)
unsigned int InventoryChanges::GetWornApparelCountWithKeyword(BGSKeyword* target /* src: GUESS (medium) */) {
    SKD_FN(1402397c0);
    if (!target)
        return 0;
    CountFunctor_1402397c0 functor;  // src: GUESS (high)
    try {
        functor.vptr = CountObjectsWithKeywordFunctor_vftable;
        functor.obj = target;
        functor.count = 0;
        functor.kw = 0x1a;
        // VisitWornItems walks the inventory and calls the functor for each match
        this->VisitWornItems(&functor);
    } catch (...) {
        throw;
    }
    return functor.count;
}

// sub_140239870  name: InventoryChanges::UnequipArmorInSlot  // src: GUESS (confidence: medium) (builds an unequip visitor with idx = flags-0x1E biped slot and dispatches via VisitWornItems)
// sub_140239870: if (a2) call sub_140237300(a1, visitor{vptr, a2-0x1E, a3}); unequip-armor visitor dispatch.
void InventoryChanges::UnequipArmorInSlot(int flags /* src: GUESS (low) */, void* target__p) {
    SKD_FN(140239870);
    Opaque_140239870_target* target /* src: GUESS (medium) */ = (Opaque_140239870_target*)target__p;
    if (flags) {
        UnequipArmorFunctor visitor;  // src: GUESS (medium)
        visitor.idx = flags - 0x1E;
        visitor.target = target;
        this->VisitWornItems(&visitor);
    }
}

// sub_140239b70  name: InventoryChanges::GetGoldAmount  // src: LE_MAP (?GetGoldAmount@InventoryChanges@@QAEHXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 4.9)
// sub_140239b70: sums int fields over a linked list of entries filtered by sub_1401e0d00/sub_1401e0a10 checks.
int InventoryChanges::GetGoldAmount() {
    SKD_FN(140239b70);
    int total = 0;  // src: GUESS (medium)
    char* ownerBase;  // src: GUESS (low)
    if (this->owner) {
        ownerBase = (char*)this->owner->GetContainer();
        if (ownerBase) {
            TESObjectREFR* owner = this->owner;  // src: GUESS (high)
            TESContainer* ownerData = (TESContainer*)(owner ? (char*)owner->GetContainer() : 0);  // src: GUESS (low)
            unsigned int count = ownerData->numContainerObjects;  // src: GUESS (medium)
            char** cursor = (char**)ownerData->containerObjects;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    long long key = ((Struct_140239b70_cursor*)(*cursor))->boundObject;  // src: GUESS (medium)
                    if (key && TESContainer_IsGold((char*)key)) {
                        __int64** node = *(__int64***)this;  // src: GUESS (medium)
                        char searching = 1;  // src: GUESS (medium)
                        if (!*(__int64**)this)
                            goto LABEL_17;
                        while (searching) {
                            if (*node && **node == key)
                                searching = 0;
                            else
                                node = (__int64**)node[1];
                            if (!node)
                                goto LABEL_17;
                        }
                        if (node && *node) {
                            total += **(int**)cursor + *((int*)*node + 4);
                        } else {
                        LABEL_17: {
                            int entryValue = **(int**)cursor;  // src: GUESS (medium)
                            int newTotal = total + entryValue;  // src: GUESS (medium)
                            total = newTotal;
                            if (newTotal < 0)
                                total = -newTotal;
                        }
                        }
                    }
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
        }
    } else {
        ownerBase = 0;
    }
    for (__int64** node = *(__int64***)this; node && (node[1] || *node); node = (__int64**)node[1]) {  // src: GUESS (medium)
        TESBoundObject* key2 = (TESBoundObject*)(**node);  // src: GUESS (medium)
        if (key2 && TESContainer_IsGold((char*)key2) && (!ownerBase || !((unsigned char (*)(char* self, TESBoundObject* key /* src: GUESS (medium) */))TESContainer_HasItem)(ownerBase, key2))) {
            int value = *((int*)*node + 4);  // src: GUESS (medium)
            if (value > 0)
                total += value;
        }
    }
    return total;  // src: GUESS (low)
}

// sub_140239cd0  name: InventoryChanges::RemoveGold  // src: LE_MAP (?RemoveGold@InventoryChanges@@QAEXPAVTESObjectREFR@@H0@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 3.6)
// Walks a sorted-list object's entries, calls sub_1401e0d00 on each target, and dispatches via sub_14022da70 on the first match.
long long** InventoryChanges::RemoveGold(Actor* target /* src: GUESS (low) compared against global DAT_1431df300 */, unsigned int count /* src: GUESS (medium) passed through as item count */, Character* extra /* src: GUESS (low) forwarded to RemoveItem */) {
    SKD_FN(140239cd0);
    alignas(8) char handle[4];  // src: GUESS (high) sub_14022da70 stores a dword handle
    TESContainer* container;  // src: GUESS (medium) resolved from owner
    TESObjectREFR* owner = this->owner;
    if (owner)
        container = owner->GetContainer();
    else
        container = 0;
    unsigned int entryCount = container->numContainerObjects;  // src: GUESS (medium) count at +0x10
    unsigned int index = 0;  // src: GUESS (high) loop counter
    Struct_140239cd0_cobj** slot = (Struct_140239cd0_cobj**)container->containerObjects;  // src: GUESS (medium) entry array at +0x8
    if (entryCount) {
        for (;;) {
            TESBoundObject* entry = (*slot)->boundObject;  // src: GUESS (medium) entry target at +0x8
            if (entry && TESContainer_IsGold((char*)entry)) {
                if ((void*)target == TESObjectREFR_pPlayerRefr) {
                    HUDMenu_ShowPlayerItemMessage(entry, count, false, true, 0);
                }
                return (long long**)this->RemoveItem((unsigned int*)handle, (char*)target, (char*)entry, count, 4, 0, (char*)extra, 0, 0);
            }
            ++index;
            slot += 1;
            if (index >= entryCount)
                break;
        }
    }
    Struct_140239cd0_node* node = (Struct_140239cd0_node*)*(long long***)this;  // src: GUESS (medium) list head
    if (node) {
        Struct_140239cd0_node** next;  // src: GUESS (medium) next link
        do {
            next = (Struct_140239cd0_node**)&node->next;
            if (!node->next && !node->item)
                break;
            s64* item = (s64*)node->item;  // src: GUESS (medium) node payload
            TESBoundObject* itemTarget = (TESBoundObject*)(*item);  // src: GUESS (medium) target of payload
            if (itemTarget && TESContainer_IsGold((char*)itemTarget)) {
                if ((void*)target == TESObjectREFR_pPlayerRefr) {
                    HUDMenu_ShowPlayerItemMessage(itemTarget, count, false, true, 0);
                }
                return (long long**)this->RemoveItem((unsigned int*)handle, (char*)target, (char*)itemTarget, count, 4, 0, (char*)extra, 0, 0);
            }
            node = *next;
        } while (*next);
    }
    return (long long**)node;  // src: GUESS (low)
}

// sub_140239f10  name: InventoryChanges::TransferAllItems  // src: GUESS (confidence: medium) (iterates container items, accumulates weight into a3, calls RemoveItem to transfer or drop entries; )
// Moves everything that a container holds by its base form, changed by what was added or taken since, to another reference.
// Leveled items and items that cannot be shown to the player stay. Adds the gold value of the moved items to `value`.
void InventoryChanges::TransferAllItems(void* /*unused*/, float* value, TESObjectREFR* from, TESObjectREFR* to, bool isStealing, bool keepOwnership, bool clearExtraData) {
    SKD_FN(140239f10);
    const Transfer transfer = {from, to, isStealing, keepOwnership, clearExtraData};
    const TESContainer* container = ContainerOf(this->owner);
    const unsigned objectCount = container->numContainerObjects;
    auto* const* items = (ContainerItem* const*)container->containerObjects;
    for (unsigned i = 0; i < objectCount; ++i)
        MoveObject(this, items[i]->object, value, transfer);
}

// sub_14023a2e0  name: InventoryChanges::RemoveItemEntry  // src: GUESS (confidence: low) (walks and unlinks entry list at changes+8, then calls RemoveItem with equip/drop flags)
// Reconstructs sub_14023a2e0 (SkyrimSE.exe 1.7.104.0)
void InventoryChanges::RemoveItemEntry(void* itemRef__p, void* entryHead__p, int* remainingCount /* src: GUESS (medium) */, bool* listEmpty /* src: GUESS (medium) */, InventoryEntryData* changes /* src: GUESS (medium) */, TESObjectWEAP* containerRef /* src: GUESS (medium) */, TESObjectREFR* actorRef /* src: GUESS (medium) */, TESObjectREFR* extraData /* src: GUESS (low) */, bool forceEquip /* src: GUESS (low) */, bool keepEquipped /* src: GUESS (low) */, bool doDrop /* src: GUESS (low) */) {
    SKD_FN(14023a2e0);
    Struct_14023a2e0_itemRef* itemRef /* src: GUESS (medium) */ = (Struct_14023a2e0_itemRef*)itemRef__p;
    ListNode** entryHead /* src: GUESS (medium) */ = (ListNode**)entryHead__p;
    if (itemRef->extraList && ExtraDataList_GetOwner(itemRef->extraList)) {
        ExtraDataList_GetOwner(itemRef->extraList);
    }

    BaseExtraList* formPtr = (BaseExtraList*)(itemRef->extraList);  // src: GUESS (medium)
    unsigned int itemCount;  // src: GUESS (medium)
    {
        LockGuard guard(reinterpret_cast<unsigned*>((char*)&((ExtraDataList*)formPtr)->_lock));
        itemCount = ((unsigned int (*)(BaseExtraList* self))BaseExtraList_ItemsInList)(formPtr);
    }

    if (itemCount < 1) {
        ListNode* head = *entryHead;  // src: GUESS (medium)
        ListNode* next = head->next;  // src: GUESS (medium)
        if (next) {
            head->next = next->next;
            head->item = next->item;
            next->next = nullptr;
            ((long long* (*)(long long* list, unsigned flag))ExtraDataList_dtor_c6f30)(reinterpret_cast<long long*>(next), 1);
        } else {
            head->item = nullptr;
        }
        ListNode* cur = *entryHead;  // src: GUESS (medium)
        if (!cur->next && !cur->item) {
            cur->item = nullptr;
            if (*entryHead) {
                ((long long* (*)(long long* list, unsigned flag))ExtraDataList_dtor_c6f30)(reinterpret_cast<long long*>(*entryHead), 1);
            }
            *entryHead = nullptr;
            changes->extraLists = nullptr;
        } else {
            *entryHead = (ListNode*)changes->extraLists;
        }
        return;
    }

    bool hasMultiple = false;  // src: GUESS (medium)
    unsigned int count = 0;
    ListNode* node = (ListNode*)changes->extraLists;  // src: GUESS (medium)
    if (node) {
        do {
            unsigned int nextCount = count + 1;  // src: GUESS (medium)
            if (!node->item) {
                nextCount = count;
            }
            count = nextCount;
            node = node->next;
        } while (node);
        if (count > 1) {
            hasMultiple = true;
        } else {
            *listEmpty = true;
        }
    } else {
        *listEmpty = true;
    }

    TESObjectREFR* refBase = nullptr;  // src: GUESS (medium)
    if (actorRef->formType == 0x3E) {
        refBase = actorRef;
    }

    TESForm* owner;  // src: GUESS (medium)
    if (refBase) {
        owner = ((TESForm * (*)(void* self)) ExtraDataList_GetLevCreaOriginalBase)(&actorRef->extraList);
        if (!owner) {
            owner = actorRef->data.objectReference;
        }
    } else {
        owner = actorRef->GetOwner();
    }

    if ((forceEquip || keepEquipped) && !TESContainer_IsGold((char*)containerRef)) {
        if (!owner) {
            ExtraDataList_SetOwnership((char*)itemRef->extraList, nullptr);
        }
    } else if (doDrop) {
        int equipState = ExtraDataList_GetCount_7ee40((char*)itemRef->extraList);  // src: GUESS (low)
        if (owner && ((static_cast<int16_t>(((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(itemRef->extraList)) > 1 && equipState <= 2) || equipState <= 1)) {
            ExtraDataList_RemoveOwnership(itemRef->extraList);
            itemRef->extraList = nullptr;
        } else {
            ExtraDataList_RemoveOwnership(itemRef->extraList);
        }
    }

    int16_t weight = ((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(itemRef->extraList);  // src: GUESS (medium)
    *remainingCount -= weight;

    BaseExtraList* formCast = (BaseExtraList*)itemRef->extraList;  // src: GUESS (medium)
    int stackMode = forceEquip ? 1 : 4;  // src: GUESS (low)
    int16_t countArg = ((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(formCast);  // src: GUESS (medium)
    _DWORD dummy[2];
    this->RemoveItem(dummy, (char*)actorRef, (char*)containerRef, countArg, stackMode, (char*)formCast, (char*)extraData, 0, 0);

    if (*listEmpty) {
        *entryHead = nullptr;
    } else if (hasMultiple) {
        *entryHead = (ListNode*)changes->extraLists;
    } else {
        *entryHead = (*entryHead)->next;
    }
}

// sub_14023a5a0  name: InventoryChanges::TransferAllItems  // src: GUESS (confidence: medium) (walks entry list, sums weight, removes each item via RemoveItem into targetRef; called from RemoveAl)
// sub_14023a5a0: iterates inventory entry list, accumulates weight, processes extra data lists and transfers/removes items
uint64_t* InventoryChanges::TransferAllItems_14023a5a0(s64 unusedArg2 /* src: GUESS (high) */, float* totalWeight /* src: GUESS (high) */, bool arg4Flag /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* extraKeyArg /* src: GUESS (low) */, bool useReason1 /* src: GUESS (low) */, bool allowExtraData /* src: GUESS (medium) */, bool flag9 /* src: GUESS (low) */) {
    SKD_FN(14023a5a0);
    (void)unusedArg2;
    _QWORD* entryNode = (_QWORD*)*((_QWORD*)this);  // src: GUESS (medium)
    if (!entryNode)
        return entryNode;  // src: GUESS (low)

    TESObjectREFR* extraKey = extraKeyArg;  // src: GUESS (low)
    TESObjectREFR* targetObj = targetRef;  // src: GUESS (medium)

    do {
        void** nextLink = (void**)(entryNode + 1);  // src: GUESS (medium)
        _QWORD* nextNode = (_QWORD*)entryNode[1];  // src: GUESS (medium)
        if (!nextNode && !*entryNode)
            break;

        InventoryEntryData* entryData = (InventoryEntryData*)*entryNode;  // src: GUESS (medium)
        if (!entryData) {
            entryNode = nextNode;
            continue;
        }

        TESBoundObject* formPtr = entryData->object;  // src: GUESS (medium)
        if (formPtr && (formPtr->formType != 0x29 || (((((Struct_14023a5a0_formPtr_2*)formPtr)->flags) >> 13) & 1) == 0) && formPtr && formPtr->GetPlayable()) {
            bool hasFlag = false;
            for (InventoryEntryData* extraNode = (InventoryEntryData*)entryData->extraLists; extraNode && extraNode->object;) {  // src: GUESS (medium)
                hasFlag = ((unsigned char (*)(char* s))ExtraDataList_HasLeveledItem)((char*)extraNode->object) != 0;
                extraNode = (InventoryEntryData*)extraNode->extraLists;
                if (hasFlag)
                    break;
            }

            if (!hasFlag) {
                long long inv = ((_QWORD*)this)[1];
                if (inv && ((char* (*)(long long self))TESObjectREFR_GetContainer)(inv)) {
                    long long inv2 = ((_QWORD*)this)[1];
                    InventoryChanges* invMgr = (InventoryChanges*)(inv2 ? ((char* (*)(long long self))TESObjectREFR_GetContainer)(inv2) : nullptr);  // src: GUESS (medium)
                    if (((unsigned char (*)(InventoryChanges* self, TESBoundObject* key))TESContainer_HasItem)(invMgr, entryData->object)) {
                        entryNode = (_QWORD*)*nextLink;
                        continue;
                    }
                }
            }

            if (((long long)targetObj) == ((long long)g_pPlayer) && ((ItemChange*)entryData)->IsQuestObject() && (!extraKey || !ItemChange_IsMatchingQuestItem(entryData, (long long)extraKey))) {
                entryNode = (_QWORD*)*nextLink;
                continue;
            }

            int countDelta = entryData->countDelta;
            if (countDelta <= 0) {
                entryNode = (_QWORD*)*nextLink;
                continue;
            }

            TESObjectWEAP* itemForm = (TESObjectWEAP*)entryData->object;
            int itemWeight = TESValueForm::GetFormValue(itemForm);
            *totalWeight = (float)(itemWeight * countDelta) + *totalWeight;

            bool stopFlag = false;
            int baseCount = 0;
            long long inv = ((_QWORD*)this)[1];
            if (inv && ((char* (*)(long long self))TESObjectREFR_GetContainer)(inv)) {
                long long inv2 = ((_QWORD*)this)[1];
                char* invMgr = inv2 ? ((char* (*)(long long self))TESObjectREFR_GetContainer)(inv2) : nullptr;  // src: GUESS (medium)
                baseCount = TESContainer_GetObjectCount(invMgr, entryData->object);
            }

            int totalCount = entryData->countDelta + baseCount;
            unsigned long long* curList = (unsigned long long*)entryData->extraLists;
            if (curList && (*curList)) {
                _DWORD dummyOut;
                while ((*curList)) {
                    if (stopFlag)
                        break;
                    long long curExtra = *curList;
                    if (sub_14023a960(this, (_QWORD**)&entryData, &entryNode, &curExtra, &curList, &stopFlag, &dummyOut, &totalCount, (long long)itemForm, arg4Flag, targetObj, (long long)extraKey, useReason1, allowExtraData, flag9))
                        break;
                    curList = curList;
                    if (!curList)
                        break;
                }

                if (totalCount <= 0)
                    continue;

                int reason = useReason1 ? 1 : 4;
                _DWORD outHandle;
                this->RemoveItem(&outHandle, (char*)targetObj, (char*)itemForm, totalCount, reason, nullptr, (char*)extraKey, 0, 0);
            } else {
                ExtraDataList* extraList = nullptr;
                TESObjectREFR* actor = (targetObj->formType == FormType::kActorCharacter) ? targetObj : nullptr;  // src: GUESS (confidence: low) (read off the code: actor -> TESObjectREFR)
                TESForm* owner;
                if (actor) {
                    owner = ((TESForm * (*)(void* self)) ExtraDataList_GetLevCreaOriginalBase)((void*)((long long)targetObj + 0x70));
                    if (!owner)
                        owner = targetObj->data.objectReference;
                } else {
                    owner = targetObj->GetOwner();
                }

                int count = entryData->countDelta;
                if ((useReason1 || allowExtraData) && !TESContainer_IsGold((char*)itemForm)) {
                    ExtraItemObj* allocated = new ExtraItemObj();
                    extraList = (ExtraDataList*)allocated;
                    ExtraDataList_SetOwnership((char*)extraList, owner);
                    extraList->SetCount(count);
                }

                int reason = useReason1 ? 1 : 4;
                _DWORD outHandle;
                this->RemoveItem(&outHandle, (char*)targetObj, (char*)itemForm, count, reason, (char*)extraList, (char*)extraKey, 0, 0);
            }

            entryNode = (_QWORD*)*((_QWORD*)this);
        } else {
            entryNode = (_QWORD*)*nextLink;
        }
    } while (entryNode);

    return entryNode;  // src: GUESS (low)
}

// sub_14023a960  name: InventoryChanges::ProcessEntryNode  // src: GUESS (confidence: low) (walks entry list, adjusts counts, calls RemoveItem, updates node and list pointers)
// sub_14023a960: processes an inventory entry node, updating item counts and list pointers
bool InventoryChanges::ProcessEntryNode(void* foundEntry__p, u64* outEntry /* src: GUESS (low) */, void* itemSlot__p, void* nodeSlot__p, bool* altSetFlag /* src: GUESS (low) */, bool* setFlag /* src: GUESS (low) */, int* remainingCount /* src: GUESS (medium) */, char* baseForm /* src: GUESS (medium) */, bool skipIfQuestAlias /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, long long extraData /* src: GUESS (low) */, bool useEquipMode /* src: GUESS (low) */, bool allowSwap /* src: GUESS (low) */, bool forceRemove /* src: GUESS (low) */) {
    SKD_FN(14023a960);
    Struct_14023a960_foundEntry* foundEntry /* src: GUESS (medium) */ = (Struct_14023a960_foundEntry*)foundEntry__p;
    Struct_14023a960_foundEntry* itemSlot /* src: GUESS (medium) */ = (Struct_14023a960_foundEntry*)itemSlot__p;
    Struct_14023a960_foundEntry* nodeSlot /* src: GUESS (medium) */ = (Struct_14023a960_foundEntry*)nodeSlot__p;
    try {
        if (skipIfQuestAlias && ExtraDataList_HasQuestObjectAlias(itemSlot->next))
            return false;

        if ((int16_t)((unsigned int (*)(BaseExtraList* self))ExtraDataList_GetCount_648f0)((BaseExtraList*)(itemSlot->next)) < 1) {
            _QWORD* next = (_QWORD*)(((_QWORD*)nodeSlot->next))[1];  // src: GUESS (medium)
            nodeSlot->next = next;
            if (next)
                return false;

            int mode = useEquipMode ? 1 : 4;  // src: GUESS (medium)
            int count = *(int*)((char*)(foundEntry->next) + 0x10);  // src: GUESS (low)
            this->RemoveItem((unsigned*)&skipIfQuestAlias, (char*)ref, baseForm, count, mode, nullptr, (char*)extraData, 0, 0);
            *remainingCount = 0;
            *outEntry = *((_QWORD*)this);
            return true;
        }

        if ((unsigned int)ExtraDataList_GetCount_7ee40((char*)itemSlot->next) < 1) {
            clib::BSSimpleList<ExtraDataList*>* cur = (clib::BSSimpleList<ExtraDataList*>*)nodeSlot->next;  // src: GUESS (medium)
            _QWORD* next = (_QWORD*)cur->next;  // src: GUESS (medium)
            if (next) {
                *(_QWORD*)&cur->next = next[1];
                *(_QWORD*)&cur->item = next[0];
                next[1] = 0;
                ((long long* (*)(long long* list, unsigned flag))ExtraDataList_dtor_c6f30)((long long*)next, 1);
            } else {
                cur->item = 0;
            }
            clib::BSSimpleList<ExtraDataList*>* head = (clib::BSSimpleList<ExtraDataList*>*)nodeSlot->next;  // src: GUESS (medium)
            if (head->next == nullptr && head->item == nullptr) {
                head->item = 0;
                if (nodeSlot->next)
                    ((long long* (*)(long long* list, unsigned flag))ExtraDataList_dtor_c6f30)((long long*)nodeSlot->next, 1);
                nodeSlot->next = nullptr;
                (((_QWORD*)foundEntry->next))[1] = 0;
            } else {
                nodeSlot->next = (_QWORD*)((((_QWORD*)foundEntry->next))[1]);
            }
            return false;
        }

        unsigned int cnt = 0;  // src: GUESS (medium)
        Struct_14023a960_foundEntry* p_a5 = nodeSlot;  // src: GUESS (medium)
        clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)nodeSlot->next;  // src: GUESS (medium)
        if (node) {
            do {
                unsigned int next_cnt = cnt + 1;  // src: GUESS (low)
                if (!node->item)
                    next_cnt = cnt;
                cnt = next_cnt;
                node = node->next;
            } while (node);
            if (cnt > 1)
                goto set_flag;
        }
        setFlag = altSetFlag;
    set_flag:
        *setFlag = true;

        TESObjectREFR* ownerRef = nullptr;  // src: GUESS (medium)
        if ((uint8_t)(char)ref->formType == 0x3E)
            ownerRef = ref;
        TESForm* owner;  // src: GUESS (medium) [retyped owner -> TESForm: GUESS (confidence: medium), read off the code]
        if (ownerRef) {
            owner = ((TESForm * (*)(void* self)) ExtraDataList_GetLevCreaOriginalBase)(&ref->extraList);
            if (!owner)
                owner = ref->data.objectReference;
        } else {
            owner = ref->GetOwner();
        }

        if ((useEquipMode || allowSwap) && !TESContainer_IsGold(baseForm)) {
            if (!ExtraDataList_GetOwner(itemSlot->next))
                ExtraDataList_SetOwnership((char*)itemSlot->next, owner);
        } else if (forceRemove) {
            int countA = ExtraDataList_GetCount_7ee40((char*)itemSlot->next);  // src: GUESS (low)
            if (ExtraDataList_GetOwner(itemSlot->next) && (((int16_t)((unsigned int (*)(BaseExtraList* self))ExtraDataList_GetCount_648f0)((BaseExtraList*)(itemSlot->next)) > 1 && countA <= 2) || countA <= 1)) {
                ExtraDataList_RemoveOwnership(itemSlot->next);
                itemSlot->next = nullptr;
                goto find_entry;
            }
            ExtraDataList_RemoveOwnership(itemSlot->next);
        }

        if (itemSlot->next) {
            *remainingCount -= (int16_t)((unsigned int (*)(BaseExtraList* self))ExtraDataList_GetCount_648f0)((BaseExtraList*)(itemSlot->next));
            BaseExtraList* item = (BaseExtraList*)(itemSlot->next);  // src: GUESS (medium)
            int mode = useEquipMode ? 1 : 4;  // src: GUESS (medium)
            int itemCount = (int16_t)((unsigned int (*)(BaseExtraList* self))ExtraDataList_GetCount_648f0)(item);  // src: GUESS (medium)
            this->RemoveItem((unsigned*)&skipIfQuestAlias, (char*)ref, baseForm, itemCount, mode, (char*)item, (char*)extraData, 0, 0);
            p_a5 = nodeSlot;
        }

    find_entry:
        clib::BSSimpleList<InventoryEntryData*>* iter = (clib::BSSimpleList<InventoryEntryData*>*)*((_QWORD*)this);  // src: GUESS (medium)
        bool searching = true;  // src: GUESS (medium)
        InventoryEntryData* found = nullptr;  // src: GUESS (medium)
        if (iter) {
            while (searching) {
                InventoryEntryData* entry = iter->item;  // src: GUESS (medium)
                if (entry && (char*)entry->object == baseForm)
                    searching = false;
                else
                    iter = iter->next;
                if (!iter)
                    goto done_search;
            }
            if (iter)
                found = iter->item;
        }
    done_search:
        foundEntry->next = found;
        if (*remainingCount <= 0) {
            if (found)
                *outEntry = ((_QWORD*)(*outEntry))[1];
            else
                *outEntry = *((_QWORD*)this);
        }
        if (foundEntry->next && *remainingCount > 0)
            p_a5->next = (_QWORD*)((((_QWORD*)foundEntry->next))[1]);
        else
            p_a5->next = nullptr;

        return false;
    } catch (...) {
        throw;
    }
}

// sub_14023b240  name: InventoryChanges::RemoveStolenItems  // src: LE_MAP (?RemoveStolenItems@InventoryChanges@@QAEXPAVTESObjectREFR@@0PAVTESForm@@_N2@Z, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 6.3)
// sub_14023b240 -- walk a linked list of containers (head in *listHead, nodes {payload, next}); for each live payload iterate its item list,
// filter by owner/type (0x3e character, 0xb), optional owner id (ownerId), flag p5/p6, count items, and hand qualifying ones to
// sub_14022da70, restarting from the list head after each insertion.
void InventoryChanges::RemoveStolenItems(TESObjectREFR* targetForm /* src: GUESS (low) */, TESObjectREFR* filterRef /* src: GUESS (low) */, s64 ownerId /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(14023b240);
    long long* node;  // src: GUESS (medium) list cursor
    Struct_14023b240_curNode* curNode;  // src: GUESS (medium) current list node
    long long* nextNode;  // src: GUESS (medium) next list node
    Struct_14023b240_entry* entry;  // src: GUESS (medium) container payload
    TESBoundObject* entryKey;  // src: GUESS (low) first field of entry [retyped entryKey -> TESBoundObject: GUESS (confidence: low), read off the code]
    InventoryChanges* itemNode;  // src: GUESS (medium) item list cursor
    TESObjectREFR* filterOwner;  // src: GUESS (low) filterRef when type 0x3e
    InventoryEntryData* item;  // src: GUESS (medium) current item
    InventoryChanges* itemNextSlot;  // src: GUESS (medium) address of next pointer
    long long form;  // src: GUESS (medium) item base form
    TESFaction* removedForm;  // src: GUESS (low) form when type 0xb [retyped removedForm -> TESFaction: GUESS (confidence: low), read off the code]
    long long candidateForm;  // src: GUESS (low) form when not type 0xb
    char flag;  // src: GUESS (low) filter result
    bool onlyOne;  // src: GUESS (low) item count below 2
    unsigned count;  // src: GUESS (medium) counted items
    unsigned runningCount;  // src: GUESS (low) running count
    short itemCount16;  // src: GUESS (low) 16-bit count result
    long long ownerFilter;  // src: GUESS (low) effective owner id
    unsigned char outResult[4];  // src: GUESS (low) out buffer
    node = (long long*)*((long long*)this);
    ownerFilter = ownerId;
    for (;;) {
        curNode = (Struct_14023b240_curNode*)node;
        if (curNode == 0) return;
        nextNode = (long long*)curNode->nextNode;
        if (nextNode == 0 && curNode->entry == 0) return;
        entry = (Struct_14023b240_entry*)curNode->entry;
        onlyOne = false;
        node = nextNode;
        if (entry == 0 || entry->countDelta < 0) continue;
        entryKey = (TESBoundObject*)entry->entryKey;
        itemNode = (InventoryChanges*)entry->itemNode;
        filterOwner = 0;
        if (filterRef != 0 && (char)filterRef->formType == '>') filterOwner = filterRef;
        if (itemNode == 0) continue;
        item = (InventoryEntryData*)itemNode->entryList;
        if (item == 0) continue;
        while (node = (long long*)curNode, item != 0) {
            itemNextSlot = (InventoryChanges*)(&itemNode->owner);
            itemNode = (InventoryChanges*)itemNextSlot->entryList;
            form = ((long long (*)(long long))ExtraDataList_GetOwner)((long long)item);
            removedForm = 0;
            if (form != 0 && (flag = ((char (*)(long long))ExtraDataList_HasQuestObjectAlias)((long long)item), flag == '\0')) {
                candidateForm = form;
                if (((Struct_14023b240_form*)form)->formType == '\v') {
                    candidateForm = 0;
                    removedForm = (TESFaction*)form;
                }
                if (ownerFilter == 0 || ownerFilter == ((long long (*)(long long))ExtraDataList_GetOwner)((long long)item)) {
                    if (filterOwner != 0 && ownerFilter == 0) ownerFilter = (long long)filterOwner->data.objectReference;
                    if (flagA != '\0') goto L3c9;
                    form = ((long long (*)(long long))ExtraDataList_GetOwner)((long long)item);
                    if (form != 0) {
                        form = ((long long (*)(long long))ExtraDataList_GetOwner)((long long)item);
                        if (form != (long long)targetForm) {
                            if (filterOwner != 0 && (long long)filterOwner->data.objectReference != candidateForm) {
                                flag = ((Actor*)filterOwner)->IsInFaction(removedForm);
                                if (flag == '\0') goto L4ed;
                            }
                        L3c9:
                            node = (long long*)entry->itemNode;
                            runningCount = 0;
                            count = 0;
                            if (node == 0) {
                                onlyOne = true;
                            } else {
                                do {
                                    removedForm = (TESFaction*)*node;
                                    node = (long long*)node[1];
                                    count = runningCount + 1;
                                    if (removedForm == 0) count = runningCount;
                                    runningCount = count;
                                } while (node != 0);
                                if (count < 2) onlyOne = true;
                            }
                            if (flagB != '\0') {
                                itemCount16 = ((short (*)(long long))ExtraDataList_GetCount_648f0)((long long)item);
                                ((void (*)(TESBoundObject*, int, int, char, long long))HUDMenu_ShowPlayerItemMessage)(entryKey, itemCount16, 0, 1, 0);
                            }
                            itemCount16 = ((short (*)(long long))ExtraDataList_GetCount_648f0)((long long)item);
                            this->RemoveItem((unsigned*)outResult, (char*)targetForm, (char*)entryKey, itemCount16, 4, (char*)item, (char*)filterRef, 0, 0);
                            curNode = (Struct_14023b240_curNode*)*((long long*)this);
                            node = (long long*)curNode;
                            if (onlyOne || 1 < count) break;
                        }
                    }
                }
            }
        L4ed:
            if ((long long*)itemNode != (long long*)itemNextSlot->entryList) itemNode = (InventoryChanges*)entry->itemNode;
            if (itemNode == 0) {
                node = nextNode;
                if (nextNode != (long long*)curNode->nextNode) node = (long long*)*((long long*)this);
                break;
            }
            item = (InventoryEntryData*)itemNode->entryList;
        }
    }
}

// sub_14023b540  name: InventoryChanges::GetItemValueTotal  // src: GUESS (confidence: low) (two helper calls share a zeroed int out-param; caller ServePrisonTime suggests a count or value quer)
// sub_14023b540: zero an int out-param, call sub_140239f10 then return sub_14023a5a0's result.
long long InventoryChanges::GetItemValueTotal(TESObjectREFR* sourceRef /* src: GUESS (medium) */, TESObjectREFR* destRef /* src: GUESS (medium) */) {
    SKD_FN(14023b540);
    int outValue = 0;  // src: GUESS (medium) out-param shared by both calls
    this->TransferAllItems(0, (float*)&outValue, sourceRef, destRef, false, false, false);
    return (long long)this->TransferAllItems_14023a5a0(0, (float*)&outValue, 0, sourceRef, destRef, false, false, false);
}

// sub_14023b5c0  name: InventoryChanges::AddOwnershipToAllItems  // src: LE_MAP (?AddOwnershipToAllItems@InventoryChanges@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 3.7)
// sub_14023b5c0 -- walk the outer list at *p1: for each element whose vtbl[25]() predicate holds, scan its
// inner list for a qualifying entry (sub_140164840) or a sub_1401e0a10 match against the owner, then (if no
// match and the count at +0x10 is positive) dispatch sub_140229db0 / sub_14015fda0 over the inner entries.
void InventoryChanges::AddOwnershipToAllItems(TESForm* arg /* src: GUESS (low) */) {
    SKD_FN(14023b5c0);
    clib::BSSimpleList<InventoryEntryData*>* outerNode = this->entryList;  // src: GUESS (medium)
    while (true) {
        if (outerNode == nullptr) {
            return;
        }
        if (outerNode->next == nullptr && outerNode->item == nullptr) {
            return;
        }
        InventoryEntryData* element = outerNode->item;  // src: GUESS (medium)
        if (element != nullptr && element->object != nullptr &&
            ((char (*)(void*))(*(void***)element->object)[25])(element->object) != 0) {
            clib::BSSimpleList<ExtraDataList*>* innerNode = element->extraLists;  // src: GUESS (medium)
            char matched = 0;  // src: GUESS (low)
            while (true) {
                if (innerNode == nullptr || innerNode->item == nullptr) {
                    if (this->owner != nullptr && this->owner->GetContainer() != nullptr) {
                        InventoryChanges* ownerObj = (InventoryChanges*)((this->owner == nullptr) ? nullptr : this->owner->GetContainer());  // src: GUESS (medium)
                        matched = ((char (*)(InventoryChanges* a, void* b))TESContainer_HasItem)(ownerObj, element->object);
                        if (matched != 0) {
                            goto LAB_adv;
                        }
                    }
                    break;
                }
                matched = ExtraDataList_HasLeveledItem(innerNode->item);
                innerNode = innerNode->next;
                if (matched != 0) {
                    break;
                }
            }
            if (0 < element->countDelta) {
                innerNode = element->extraLists;
                if (innerNode == nullptr || innerNode->item == nullptr) {
                    ItemChange_SetItemOwnership(element, arg);
                } else {
                    do {
                        void* entry = innerNode->item;  // src: GUESS (medium)
                        if (entry == nullptr) {
                            break;
                        }
                        TESForm* found = ExtraDataList_GetOwner(entry);  // src: GUESS (medium)
                        if (found == nullptr) {
                            ((void (*)(void* o, TESForm* arg))ExtraDataList_SetOwnership)(entry, arg);
                        }
                        innerNode = innerNode->next;
                    } while (innerNode != nullptr);
                }
            }
        }
    LAB_adv:
        outerNode = outerNode->next;
    }
}

// sub_14023ba70  name: InventoryChanges::CalculateTotalWeight  // src: GUESS (confidence: medium) (sums per-item weight times counts over entries and keyed pairs; skips quest-alias items)
// sub_14023ba70: keyed-table weighted sum (Hex-Rays shape with gotos kept)
unsigned int InventoryChanges::CalculateTotalWeight(char flag2 /* src: GUESS (low) */, char flag3 /* src: GUESS (low) */) {
    SKD_FN(14023ba70);
    char flag3Copy = flag3;  // src: GUESS (low)
    char flag2Copy = flag2;  // src: GUESS (low)
    InventoryChanges* inv = this;  // src: GUESS (medium)
    unsigned int total = 0;  // src: GUESS (medium)
    TESObjectREFR* owner;  // src: GUESS (medium)
    TESContainer* container;  // src: GUESS (low)
    unsigned int entryCount;  // src: GUESS (medium)
    char** entryArray;  // src: GUESS (medium)
    unsigned int remaining;  // src: GUESS (medium)
    ContainerObject* entry;  // src: GUESS (medium)
    TESObjectWEAP* baseForm;  // src: GUESS (medium)
    Node_14023ba70* cursor;  // src: GUESS (medium)
    char searching;  // src: GUESS (low)
    Pair* pairFound;  // src: GUESS (medium)
    char aliasHit;  // src: GUESS (low)
    Node_14023ba70* aliasNode;  // src: GUESS (medium)
    int weight;  // src: GUESS (medium)
    Node_14023ba70* listCursor;  // src: GUESS (medium)
    Pair* pair;  // src: GUESS (medium)
    TESObjectWEAP* pairObj;  // src: GUESS (medium)
    TESObjectREFR* ownerRefr;  // src: GUESS (medium)
    TESObjectREFR* ownerRefr2;  // src: GUESS (medium)
    char* ownerContainer;  // src: GUESS (low)
    bool needsRecount;  // src: GUESS (low)
    char aliasHit2;  // src: GUESS (low)
    Node_14023ba70* aliasNode2;  // src: GUESS (medium)
    int weight2;  // src: GUESS (medium)
    unsigned int cnt;  // src: GUESS (medium)

    owner = this->owner;
    if (owner)
        container = owner->GetContainer();
    else
        container = 0;
    entryCount = container->numContainerObjects;
    entryArray = (char**)container->containerObjects;
    if (entryCount) {
        remaining = entryCount;
        do {
            entry = (ContainerObject*)*entryArray;
            baseForm = (TESObjectWEAP*)entry->object;
            cursor = *(Node_14023ba70**)this;
            searching = 1;
            if (!*(void**)this)
                goto LABEL_13;
            while (searching) {
                if (cursor->item && ((Pair*)cursor->item)->obj == baseForm)
                    searching = 0;
                else
                    cursor = cursor->next;
                if (!cursor)
                    goto LABEL_13;
            }
            if (cursor)
                pairFound = (Pair*)cursor->item;
            else
            LABEL_13:
                pairFound = 0;
            if (flag2Copy)
                goto LABEL_65;
            if (!pairFound)
                goto LABEL_65;
            aliasHit = 0;
            aliasNode = pairFound->list;
            if (!aliasNode)
                goto LABEL_65;
            do {
                if (!aliasNode->next && !aliasNode->item)
                    break;
                if (aliasHit)
                    goto LABEL_32;
                if (ExtraDataList_HasQuestObjectAlias(aliasNode->item))
                    aliasHit = 1;
                else
                    aliasNode = aliasNode->next;
            } while (aliasNode);
            if (!aliasHit) {
            LABEL_65:
                if (flag3 || baseForm->formID != 0xF) {
                    weight = TESValueForm::GetFormValue(baseForm);
                    if ((unsigned int)(weight + 1) > 1) {
                        total += weight * (unsigned int)entry->count;
                        if (pairFound)
                            total += weight * pairFound->cnt;
                    }
                }
            }
        LABEL_32:
            entryArray += 1;
            --remaining;
            inv = this;
            flag2Copy = flag2;
        } while (remaining);
        flag3Copy = flag3;
    }
    listCursor = *(Node_14023ba70**)inv;
    if (*(void**)inv) {
        for (;;) {
            if (!listCursor->next && !listCursor->item)
                break;
            pair = (Pair*)listCursor->item;
            if (!pair)
                break;
            pairObj = (TESObjectWEAP*)pair->obj;
            if (pairObj) {
                ownerRefr = this->owner;
                needsRecount = false;
                if (!ownerRefr) {
                    needsRecount = true;
                } else if (!ownerRefr->GetContainer()) {
                    needsRecount = true;
                } else {
                    ownerRefr2 = this->owner;
                    ownerContainer = ownerRefr2 ? (char*)ownerRefr2->GetContainer() : 0;
                    if (!((unsigned char (*)(char* self, long long key))TESContainer_HasItem)(ownerContainer, (long long)pairObj))
                        needsRecount = true;
                }
                if (needsRecount) {
                    if (flag2Copy)
                        goto LABEL_56;
                    aliasHit2 = 0;
                    aliasNode2 = pair->list;
                    if (!aliasNode2)
                        goto LABEL_56;
                    do {
                        if (!aliasNode2->next && !aliasNode2->item)
                            break;
                        if (aliasHit2)
                            goto LABEL_60;
                        if (ExtraDataList_HasQuestObjectAlias(aliasNode2->item))
                            aliasHit2 = 1;
                        else
                            aliasNode2 = aliasNode2->next;
                    } while (aliasNode2);
                    if (!aliasHit2) {
                    LABEL_56:
                        if (flag3Copy || pairObj->formID != 0xF) {
                            weight2 = TESValueForm::GetFormValue(pairObj);
                            if ((unsigned int)(weight2 + 1) > 1) {
                                cnt = pair->cnt;
                                if (cnt)
                                    total += weight2 * cnt;
                            }
                        }
                    }
                }
            }
        LABEL_60:
            listCursor = listCursor->next;
            if (!listCursor)
                break;
            inv = this;
            flag2Copy = flag2;
        }
    }
    return total;  // src: GUESS (low)
}

// sub_14023bd30  name: InventoryChanges::GetEquippedWeight  // src: LE_MAP (?GetEquippedWeight@InventoryChanges@@QAEMPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 7.3)
// sub_14023bd30 -- walk the outer list (*p1); for each node, accumulate a float weight (sub_1401f37b0 or
// sub_14038cff0 depending on the object's kind byte at +0x1a) scaled by a 0/1/2 count derived from the
// qualifying flags of the first inner list and the trailing sibling scan. Returns the accumulated float.
float InventoryChanges::GetEquippedWeight(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(14023bd30);
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)*((void**)this);  // src: GUESS (medium) outer list node
    float totalWeight = 0.0f;  // src: GUESS (medium) accumulated weight
    float weights[2] = {0.0f, 0.0f};  // src: GUESS (medium) per-entry weight, [0] used
    unsigned char count = 0;  // src: GUESS (medium) 0/1/2 multiplier
    char flag = 0;  // src: GUESS (medium) result of sub_140164630
    ExtraDataList* node1 = nullptr;  // src: GUESS (low)
    ExtraDataList* qualifying = nullptr;  // src: GUESS (medium) first qualifying inner object
    ExtraDataList* scanObj = nullptr;  // src: GUESS (low)
    clib::BSSimpleList<ExtraDataList*>* innerNode = nullptr;  // src: GUESS (medium)
    InventoryEntryData* entry = nullptr;  // src: GUESS (medium) current outer entry
    clib::BSSimpleList<ExtraDataList*>* rest = nullptr;  // src: GUESS (medium) the entry's list, walked from its first node
    if (node == nullptr) {
        return 0.0f;
    }
LAB_bd73:
    if (node->next == nullptr && node->item == nullptr) {
        return totalWeight;  // src: GUESS (low)
    }
    entry = node->item;
    if (entry == nullptr) {
        return totalWeight;  // src: GUESS (low)
    }
    innerNode = entry->extraLists;
    // scan the first inner list until a qualifying object is found
    while (true) {
        if (innerNode == nullptr || innerNode->item == nullptr) {
            goto LAB_be8e;
        }
        flag = ((char (*)(void* o, bool a, unsigned int b))ExtraDataList_IsWorn)(innerNode->item, true, 0);
        if (flag != 0) {
            break;
        }
        innerNode = innerNode->next;
    }
    if (*((char*)((Struct_14023bd30_payload*)entry->object)->formType) != '*') {
        weights[0] = TESWeightForm_GetFormWeight(entry->object);  // retail 0x14023bdc9: rcx = *entry
        flag = *((char*)((Struct_14023bd30_payload*)entry->object)->formType);
        if (flag != ')') {
            count = 1;
            if (flag == 0x1a) {
                BGSEntryPoint_HandleEntryPoint(0x20, ctx, entry->object, weights);
            }
            goto LAB_be7a;
        }
        innerNode = entry->extraLists;
        qualifying = nullptr;
        goto LAB_bdf8;
    }
    goto LAB_be8e;
    while (true) {
        flag = ((char (*)(void* o, bool a, unsigned int b))ExtraDataList_IsWorn)(scanObj, false, 1);
        innerNode = innerNode->next;
        if (flag != 0) {
            qualifying = scanObj;
        }
        if (qualifying != nullptr) {
            break;
        }
    LAB_bdf8:
        if (innerNode == nullptr || (scanObj = (ExtraDataList*)innerNode->item) == nullptr) {
            break;
        }
    }
    rest = entry->extraLists;
    scanObj = nullptr;
    // trailing sibling scan: decides whether the entry counts once more
    do {
        if (rest == nullptr || (node1 = (ExtraDataList*)rest->item) == nullptr) {
            break;
        }
        flag = node1->IsWorn(false, 0);
        rest = rest->next;
        if (flag != 0) {
            scanObj = node1;
        }
    } while (scanObj == nullptr);
    count = (qualifying != nullptr) + 1;
    if (scanObj == nullptr) {
        count = qualifying != nullptr;
    }
LAB_be7a:
    totalWeight = totalWeight + (float)(unsigned int)count * weights[0];
LAB_be8e:
    node = node->next;
    if (node == nullptr) {
        return totalWeight;  // src: GUESS (low)
    }
    goto LAB_bd73;
}

// sub_14023c830  name: InventoryChanges::RemoveDefaultLeveledItems  // src: LE_MAP (?RemoveDefaultLeveledItems@InventoryChanges@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 20.8, gap 10.9)
// sub_14023c830: prune matching entries from nested intrusive list under a1 (reconstructed)
long long* InventoryChanges::RemoveDefaultLeveledItems() {
    SKD_FN(14023c830);
    long long* head;  // src: GUESS (medium)
    long long** nextSlot;  // src: GUESS (low)
    Struct_14023c830_bucket* bucket;  // src: GUESS (medium)
    Struct_14023c830_cur* cur;  // src: GUESS (low)
    Struct_14023c830_cur* lastSeen;  // src: GUESS (low)
    long long* item;  // src: GUESS (low)
    Struct_14023c830_cur* curNext;  // src: GUESS (low)
    Struct_14023c830_cur* scan;  // src: GUESS (low)
    Struct_14023c830_cur* scanPrev;  // src: GUESS (low)
    clib::BSSimpleList<InventoryEntryData*>* listHead;  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* headNext;  // src: GUESS (low)
    clib::BSSimpleList<InventoryEntryData*>* walk;  // src: GUESS (low)
    clib::BSSimpleList<InventoryEntryData*>* walkPrev;  // src: GUESS (low)
    int weight;  // src: GUESS (low)
    TESObjectREFR* owner = this->owner;
    if (owner)
        owner->AddChange(0x8000000u);
    head = (long long*)this->entryList;
    if (!head)
        return head;  // src: GUESS (low)
    do {
        nextSlot = (long long**)(head + 1);
        if (!((Struct_14023c830_nextSlot*)head)->next && !head[0])
            return head;  // src: GUESS (low)
        bucket = (Struct_14023c830_bucket*)head[0];
        if (!bucket)
            return head;  // src: GUESS (low)
        cur = (Struct_14023c830_cur*)bucket->lastSeen;
        lastSeen = cur;
        while (cur) {
            item = (long long*)cur->item;
            if (!item)
                break;
            // predicate decides whether this item is pruned
            if (((unsigned long long (*)(char*))BaseExtraList_GetExtraByType_0x2e)((char*)item)) {
                ExtraDataList_RemoveLevelItemExtra((char*)item);
                weight = bucket->weight;
                bucket->weight = weight - (int)(short)((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(item);
                curNext = (Struct_14023c830_cur*)cur->next;
                if (curNext || cur->item) {
                    scan = cur;
                    scanPrev = cur;
                    while ((long long*)scan->item != item) {
                        scanPrev = scan;
                        scan = (Struct_14023c830_cur*)scan->next;
                        if (!scan)
                            goto LABEL_21;
                    }
                    if (scan == cur) {
                        if (curNext) {
                            cur->next = curNext->next;
                            cur->item = curNext->item;
                            curNext->next = 0;
                            ((long long* (*)(long long* list, unsigned flag))ExtraDataList_dtor_c6f30)((long long*)curNext, 1);
                        } else {
                            cur->item = 0;
                        }
                    } else {
                        scanPrev->next = scan->next;
                        scan->next = 0;
                        scan->item = 0;
                        operator_delete_sized(scan, 0x10u);
                    }
                }
            LABEL_21:
                ExtraDataList_dtor_57470(item);
                operator_delete_sized(item, 0x20u);
                cur = (Struct_14023c830_cur*)bucket->lastSeen;
                lastSeen = cur;
            } else {
                cur = (Struct_14023c830_cur*)cur->next;
                lastSeen = (Struct_14023c830_cur*)bucket->lastSeen;
            }
        }
        // bucket still holds items or weight, so keep it
        if (!lastSeen || lastSeen->next || lastSeen->item || bucket->weight) {
            head = *nextSlot;
            continue;
        }
        listHead = this->entryList;
        headNext = listHead->next;
        if (headNext || listHead->item) {
            walk = this->entryList;
            walkPrev = this->entryList;
            while ((long long*)walk->item != (long long*)bucket) {
                walkPrev = walk;
                walk = walk->next;
                if (!walk)
                    goto LABEL_40;
            }
            if (walk != listHead) {
                walkPrev->next = walk->next;
                walk->next = 0;
                goto LABEL_39;
            }
            if (headNext) {
                listHead->next = headNext->next;
                listHead->item = headNext->item;
                headNext->next = 0;
                walk = headNext;
            LABEL_39:
                ((void* (*)(char* self, unsigned flags))InventoryChanges_EntryList_dtor)((char*)walk, 1);
                goto LABEL_40;
            }
            listHead->item = 0;
        }
    LABEL_40:
        InventoryEntryData_dtor(bucket);
        operator_delete_sized(bucket, 0x18u);
        head = (long long*)this->entryList;
    } while (head);
    return head;  // src: GUESS (low)
}

// sub_14023ca70  name: InventoryChanges::HasEntryMatchingKey  // src: GUESS (confidence: low) (nested list walk compares a per-element key from sub_140164e20 against a parameter, returns a found )
// sub_14023ca70 -- walk the outer list (*p1): for each node, scan its inner list (head at elem+8) and set the
// result when sub_140164e20(elem) == key. Returns the accumulated flag (early-out once set).
char InventoryChanges::HasEntryMatchingKey(int key /* src: GUESS (low) */) {
    SKD_FN(14023ca70);
    clib::BSSimpleList<InventoryEntryData*>* node = this->entryList;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (medium)
    if (node == nullptr) {
        return 0;
    }
    while (true) {
        if (node->next == nullptr && node->item == nullptr) {
            return found;  // src: GUESS (low)
        }
        if (node->item == nullptr) {
            return found;  // src: GUESS (low)
        }
        if (found != 0) {
            break;
        }
        clib::BSSimpleList<ExtraDataList*>* inner = (clib::BSSimpleList<ExtraDataList*>*)(*(void***)&node->item->extraLists);  // src: GUESS (medium)
        while (inner != nullptr && inner->item != nullptr) {
            int elemKey = ExtraDataList_GetExtraLevelItemFormID(inner->item);  // src: GUESS (medium)
            inner = inner->next;
            if (elemKey == key) {
                found = 1;
            }
        }
        node = node->next;
        if (node == nullptr) {
            return found;  // src: GUESS (low)
        }
    }
    return found;  // src: GUESS (low)
}

// sub_14023cb30  name: InventoryChanges::GetInventoryItem  // src: LE_MAP (?GetInventoryItem@InventoryChanges@@QAEPAVItemChange@@PAVTESBoundObject@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 5.6)
// sub_14023cb30 -- look up or construct the extra-data container entry and item list for a form
void* InventoryChanges::GetInventoryItem(TESBoundObject* form /* src: GUESS (medium) */, int allowCreate /* src: GUESS (low) */) {
    SKD_FN(14023cb30);
    SourceRecord* record = (SourceRecord*)this->GetObjectInList(form, 1, allowCreate);  // src: GUESS (medium)
    Entry* entry = nullptr;  // src: GUESS (medium)
    TESObjectREFR* owner = this->owner;  // src: GUESS (high)
    if (record) {
        void* ctx = owner ? owner->GetContainer() : nullptr;
        int extra = TESContainer_GetObjectCount(ctx, form);
        entry = new Entry((void*)form, record->count + extra);
        ListNode_14023cb30* probe = record->list;  // src: GUESS (medium)
        if (probe) {
            unsigned int itemCount = 0;  // src: GUESS (medium)
            do {
                unsigned int nextCount = itemCount + 1;  // src: GUESS (low)
                if (!probe->item)
                    nextCount = itemCount;
                itemCount = nextCount;
                probe = probe->next;
            } while (probe);
            if (itemCount) {
                if (!entry->list)
                    entry->list = (ListNode_14023cb30*)new HeapList();
                ExtraDataList* firstItem = (ExtraDataList*)(record->list->item);  // src: GUESS (medium)
                if (firstItem->IsInventoryStackable(true)) {
                    for (ListNode_14023cb30* cur = record->list; cur; cur = cur->next) {
                        char* val = cur->item;
                        if (!val)
                            break;
                        ListNode_14023cb30* tail = entry->list;  // src: GUESS (medium)
                        for (ListNode_14023cb30* q = tail->next; q; q = q->next)
                            tail = q;
                        if (tail->item)
                            tail->next = new ListNode_14023cb30(val);
                        else
                            tail->item = val;
                    }
                } else {
                    ListNode_14023cb30* chain = entry->list;  // src: GUESS (medium)
                    if (firstItem) {
                        if (chain->item) {
                            ListNode_14023cb30* node = new ListNode_14023cb30(chain->item);
                            node->next = chain->next;
                            chain->next = node;
                        }
                        chain->item = (char*)firstItem;
                    }
                }
                return entry;  // src: GUESS (low)
            }
        }
        if (entry->list) {
            ((long long* (*)(long long* list, unsigned flag))ExtraDataList_dtor_c6f30)((long long*)entry->list, 1);  // src: GUESS (low)
            entry->list = nullptr;
        }
    } else {
        OwnerCtx* ctx = (OwnerCtx*)(owner ? owner->GetContainer() : nullptr);  // src: GUESS (medium)
        unsigned int size = ctx->size;  // src: GUESS (medium)
        ArrayElem** data = ctx->data;
        unsigned int idx = 0;  // src: GUESS (medium)
        if (size) {
            ArrayElem** p = data;  // src: GUESS (medium)
            while ((*p)->form != (void*)form) {
                ++idx;
                ++p;
                if (idx >= size)
                    return entry;  // src: GUESS (low)
            }
            return new Entry((void*)form, data[idx]->count);
        }
    }
    return entry;  // src: GUESS (low)
}

// sub_14023e820  name: InventoryChanges::GetNextItem  // src: GUESS (confidence: medium) (iterator step over container objects, then the entry list; callers loop on it until it returns false)
// sub_14023e820: walks a candidate list in a2 (cursor state), resolves a match into a3/a2, returns found flag.
char InventoryChanges::GetNextItem(void* cursor__p, void* outResult__p, char flags /* src: GUESS (low) */) {
    SKD_FN(14023e820);
    Struct_14023e820_cursor* cursor /* src: GUESS (medium) */ = (Struct_14023e820_cursor*)cursor__p;
    Struct_14023e820_outResult* outResult /* src: GUESS (medium) */ = (Struct_14023e820_outResult*)outResult__p;
    if (!cursor->isDone) {
        if (!cursor->containerObjects && !cursor->changeNode) {
            TESObjectREFR* ownerRef = this->owner;  // src: GUESS (medium)
            TESContainer* ownerData = (TESContainer*)(ownerRef ? (char*)ownerRef->GetContainer() : 0);  // src: GUESS (medium)
            int count = ownerData->numContainerObjects;  // src: GUESS (medium)
            cursor->count = count;
            cursor->containerObjects = ownerData->containerObjects;
            cursor->index = 0;
            if (!count) {
                cursor->changeNode = this->entryList;
                cursor->isDone = (this->entryList == 0);
            }
        }
        for (;;) {
            unsigned index = cursor->index;  // src: GUESS (medium)
            if (index >= cursor->count)
                break;
            Struct_14023e820_entry* entry = (Struct_14023e820_entry*)((void**)cursor->containerObjects)[index];  // src: GUESS (medium)
            cursor->index = index + 1;
            if (index + 1 == cursor->count) {
                if (this->entryList)
                    cursor->changeNode = this->entryList;
                else
                    cursor->isDone = 1;
            }
            if (entry) {
                ScrollItem* entryForm = (ScrollItem*)entry->entryForm;  // src: GUESS (medium) [retyped entryForm -> ScrollItem: GUESS (confidence: medium), read off the code]
                clib::BSSimpleList<InventoryEntryData*>* node = this->entryList;  // src: GUESS (medium)
                char keepSearching = 1;  // src: GUESS (low)
                if (!this->entryList)
                    goto LABEL_25;
                while (keepSearching) {
                    if (node->item && *(void**)node->item == entryForm)
                        keepSearching = 0;
                    else
                        node = node->next;
                    if (!node)
                        goto LABEL_25;
                }
                if (!node || !node->item) {
                LABEL_25:
                    if (!(flags & 1) ||
                        ((char (*)(void*))(*(ScrollItem_vtbl**)entryForm)->GetPlayable)(entry->entryForm) &&
                            ((((char*)entry->entryForm))[0x1A] != 0x29 || ((((char*)entry->entryForm))[0x19E] & 0x20) == 0)) {
                        cursor->extraLists = 0;
                        cursor->score = entry->score;
                        cursor->form = entry->entryForm;
                        outResult->entry = cursor;
                        return 1;
                    }
                }
            }
        }
        for (;;) {
            clib::BSSimpleList<InventoryEntryData*>* listNode = (clib::BSSimpleList<InventoryEntryData*>*)cursor->changeNode;  // src: GUESS (medium)
            if (!listNode)
                break;
            InventoryEntryData* candidate = (InventoryEntryData*)(listNode->item);  // src: GUESS (medium)
            clib::BSSimpleList<InventoryEntryData*>* nextNode = listNode->next;  // src: GUESS (medium)
            cursor->changeNode = nextNode;
            if (!nextNode)
                cursor->isDone = 1;
            if (candidate) {
                TESObjectWEAP* candidateForm = (TESObjectWEAP*)*(char**)candidate;  // src: GUESS (medium)
                if (!(flags & 1) ||
                    (!((ItemChange*)candidate)->IsQuestObject() &&
                     ((TESForm*)candidateForm)->GetPlayable() &&
                     (candidateForm->formType != 0x29 || (candidateForm->weaponData.flags & 0x20) == 0))) {
                    int baseScore = candidate->countDelta;  // src: GUESS (medium)
                    TESObjectREFR* ownerArg = this->owner;  // src: GUESS (medium)
                    TESContainer* ownerInfo = ownerArg ? ownerArg->GetContainer() : 0;  // src: GUESS (medium)
                    int score = TESContainer_GetObjectCount(ownerInfo, candidateForm) + baseScore;  // src: GUESS (medium)
                    if (score > 0) {
                        outResult->entry = candidate;
                        cursor->extraLists = candidate->extraLists;
                        cursor->score = score;
                        cursor->form = candidateForm;
                        outResult->entry = cursor;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// sub_14023ea40  name: InventoryChanges::SaveGame  // src: LE_MAP (?SaveGame@InventoryChanges@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 7.4)
// sub_14023ea40 -- serialise a list of (form, extra-data list) records into the save buffer a2:
//   writes the record count (patched back through sub_140639de0) and, per record, its form id,
//   a 4-byte header, and each extra-data object of its sub-list (sub_1401749e0), with a counted
//   marker per record. Temporarily clears buffer +0x28 and sets save-mask +0x1b to 0x400.
void* InventoryChanges::SaveGame(void* buf__p) {
    SKD_FN(14023ea40);
    Struct_14023ea40_buf* buf /* src: GUESS (medium) */ = (Struct_14023ea40_buf*)buf__p;
    Opaque_14023ea40_savedPtr* savedPtr = (Opaque_14023ea40_savedPtr*)((BGSSaveGameBuffer*)buf)->GetForm();  // src: GUESS (low)
    unsigned savedMask = *(unsigned*)buf->saveMask;  // src: GUESS (medium)
    buf->form = 0;
    *(unsigned*)buf->saveMask = 0x400;
    unsigned recordCount = 0;  // src: GUESS (medium)
    unsigned headerMarker = BGSSaveGameBuffer_StartVariableSizedValue((char*)buf);  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* listNode = this->entryList;  // src: GUESS (medium)
    if (listNode) {
        do {
            InventoryEntryData* entry = listNode->item;  // src: GUESS (medium)
            if (entry) {
                BGSSaveGameBuffer_SaveFormID_39b00((char*)buf, entry->object, 0);
                BGSSaveGameBuffer_SaveDataEndian((char*)buf, &entry->countDelta, 4, 4, 0);
                unsigned extraCount = 0;  // src: GUESS (medium)
                unsigned subMarker = BGSSaveGameBuffer_StartVariableSizedValue((char*)buf);  // src: GUESS (medium)
                for (clib::BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {  // src: GUESS (medium)
                    if (extraNode->item) {
                        ExtraDataList_SaveGame(extraNode->item, (char*)buf);
                        ++extraCount;
                    }
                }
                BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, extraCount, subMarker);
                ++recordCount;
            }
            listNode = listNode->next;
        } while (listNode);
    }
    void* result = BGSSaveGameBuffer_WriteVariableSizedInt((char*)buf, recordCount, headerMarker);  // src: GUESS (medium)
    *(unsigned*)buf->saveMask = savedMask;
    buf->form = savedPtr;
    return result;
}

// sub_14023eb70  name: InventoryChanges::LoadGame  // src: LE_MAP (?LoadGame@InventoryChanges@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 4.8)
// sub_14023eb70: TLS-tagged scope that rebuilds a2's node list from *a1 (sized 0x18/0x10 nodes).
int* InventoryChanges::LoadGame(void* invChanges__p) {
    SKD_FN(14023eb70);
    Struct_14023eb70_invChanges* invChanges /* src: GUESS (medium) */ = (Struct_14023eb70_invChanges*)invChanges__p;  // src: GUESS (confidence: medium) (read off the code: this -> InventoryChanges)
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagScope_14023eb70 tag(tagSlot, 0x62);  // src: GUESS (low)
    TESForm* savedOwner = BGSLoadFormData_GetForm((char*)&invChanges->formID);  // src: GUESS (low)
    int savedField40 = invChanges->changeFlags;  // src: GUESS (low)
    int savedField44 = invChanges->oldChangeFlags;  // src: GUESS (low)
    invChanges->form = 0;
    *(long long*)&invChanges->changeFlags = 0x400;
    unsigned int entryCount = BGSLoadGameBuffer_ReadVarCount((char*)invChanges);  // src: GUESS (medium)
    if (entryCount) {
        u64 remaining = entryCount;  // src: GUESS (medium)
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            InventoryEntryData* node = (InventoryEntryData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
            InventoryEntryData* entry = node;  // src: GUESS (medium)
            if (node) {
                node->object = 0;
                node->extraLists = 0;
                node->countDelta = 0;
            } else {
                entry = 0;
            }
            LoadBoundRefWithExtraDataChain((char*)entry, (char*)invChanges, savedOwner);
            if (!entry->object || !TESContainer_ContainerCanHoldForm(entry->object)) {
                ((void (*)(char* self))InventoryEntryData_ClearExtraLists)((char*)entry);
                InventoryEntryData_dtor(entry);
                operator_delete_sized(entry, 0x18);
                entry = 0;
            }
            clib::BSSimpleList<InventoryEntryData*>* head = this->entryList;  // src: GUESS (medium)
            if (entry) {
                if (head->item) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    clib::BSSimpleList<InventoryEntryData*>* newNode = (clib::BSSimpleList<InventoryEntryData*>*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                    clib::BSSimpleList<InventoryEntryData*>* link = newNode;  // src: GUESS (medium)
                    if (newNode) {
                        newNode->item = head->item;
                        newNode->next = 0;
                    } else {
                        link = 0;
                    }
                    link->next = head->next;
                    head->next = link;
                }
                head->item = entry;
            }
            --remaining;
        } while (remaining);
    }
    invChanges->form = savedOwner;
    invChanges->changeFlags = savedField40;
    invChanges->oldChangeFlags = savedField44;
    return tagSlot;  // src: GUESS (low)
}

// sub_14023f390  name: InventoryChanges::UpdateUniqueIDForExtra  // src: LE_MAP (?UpdateUniqueIDForExtra@InventoryChanges@@ABEXPAVExtraDataList@@PAVTESObjectREFR@@PAVTESBoundObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.0, 2.5 above the next one)
// sub_14023f390 -- (list, a2=actor-ish, a3, a4): early-out if a2 is null. Query a2's current ushort + int (sub_140171e90),
// override the int with a3->+0x14 when given, run a "collect used unique ids" visitor over the list (visitor keeps a small
// ushort-keyed hash set), pick the first unused id starting from 1, record it on a2 (sub_140171ee0) and post a 16-byte event
// {int, owner id, a4 id, ushort, ushort newId} into the singleton queue (sub_1401da8f0()+0x10d8, sub_140241860).
void InventoryChanges::UpdateUniqueIDForExtra(BaseExtraList* actor /* src: GUESS (medium) */, TESForm* overrideRef /* src: GUESS (low) */, TESForm* eventRef /* src: GUESS (low) */) {
    SKD_FN(14023f390);
    if (!actor) return;
    unsigned short curId = 0;  // src: GUESS (medium) -- queried ushort
    int curInt = 0;  // src: GUESS (medium) -- queried int
    ((void (*)(BaseExtraList* a, void* outShort, void* outInt))ExtraDataList_GetUniqueID)(actor, &curId, &curInt);
    if (overrideRef) curInt = overrideRef->formID;
    unsigned short newId = 0;  // src: GUESS (medium) -- first unused id
    {
        Visitor visitor;  // src: GUESS (medium) -- collects used ids
        visitor.vt = vtbl_141805a98;
        visitor.q14 = 0;
        visitor.z1c = 0;
        visitor.sentinel = g_InventoryChanges_data;
        visitor.data = nullptr;
        clib::BSSimpleList<InventoryEntryData*>* node = this->entryList;  // src: GUESS (medium) -- list head at +0x00
        while (node) {
            if (!node->item) break;
            InventoryEntryData* item = node->item;  // src: GUESS (low)
            node = node->next;
            if (((int (*)(void*, void*))(*(const InventoryChanges__IItemChangeVisitor_vtbl**)&visitor)->Visit)(&visitor, item) != 1) break;  // class: RECORDED (memory, call not seen)
        }
        unsigned short probeId = 0;  // src: GUESS (medium) -- candidate id, starts at 1
        do {
            if (probeId == 0xFFFF) break;
            ++probeId;
            unsigned hash;  // src: GUESS (low)
            BSCRC32_CRC_4Bytes(&hash, probeId);
            char inSet = 0;  // src: GUESS (medium) -- candidate already used
            if (visitor.data) {
                Struct_14023f390_bucket* bucket = &((Struct_14023f390_bucket*)visitor.data)[(hash & ((unsigned)visitor.q14 - 1))];  // src: GUESS (low)
                if (bucket->next) {
                    while (bucket->uniqueID != probeId) {
                        bucket = (Struct_14023f390_bucket*)bucket->next;
                        if (bucket == visitor.sentinel) goto next;
                    }
                    inSet = 1;
                }
            }
        next:
            unsigned short chosen = probeId;  // src: GUESS (low)
            if (inSet) chosen = newId;
            newId = chosen;
        } while (!newId);
    }
    int ownerId = this->owner->formID;  // src: GUESS (medium) -- owner's formID
    ((void (*)(BaseExtraList* a, unsigned short id, int owner))ExtraDataList_SetUniqueID)(actor, newId, ownerId);
    int eventRefId = eventRef ? eventRef->formID : 0;  // src: GUESS (low)
    int curIntCopy = curInt;  // src: GUESS (low)
    short curIdCopy = curId;  // src: GUESS (low)
    Struct_14023f390_queue* queue = (Struct_14023f390_queue*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) -- singleton event queue
    Event ev;  // src: GUESS (medium)
    ev.a = curIntCopy;
    ev.b = ownerId;
    ev.c = eventRefId;
    ev.d = curIdCopy;
    ev.e = newId;
    ((void (*)(void* q, void* ev))ListenerHub_Dispatch)(&queue->unk10D8, &ev);
}

// sub_140234260  name: InventoryChanges::WearingObject  // src: LE_MAP (?WearingObject@InventoryChanges@@QAEPAVExtraDataList@@PAVTESBoundObject@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 3.1)
// sub_140234260 -- find the list entry whose first word == key, then scan its sub-list for the first item
// accepted by sub_140164630(item,0,flagB), or (flagA && sub_1401647c0(item)) after sub_1401600d0(item,1,flagB).
BaseExtraList* InventoryChanges::WearingObject(TESBoundObject* key /* src: GUESS (high) */, unsigned char flagA /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (medium) */) {
    SKD_FN(140234260);
    LNode** list /* src: GUESS (high) */ = (LNode**)this;
    LNode* entry = *list;  // src: GUESS (medium)
    bool searching = true;  // src: GUESS (medium)
    while (entry) {
        if (!searching) break;
        Struct_140234260_keyed* keyed = (Struct_140234260_keyed*)entry->item;  // src: GUESS (medium)
        if (keyed && keyed->boundObject == key)
            searching = false;
        else
            entry = entry->next;  // src: GUESS (low)
    }
    if (!entry) return nullptr;
    LNode* sublist = (LNode*)entry->item;  // src: GUESS (medium)
    if (!sublist) return nullptr;
    do {
        sublist = sublist->next;
        if (!sublist) return nullptr;
        BaseExtraList* candidate = (BaseExtraList*)(sublist->item);  // src: GUESS (medium)
        if (!candidate) return nullptr;
        if (((ExtraDataList*)candidate)->IsWorn(0, flagB)) return candidate;  // src: GUESS (low)
        if (((unsigned char (*)(void* item))ExtraDataList_GetCanNotWear)(candidate /* src: GUESS (low) */) && flagA) {
            ((void (*)(BaseExtraList* item, bool a, unsigned char b))ExtraDataList_SetWorn)(candidate, 1, flagB);  // src: GUESS (low)
            return candidate;  // src: GUESS (low)
        }
    } while (true);
}
