// InventoryChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges.h
#include "types/MemoryManager.h"
#include "types/_A0x3f954fdf__CollectUsedUniqueIDsVisitor.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/Struct_14023c380.h"
#include "types/InventoryChanges__IItemChangeVisitor.h"
#include "types/TESForm.h"
#include "types/BGSBipedObjectForm.h"
#include "types/ContainerObject.h"
#include "types/InventoryEntryData.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/InventoryChanges.h"
#include "types/BGSKeyword.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BGSOutfit.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/TESBoundObject.h"
#include "mem_tag_field_vcall.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include <new>
#include "types/_enums.h"
#include "global_names.h"  // global names

namespace {
// Struct_140234120_smartRef_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140234120_smartRef_b {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140237300_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140237300_item {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_14023bee0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14023bee0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned short count;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_14023c660_ownerData_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_14023c660_ownerData_b {
    void* unk00;                        // 00
    void* containerObjects;                        // 08  src: GUESS (low) (field of TESContainer)
};
}

namespace {
// Struct_140237300_form: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140237300_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x182];
    signed char index;  // 19D  src: GUESS (low)
};
static_assert(sizeof(Struct_140237300_form) == 0x19E, "Struct_140237300_form layout");
}

namespace {
// Struct_14023c380_rec2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14023c380_rec2 {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x15];
    unsigned char leveledList[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023c380_rec2) == 0x38, "Struct_14023c380_rec2 layout");
}

namespace {
// Struct_14023c660_holder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14023c660_holder {
    unsigned char _pad_0[0x8];
    long long extraLists;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023c660_holder) == 0x10, "Struct_14023c660_holder layout");
}

namespace {
// Struct_14023c380_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023c380_rec_2 {
    unsigned char _pad_0[0x30];
    unsigned char actorData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14023c380_rec_2) == 0x38, "Struct_14023c380_rec_2 layout");
}

namespace {
// Struct_14023c380_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023c380_data_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_14023c380_data_el) == 0x28, "Struct_14023c380_data_el layout");
}

namespace {
// Struct_14022b760_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022b760_target {
    unsigned char _pad_0[0x200];
    unsigned int equippedWeight;  // 200  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14022b760_target) == 0x204, "Struct_14022b760_target layout");
}

namespace {
// Struct_14023c380_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023c380_rec {
    unsigned char _pad_0[0x218];
    void* unk218;                       // 218
    void* unk220;                       // 220
};
static_assert(sizeof(Struct_14023c380_rec) == 0x228, "Struct_14023c380_rec layout");
}

namespace {
// Struct_14023c380_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023c380_vt {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14023c380_vt) == 0x28, "Struct_14023c380_vt layout");
}

namespace {
// Struct_14023c380_entryList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023c380_entryList {
    unsigned char _pad_0[0x8];
    void* extraHead;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14023c380_entryList) == 0x10, "Struct_14023c380_entryList layout");
}

namespace {
// Struct_14023c380_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023c380_unk10 {
    unsigned char _pad_0[0x10];
    float scale;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023c380_unk10) == 0x14, "Struct_14023c380_unk10 layout");
}

namespace {
// Struct_14023f540_idSet: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023f540_idSet {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    char* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* buckets;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023f540_idSet) == 0x28, "Struct_14023f540_idSet layout");
}

namespace {
// Struct_14022b850_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b850_next {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14022b850_next) == 0x10, "Struct_14022b850_next layout");
}

namespace {
// Struct_14022b850_next2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022b850_next2 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14022b850_next2) == 0x10, "Struct_14022b850_next2 layout");
}

namespace {
// Struct_140237a20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140237a20_item {
    unsigned char _pad_0[0x8];
    void* extraData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140237a20_item) == 0x10, "Struct_140237a20_item layout");
}

namespace {
// Struct_14023b710_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023b710_container {
    unsigned char _pad_0[0x8];
    void* objs;                        // 08  src: GUESS (low)
    unsigned int objectCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14023b710_container) == 0x18, "Struct_14023b710_container layout");
}

namespace {
// Struct_14023c380_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023c380_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14023c380_arr) == 0x18, "Struct_14023c380_arr layout");
}

namespace {
// Struct_14023c660_ownerData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023c660_ownerData {
    unsigned char _pad_0[0x10];
    unsigned int entryCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14023c660_ownerData) == 0x14, "Struct_14023c660_ownerData layout");
}

namespace {
struct Struct_14023f540_entry;
}

namespace {
// Struct_140234120_smartRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140234120_smartRef {
    unsigned char _pad_0[0x14];
    int referenceKey;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    long long handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140234120_smartRef) == 0x28, "Struct_140234120_smartRef layout");
}

namespace {
// Struct_14023f540_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023f540_entry {
    unsigned short uniqueID;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    Struct_14023f540_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023f540_entry) == 0x10, "Struct_14023f540_entry layout");
}

namespace {
// Struct_14023f540_visitorCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023f540_visitorCur {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14023f540_visitorCur) == 0x10, "Struct_14023f540_visitorCur layout");
}

namespace {
// Struct_14023c660_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023c660_entry {
    unsigned short count;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    long long entryType;                    // 08  src: GUESS (low)
    long long extraData;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023c660_entry) == 0x18, "Struct_14023c660_entry layout");
}
extern "C" char vtbl_141805ae8[];
namespace {
struct Visitor {
    void* vt;
    unsigned mask;
};
}
extern "C" char DAT_141805b38[];
namespace {
struct WornHasKeywordVisitor {
    void* vt;
    void* keyword;
    unsigned char result;
    ~WornHasKeywordVisitor() {}
};
}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_14022b760 {
    char* tls;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope_14022b760(unsigned v) {
        tls = ((char**)__readgsqword(0x58))[g_tls_index];
        old = *(unsigned*)(tls + 0x768);
        *(unsigned*)(tls + 0x768) = v;
    }
    __forceinline ~TagScope_14022b760() {
        *(unsigned*)(tls + 0x768) = old;
    }
};
}
struct InventoryEntryData;
extern "C" void InventoryEntryData_dtor(InventoryEntryData* self);  // 140228110
extern "C" void* InventoryChanges_EntryList_dtor(char* self, unsigned flags);  // 140240480
extern "C" void sub_140241f70(char* self, void*, long long);
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c
extern "C" void InventoryChanges_ProcessEntryArray(void*, void*);  // 14023fa80
extern "C" void* ExtraDataList_GetContainerReferenceHandle(BaseExtraList*, void*);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, void* out);  // 14017ed00
extern "C" char* TESForm_GetBipedModel(void*);  // 1401d21c0
extern "C" int DAT_14207b1b0[];
struct BaseExtraList;
extern "C" bool ExtraDataList_GetHotkey(void* self);  // 140163940
extern "C" void BaseExtraList_RemoveExtraByType_0x49(char* a);  // 140163990
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" long long* ExtraDataList_dtor_c6f30(long long* list, unsigned flag) noexcept;  // 1401c6f30
extern "C" void SendUIMessage_SendInventoryUpdateMessage(char* a, void* b);  // 14098dea0
// SendUIMessage::SendInventoryUpdateMessage
namespace {
struct ListNode {
    char* item;
    ListNode* next;
};

struct Entry {
    void* key;
    ListNode* list;
};

struct OuterNode {
    Entry* entry;
    OuterNode* next;
};

struct Container {
    OuterNode* head;
    char* owner;
};

struct EHFrame {
    ~EHFrame() {}
};
}
extern "C" char DAT_141805980[];
namespace {
struct ArmorInSlotVisitor {
    void* vt;
    int slot;
    int pad;
    long long result;
};
}
extern "C" void InventoryChanges_TransferAllItems_39f10(InventoryChanges*, int, float*, void*, void*, unsigned char, unsigned char, unsigned char);  // 140239f10
extern "C" void InventoryChanges_TransferAllItems_3a5a0(InventoryChanges*, int, float*, int, void*, void*, unsigned char, unsigned char, unsigned char);  // 14023a5a0
extern "C" float DAT_1417e2820;
extern "C" bool ExtraDataList_HasQuestObjectAlias(void* extraList);  // 140172d30
extern "C" float TESWeightForm_GetFormWeight(char* object);  // 1401f37b0
extern "C" bool TESContainer_HasItem(char* container, char* object);  // 1401e0a10
extern "C" void BGSEntryPoint_HandleEntryPoint(int entryPoint, char* actor, char* object, float* value);  // 14038cff0
extern "C" void Actor_OnActorValueModified(char* actor, int avId, float oldValue, float delta, void* a5);  // 1406c54c0
namespace {
struct ExtraNode {
    void* item;
    ExtraNode* next;
};
struct Entry_14023b710 {
    char* object;                       // +0x00
    ExtraNode* extra;                   // +0x08
    int countDelta;                     // +0x10
};
struct EntryNode {
    Entry_14023b710* item;
    EntryNode* next;
};
struct Changes {
    EntryNode* list;                    // +0x00
    char* owner;                        // +0x08
    float weight;                       // +0x10
    float lastWeight;                   // +0x14
};
__forceinline bool AnyFlagged(ExtraNode* n) {
    bool found = false;
    while (n) {
        if (!n->next && !n->item) break;
        if (found) break;
        if (ExtraDataList_HasQuestObjectAlias(n->item))
            found = true;
        else
            n = n->next;
    }
    return found;
}
}
extern "C" unsigned short TESActorBaseData_func(void* p);  // 1401dd3b0
extern "C" unsigned ExtraDataList_GetExtraLevelItemFormID(void* p);  // 140164e20
extern "C" void BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* arr, void* functor, int a, int b);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" void TESLeveledList_CalculateCurrentFormList(void* p, unsigned short a, unsigned short b, void* arr, int c, char d);  // 1401e90f0
extern "C" void sub_140156170(void* p, float f);
extern "C" void InventoryChanges_AddObjectsAsLeveledItem(InventoryChanges* self, void* arr, unsigned idx, long long);  // 14023c0b0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {
struct ScrapArr {
    unsigned long long w0;
    Struct_14023c380_data_el* data;
    int z;
    int pad;
    unsigned size;
    ~ScrapArr() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct Functor {
    void* vt;
    void* owner;
    unsigned short id;
};
}
extern "C" void ExtraDataList_SetCount(void*, unsigned short);  // 140160760
extern "C" void* InventoryEntryData_ctor(void*, long long, int);  // 140227ef0
extern "C" void InventoryChanges_AddChangeItem(long long, void*, bool);  // 14022cd20
extern "C" BaseExtraList* ExtraDataList_ctor(void*);  // 140157420
extern "C" void ContainerItemExtra_AddToExtraDataList(long long, void*, long long);  // 140156060
namespace {
template <unsigned N>
struct MMBase {
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, N, 0, 0);
    }
    static void operator delete(void*) {}
};

struct Obj20 : MMBase<0x20> {
    Obj20() { ExtraDataList_ctor(this); }
};

struct Obj18 : MMBase<0x18> {
    Obj18(long long a) { InventoryEntryData_ctor(this, a, 0); }
};

struct Node10 : MMBase<0x10> {
    long long val;
    Node10* next;
    Node10(long long v) {
        val = v;
        next = 0;
    }
};
}
extern "C" char DAT_141805a98[];
extern "C" char DAT_142079ec0[];
extern "C" void ArrayRecords_Destroy(char* self);  // 140240130
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
namespace {
struct SetGuard {
    char* p;
    __forceinline ~SetGuard() { ArrayRecords_Destroy(p); }
};
}
extern "C" void ExtraDataList_GetUniqueID(BaseExtraList*, void*, void*);  // 140171e90
extern "C" void BSTEventSource_SendEvent_413e0(void*, void*);  // 1402413e0
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3ff) == 0)
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
struct Rec {
    unsigned a, b, c, d, e;
    unsigned short f;
};
}
namespace {
// Struct_140236360_armo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140236360_armo {
    unsigned char _pad_0[0x1B0];
    unsigned char bipedObjectForm[0x50];         // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short armorRating;              // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_140236360_armo) == 0x202, "Struct_140236360_armo layout");
}
// Opaque_140236360_bestEx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140236360_bestEx;
extern "C" float DAT_1417f4248;
extern "C" float DAT_141b5bdd0;
extern "C" char desc_1420dba80[];
extern "C" char desc_1420dfe70[];
namespace {
struct Owner;
}
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned char ExtraDataList_GetCanNotWear(char* s);  // 1401647c0
extern "C" bool BGSBipedObjectForm_FillsBipedSlot(void* self, unsigned int slot);  // 1401d2170
extern "C" int InventoryEntryData_GetValue(void** p);  // 1402289c0
extern "C" long long* InventoryChanges_GetWornItem(long long* self, int selector, char param_3, char param_4, char param_5);  // 140236bb0
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* from, void* to, int is_ref);  // 1415a97da
// 1415a97da
namespace {

struct TagScope_140236360 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_140236360(unsigned tag) {
        p = &tls_memContext;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_140236360() {
        *p = old;
    }
};

struct ExtraListNode {
    void* item;
    ExtraListNode* next;

    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x10);
    }
    static void* operator new(size_t s, int) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, int) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x10);
    }

    __forceinline ExtraListNode() : item(nullptr), next(nullptr) {}
    __forceinline ExtraListNode(void* it) : item(it), next(nullptr) {}

    __forceinline void PushFront(void* val) {
        if (!val)
            return;
        if (item) {
            ExtraListNode* n = new (0) ExtraListNode(item);
            n->next = next;
            next = n;
        }
        item = val;
    }
};

struct Owner {
    void* object;
    ExtraListNode* extraList;
    int countDelta;
    int pad;

    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x18);
    }
    static void* operator new(size_t s, int) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, int) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x18);
    }

    __forceinline Owner() : object(nullptr), extraList(nullptr), countDelta(0) {}
    __forceinline Owner(void* obj) : object(obj), extraList(nullptr), countDelta(0) {}
    __forceinline ~Owner() {
        ((void (*)(Owner* self))InventoryEntryData_dtor)(this);
    }
};

struct EntryNode_140236360 {
    Owner* item;
    EntryNode_140236360* next;
};

struct InvChanges {
    EntryNode_140236360* entryList;
    void* owner;
};

struct ContainerItem {
    int count;
    int pad;
    void* item;
};

struct ContainerObject_140236360 {
    void* vftable;
    ContainerItem** items;
    unsigned int numItems;
};

}
namespace {
// Struct_14023bee0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023bee0_entry {
    void* entryForm;                        // 00  src: GUESS (low)
    unsigned int itemCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14023bee0_entry) == 0x10, "Struct_14023bee0_entry layout");
}
namespace {
// Struct_14023bee0_inv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023bee0_inv {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14023bee0_inv) == 0x20, "Struct_14023bee0_inv layout");
}
extern "C" char* DAT_1431df300;
extern "C" bool ContainerItemExtra_IsDefault(const void* entryData /* src: GUESS (low) */);  // 140155ef0
struct ExtraDataList;
struct MemoryManager;
struct TESBoundObject;
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned int n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void* TESObjectREFR_AddBoundObjectItem(char* target /* src: GUESS (low) */, TESBoundObject* entryForm /* src: GUESS (low) */, void* extraList /* src: GUESS (low) */, unsigned itemCount /* src: GUESS (low) */, long long e /* src: GUESS (low) */);  // 1402e7c40
// 1402e7c40
namespace {
struct TagScope_14023bee0 {
    unsigned old;
    TagScope_14023bee0() : old(tls_memContext) { tls_memContext = 0x62; }
    ~TagScope_14023bee0() { tls_memContext = old; }
};
}

// sub_14022b5a0  name: InventoryChanges::GetWornMask  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14022b5a0 -- run a GetWornMask visitor over an inventory and return the accumulated mask.
unsigned InventoryChanges::GetWornMask() {
    SKD_FN(14022b5a0);
    Visitor v;
    v.vt = vtbl_141805ae8;
    v.mask = 0;
    this->VisitWornItems(&v);
    return v.mask;
}

// sub_14022b760  name: InventoryChanges::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// Init of a 0x20-byte holder: TLS tag scope, allocate 0x10 node, set fields, returns self.
InventoryChanges* InventoryChanges::Ctor(TESObjectREFR* owner /* src: GUESS (medium) */) {
    SKD_FN(14022b760);
    TagScope_14022b760 tag(0x62);  // src: GUESS (low) -- scope guard for TLS tag
    this->owner = owner;
    if ((MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&(*(unsigned int*)&MemoryManager_Instance_uiinitFence));
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
    if (node) {
        node->item = 0;
        node->next = 0;
    } else {
        node = 0;
    }
    this->entryList = (clib::BSSimpleList<InventoryEntryData*>*)node;
    this->armorWeight = this->totalWeight;
    this->totalWeight = -1.0f;
    TESObjectREFR* ref = this->owner;  // src: GUESS (medium)
    Struct_14022b760_target* target = 0;  // src: GUESS (low)
    if (ref) {
        if ((char)ref->formType == 0x3e)
            target = (Struct_14022b760_target*)ref;
        if (target)
            target->equippedWeight = 0xBF800000;
    }
    *(unsigned short*)&this->changed = 0;
    return this;
}

// sub_14022b850  name: InventoryChanges::Dtor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14022b850: tears down a two-list owner: frees nodes, clears links, calls vtbl+0x58 on a1[1], frees a1[0].
void InventoryChanges::Dtor() {
    SKD_FN(14022b850);
    clib::BSSimpleList<InventoryEntryData*>* node = this->entryList;  // src: GUESS (medium) first list head
    while (node) {
        InventoryEntryData* entry = (InventoryEntryData*)(node->item);  // src: GUESS (medium) list item payload
        if (!entry) break;
        node = node->next;
        entry->ClearExtraLists();
        InventoryEntryData_dtor(entry);
        operator_delete_sized(entry, 0x18);
    }
    clib::BSSimpleList<InventoryEntryData*>* head = this->entryList;  // src: GUESS (medium) same list, second pass
    for (Struct_14022b850_next* next = (Struct_14022b850_next*)head->next; next; *(void**)& head->next = next) {  // src: GUESS (low) walks chain via link at +8
        void** nextSlot = (void**)&next->next;  // src: GUESS (low) link field of node
        next = (Struct_14022b850_next*)*nextSlot;
        *nextSlot = 0;
        clib::BSSimpleList<InventoryEntryData*>* cur = head->next;  // src: GUESS (low) node being freed
        if (cur) {
            sub_140241f70((char*)cur, 0, 0);
            operator_delete_sized(cur, 0x10);
        }
    }
    head->item = 0;
    TESObjectREFR* owner = this->owner;
    if (owner)
        owner->RemoveChange(0x8000020u);
    clib::BSSimpleList<InventoryEntryData*>* head2 = this->entryList;  // src: GUESS (medium) second list, freed last
    if (head2) {
        for (Struct_14022b850_next2* next2 = (Struct_14022b850_next2*)head2->next; next2; *(void**)& head2->next = next2) {  // src: GUESS (low) walks chain via link at +8
            void** nextSlot2 = (void**)&next2->next;  // src: GUESS (low) link field of node
            next2 = (Struct_14022b850_next2*)*nextSlot2;
            *nextSlot2 = 0;
            clib::BSSimpleList<InventoryEntryData*>* cur2 = head2->next;  // src: GUESS (low) node being released
            if (cur2)
                InventoryChanges_EntryList_dtor((char*)cur2, 1u);
        }
        head2->item = 0;
        operator_delete_sized(head2, 0x10);
    }
}

// sub_140233f90  name: InventoryChanges::InitOutfitItems  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140233f90 -- if obj, push a {obj, owner, tag} request onto obj's queue at +0x20
void InventoryChanges::InitOutfitItems(BGSOutfit* obj /* src: GUESS (medium) */, unsigned short tag /* src: GUESS (medium) */) {
    SKD_FN(140233f90);
    if (obj) {
        struct {
            void* o;
            void* a;
            unsigned short t;
        } req;  // src: GUESS (medium)
        req.a = this;
        req.o = obj;
        req.t = tag;
        InventoryChanges_ProcessEntryArray(&obj->outfitItems, &req);
    }
}

// sub_140234120  name: InventoryChanges::GetObjectInList  // src: LE_MAP (?GetObjectInList@InventoryChanges@@QAEPAVItemChange@@PAVTESBoundObject@@_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 5.1)
// sub_140234120 -- find the list node whose head matches param_2; if param_4 set, scan its
//   children for a ref whose +0x14 == param_4 (releasing each visited ref, 0x3ff count).
long long InventoryChanges::GetObjectInList(TESBoundObject* key /* src: GUESS (medium) */, unsigned long long param_3, int refKey /* src: GUESS (medium) */) {
    SKD_FN(140234120);
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)*((void**)this);  // src: GUESS (medium) list head
    bool searching = true;  // src: GUESS (high) loop flag
    while (true) {
        if (node == 0) return 0;
        if (!searching) break;
        if (node->item == nullptr || *(long long*)node->item != (long long)key)
            node = node->next;
        else
            searching = false;
    }
    if (node == 0) return 0;
    InventoryEntryData* entry = node->item;  // src: GUESS (medium) matched list entry
    if (entry == nullptr) return 0;

    if (refKey != 0) {
        clib::BSSimpleList<ExtraDataList*>* child = (clib::BSSimpleList<ExtraDataList*>*)*(long long**)&entry->extraLists;  // src: GUESS (medium) child list
        for (;;) {
            if (child == 0) return 0;
            BaseExtraList* childObj = (BaseExtraList*)child->item;  // src: GUESS (medium)
            if (childObj != nullptr) {
                char tmpA[8];  // src: GUESS (low) out buffer
                int* flagPtr = (int*)ExtraDataList_GetContainerReferenceHandle(childObj, tmpA);  // src: GUESS (low)
                if (*flagPtr != 0) {
                    char tmpB[8];  // src: GUESS (low) out buffer
                    void* handle = ExtraDataList_GetContainerReferenceHandle(childObj, tmpB);  // src: GUESS (low)
                    Struct_140234120_smartRef* smartRef = 0;  // src: GUESS (medium) smart pointer result
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, &smartRef);
                    if (smartRef != 0 && smartRef->referenceKey == refKey) {
                        int prevCount = _InterlockedExchangeAdd((long*)&((Struct_140234120_smartRef_b*)smartRef)->refCount[0], -1);  // src: GUESS (medium)
                        if (((prevCount - 1) & 0x3ff) == 0)
                            ((NiRefObject*)&smartRef->handleRefObject)->DeleteThis();  // retail: rcx = the object
                        return ((long long)entry);  // src: GUESS (low)
                    }
                    if (smartRef != 0) {
                        int prevCount = _InterlockedExchangeAdd((long*)&((Struct_140234120_smartRef_b*)smartRef)->refCount[0], -1);  // src: GUESS (medium)
                        if (((prevCount - 1) & 0x3ff) == 0)
                            ((NiRefObject*)&smartRef->handleRefObject)->DeleteThis();  // retail: rcx = the object
                    }
                }
            }
            child = child->next;
        }
    }
    return ((long long)entry);  // src: GUESS (low)
}

// sub_1402372c0  name: InventoryChanges::VisitInventory  // src: COMMONLIB (CommonLibSSE-po3)
// Walk the entry list (*a1: nodes {item, next}) and hand every item to the visitor's vfunc +8 while it returns 1.
// Retail +0x15: mov rdx,[rbx] (the ITEM, also the null test); mov rax,[rdi]; mov rcx,rdi; mov rbx,[rbx+8]; call [rax+8].
// Hex-Rays shows the call with one argument; rdx was dropped here, so every visitor got a stale rdx as its item
// (c0000005 in sub_140957cc0+0x15 when the Magic menu collected the inventory).
void InventoryChanges::VisitInventory(InventoryChanges__IItemChangeVisitor* visitor /* src: GUESS (medium) */) {
    SKD_FN(1402372c0);
    clib::BSSimpleList<InventoryEntryData*>* node = this->entryList;  // src: GUESS (medium) list head node
    do {
        if (!node)
            break;
        InventoryEntryData* item = (InventoryEntryData*)node->item;  // src: GUESS (high) node item slot
        if (!item)
            break;
        node = node->next;
        if ((unsigned)visitor->Visit(item) != 1)
            break;
    } while (1);
}

// sub_140237300  name: InventoryChanges::VisitWornItems  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140237300 -- iterate a list of items (each {form@0, sublist@8}); for each whose sublist yields a truthy sub_140164630(form,1,0)
// (stops at null forms), classify the item's form: sub_1401d21c0(form)-> *(+8) else by type byte (+0x1a): 0x29 -> table[(signed char)
// p[0x19d]] (-1 if out of range), 0x2a -> accept, 0x1f -> accept; accepted items go to visitor->vf[8](visitor, item); loop continues
// while the visitor returns 1.
void InventoryChanges::VisitWornItems(void* visitor /* src: GUESS (high) */) {
    SKD_FN(140237300);
    clib::BSSimpleList<InventoryEntryData*>* listNode = (clib::BSSimpleList<InventoryEntryData*>*)*((char**)this);  // src: GUESS (medium) -- current list node
    int keepGoing = 1;  // src: GUESS (medium) -- loop flag, set from visitor result
    do {
        if (listNode == 0) return;
        char** item = (char**)listNode->item;  // src: GUESS (medium) -- {form, sublist} pair
        if (item == 0) return;
        clib::BSSimpleList<ExtraDataList*>* subList = (clib::BSSimpleList<ExtraDataList*>*)item[1];  // src: GUESS (medium) -- sublist of the item
        char anyTruthy = 0;  // src: GUESS (medium) -- set once any sublist entry is truthy
        listNode = listNode->next;
        if (subList != 0) {
            do {
                if (subList->item == nullptr) break;
                if (anyTruthy) goto L37b;
                anyTruthy = ((ExtraDataList*)subList->item)->IsWorn(1, 0);
                subList = subList->next;
            } while (subList != 0);
            if (anyTruthy) {
            L37b:
                BGSBipedObjectForm* extra = (BGSBipedObjectForm*)TESForm_GetBipedModel(*item);  // src: GUESS (medium) -- extra data of the form
                int value;  // src: GUESS (medium) -- classification result
                if (extra == 0) {
                    Struct_140237300_form* form = (Struct_140237300_form*)*item;  // src: GUESS (medium) -- item form
                    if (form != 0) {
                        switch (form->formType) {
                        case 0x29: {
                            signed char index = form->index;  // src: GUESS (low) -- table index
                            value = -1;
                            if (index != -1 && index < 10) value = weaponToBipedObject[index];
                            goto L3c4;
                        }
                        case 0x2a:
                            goto L3d6;
                        default:
                            goto L3c8;
                        }
                    }
                } else {
                    value = extra->bipedModelData.bipedObjectSlots;
                L3c4:
                    if (value == 0) {
                    L3c8:
                        if (*item == 0 || ((Struct_140237300_item*)(*item))->formType != 0x1f) goto L3e4;
                    }
                L3d6:
                    keepGoing = ((InventoryChanges__IItemChangeVisitor*)visitor)->Visit((InventoryEntryData*)item);
                }
            }
        }
    L3e4:;
    } while (keepGoing == 1);
}

// sub_140237a20  name: InventoryChanges::RemoveFavorite  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140237a20: removes extra-data list node a3 from the entry matching *a2 and notifies the owner
void InventoryChanges::RemoveFavorite(void** keyRef /* src: GUESS (low) */, char* extraNode /* src: GUESS (medium) */) {
    SKD_FN(140237a20);
    InventoryChanges* container /* src: GUESS (medium) */ = this;
    EHFrame eh;  // src: GUESS (low) -- unwind guard only
    TESBoundObject* key = (TESBoundObject*)*keyRef;  // src: GUESS (medium)
    OuterNode* cur = (OuterNode*)container->entryList;  // src: GUESS (medium)
    bool searching = true;  // src: GUESS (medium)
    if (!cur)
        return;

    while (searching) {
        if (cur->entry && cur->entry->key == key)
            searching = false;
        else
            cur = cur->next;
        if (!cur)
            return;
    }

    if (!cur)
        return;
    Entry* entry = cur->entry;  // src: GUESS (medium)
    if (!entry || !extraNode)
        return;

    ListNode* node = entry->list;  // src: GUESS (medium)
    while (node) {
        Struct_140237a20_item* item = (Struct_140237a20_item*)node->item;  // src: GUESS (medium)
        if (item && ExtraDataList_GetHotkey(item) && (char*)item == extraNode && ((BaseExtraList_RemoveExtraByType_0x49((char*)item), !item->extraData) || ((short)ExtraDataList_GetCount_648f0(item) > 1 && ((ExtraDataList*)item)->GetCount_14017ee40() == 1))) {
            ListNode* head = entry->list;  // src: GUESS (medium)
            ListNode* second = head->next;  // src: GUESS (medium)
            if (second || head->item) {
                ListNode* it = head;  // src: GUESS (medium)
                ListNode* prev = head;  // src: GUESS (medium)
                while (it->item != (char*)item) {
                    prev = it;
                    it = it->next;
                    if (!it) {
                        node = entry->list;
                        goto next_iter;
                    }
                }
                if (it == head) {
                    if (second) {
                        head->next = second->next;
                        head->item = second->item;
                        second->next = nullptr;
                        ExtraDataList_dtor_c6f30((long long*)second, 1);
                    } else {
                        head->item = nullptr;
                    }
                } else {
                    prev->next = it->next;
                    it->next = nullptr;
                    ExtraDataList_dtor_c6f30((long long*)it, 1);
                }
            }
            node = entry->list;
        } else {
            node = node->next;
        }
    next_iter:;
    }

    SendUIMessage_SendInventoryUpdateMessage((char*)container->owner, *keyRef);
}

// sub_140239820  name: InventoryChanges::GetArmorInSlot  // src: COMMONLIB (CommonLibSSE-po3)
// Builds a GetArmorInSlot visitor for slot (a2 - 0x1E) and returns its result, or 0 if a2 < 0x1E.
long long InventoryChanges::GetArmorInSlot(int slot /* src: GUESS (high) */) {
    SKD_FN(140239820);
    if (slot < 0x1E)
        return 0;
    ArmorInSlotVisitor visitor;  // src: GUESS (medium)
    try {
        visitor.vt = GetArmorInSlotFunctor_vftable;
        visitor.slot = slot - 0x1E;  // slot is stored relative to the first armor slot (0x1E)
        visitor.result = 0;
        this->VisitWornItems(&visitor);
    } catch (...) {
        throw;
    }
    return visitor.result;
}

// sub_140239e60  name: InventoryChanges::RemoveAllItems  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140239e60 -- two-stage query: run sub_140239f10 then sub_14023a5a0 with a shared float result slot (initially 0); return it.
float InventoryChanges::RemoveAllItems(void* b, TESObjectREFR* c, unsigned char d, unsigned char e, unsigned char f) {
    SKD_FN(140239e60);
    float queryTotal = 0.0f;  // src: GUESS (medium) -- accumulated by both query stages
    InventoryChanges_TransferAllItems_39f10(this, 0, &queryTotal, b, c, d, e, f);  // src: GUESS (low)
    InventoryChanges_TransferAllItems_3a5a0(this, 0, &queryTotal, 0, b, c, d, e, f);  // src: GUESS (low)
    return queryTotal;  // src: GUESS (low)
}

// sub_14023b710  name: InventoryChanges::GetInventoryWeight  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14023b710 -- inventory-changes total weight (cached). self: +0x00 entry list (BSSimpleList<InventoryEntryData*>
// node {item, next}), +0x08 owner reference, +0x10 cached weight (-1.0 = dirty), +0x14 previously reported weight.
// When dirty: actor = owner if its form type (+0x1a) is 0x3e. Pass 1 walks the owner's base container
// (sub_1402e8660: entries +0x08 {count +0, object +8}, count +0x10); per container object the matching changes
// entry (item->object == object) is looked up; objects whose entry has an extra list flagged by sub_140172d30 are
// skipped; weight = sub_1401f37b0(object) (-1 -> 0) times (container count [+ entry delta +0x10, skipped when 0]).
// Pass 2 walks the changes entries not in the base container (sub_1401e0a10), again skipping flagged extra
// lists; with weight > 0 and a positive delta: for an actor and an armor (type 0x1a) worn per sub_140164630(extra,
// true, 0), one item's weight goes through the perk entry point sub_14038cff0(0x20, actor, object, &weight) and
// is summed separately; the remaining count adds count*weight. The result (perk part + total) is cached at +0x10;
// for an actor sub_1406c54c0(actor, 0x1f, old, new - old, 0) reports the change and +0x10 is returned.
float InventoryChanges::GetInventoryWeight() {
    SKD_FN(14023b710);
    InventoryChanges* self = this;
    float minusOne = kFloat_Neg1;
    if (self->totalWeight != minusOne) return self->totalWeight;
    TESObjectREFR* owner = self->owner;
    char* actor;
    if (owner)
        actor = (char)owner->formType == 0x3e ? ((char*)owner) : 0;
    else
        actor = 0;
    float total = 0.0f;
    float unitWeight = 0.0f;  // src: GUESS (medium) per-object weight
    Struct_14023b710_container* container = (Struct_14023b710_container*)(owner ? owner->GetContainer() : 0);  // src: GUESS (medium) owner's base container
    unsigned int n = container->objectCount;
    ContainerObject** objs = (ContainerObject**)container->objs;
    if (n) {
        u64 left = n;
        do {
            char* obj = (char*)(*objs)->object;
            EntryNode* node = (EntryNode*)self->entryList;
            bool searching = true;
            while (node && searching) {
                if (node->item && node->item->object == obj)
                    searching = false;
                else
                    node = node->next;
            }
            Entry_14023b710* item = node ? node->item : 0;
            if (!item || !AnyFlagged(item->extra)) {
                unitWeight = TESWeightForm_GetFormWeight(obj);
                if (unitWeight == minusOne) unitWeight = 0.0f;
                if (!item) {
                    total += (float)(*objs)->count * unitWeight;
                } else {
                    int c = item->countDelta + (*objs)->count;
                    if (c) total += (float)c * unitWeight;
                }
            }
            ++objs;
        } while (--left);
    }
    float extra = 0.0f;
    for (EntryNode* node = (EntryNode*)self->entryList; node;) {
        EntryNode** next = &node->next;
        if (!node->next && !node->item) break;
        Entry_14023b710* item = node->item;
        if (!item) break;
        char* obj = item->object;
        if (obj) {
            if (!self->owner || !self->owner->GetContainer() ||
                !TESContainer_HasItem(self->owner ? (char*)self->owner->GetContainer() : 0, obj)) {
                if (!AnyFlagged(item->extra)) {
                    unitWeight = TESWeightForm_GetFormWeight(obj);
                    if (unitWeight > 0.0f) {
                        int cnt = item->countDelta;
                        if (actor && ((TESForm*)obj)->formType == 0x1a) {
                            for (ExtraNode* e = item->extra; e && e->item; e = e->next) {
                                if (((ExtraDataList*)e->item)->IsWorn(true, 0)) {
                                    if (cnt > 0) {
                                        BGSEntryPoint_HandleEntryPoint(0x20, actor, item->object, &unitWeight);
                                        extra += unitWeight;
                                        --cnt;
                                    }
                                    break;
                                }
                            }
                        }
                        if (cnt > 0) total += (float)cnt * unitWeight;
                    }
                }
            }
        }
        node = *next;
    }
    extra += total;
    self->totalWeight = extra;
    if (actor) {
        Actor_OnActorValueModified(actor, 0x1f, self->armorWeight, extra - self->armorWeight, 0);
        return self->totalWeight;
    }
    return extra;
}

// sub_14023c380  name: InventoryChanges::InitLeveledItems  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14023c380 -- rebuild pass over the owner's entry array: flag self busy (+0x19), resolve the owner's type-0x3E form
// (record at +0x40) to get its ushort id, notify the two sub-lists at +0x218/+0x220 (sub_14023fa80). Then for each entry of
// the owner's array (sub_1402e8660) whose record is of kind 0x35, scan self's chain list for an element already carrying the
// running index (sub_140164e20); if none, build a scrap-array of results (sub_1401e90f0), optionally apply a per-element scale
// (sub_140156170) when the entry's factor != 1.0, hand it to sub_14023c0b0 and destroy the array. Busy flag cleared at the end.
long long* InventoryChanges::InitLeveledItems() {
    SKD_FN(14023c380);
    *(char*)&this->isInitializingLeveledItems = 1;
    unsigned idx = 0;  // src: GUESS (medium) running index of matching entries
    unsigned short id = 0;  // src: GUESS (medium) form id of the owner's base record
    TESObjectREFR* obj = this->owner;  // src: GUESS (medium) owner reference
    Struct_14023c380_rec* rec;  // src: GUESS (medium) owner's type-0x3E base record
    if (obj && ((char)obj->formType == 0x3E))
        rec = (Struct_14023c380_rec*)obj->data.objectReference;
    else
        rec = nullptr;
    if (rec) {
        id = TESActorBaseData_func(((Struct_14023c380_rec_2*)rec)->actorData);
    } else if (obj) {
        id = obj->GetCalcLevel(1);
    }
    obj = this->owner;
    if (obj && ((char)obj->formType == 0x3E))
        rec = (Struct_14023c380_rec*)obj->data.objectReference;
    else
        rec = nullptr;
    if (rec) {
        Functor f;  // src: GUESS (medium) notification context for the sub-lists
        f.vt = rec->unk218;
        f.owner = this;
        f.id = id;
        if (f.vt) InventoryChanges_ProcessEntryArray(((Struct_14023c380_vt*)f.vt)->entries, &f);
        f.vt = rec->unk220;
        if (f.vt) InventoryChanges_ProcessEntryArray(((Struct_14023c380_vt*)f.vt)->entries, &f);
    }
    TESObjectREFR* owner = this->owner;  // src: GUESS (medium) owner reference
    Struct_14023c380_arr* arr = (Struct_14023c380_arr*)(owner ? (char*)owner->GetContainer() : nullptr);  // src: GUESS (medium) owner's entry array
    unsigned count = arr->count;  // src: GUESS (high) element count of entry array
    long long* result = (long long*)arr->entries;  // src: GUESS (high) first element of entry array
    unsigned outer = 0;  // src: GUESS (high) loop counter over entries
    if (count) {
        do {
            ContainerObject* entry = (ContainerObject*)*result;  // src: GUESS (medium) current entry
            Struct_14023c380_rec2* rec2 = (Struct_14023c380_rec2*)entry->object;  // src: GUESS (medium) entry's record
            if (rec2 && rec2->formType == 0x35) {
                char found = 0;  // src: GUESS (medium) set when a chain element already has idx
                InventoryChanges* n = (InventoryChanges*)*(void***)this;  // src: GUESS (low) chain list head
                if (n) {
                    do {
                        InventoryChanges* nextp = (InventoryChanges*)&n->owner;  // src: GUESS (low) next chain link slot
                        if ((!n->owner && !n->entryList) || !n->entryList || found) break;
                        for (InventoryChanges* e = (InventoryChanges*)*(void***)&((Struct_14023c380_entryList*)n->entryList)->extraHead; e; e = (InventoryChanges*)e->owner) {  // src: GUESS (low) chain element
                            if (!e->entryList) break;
                            if (ExtraDataList_GetExtraLevelItemFormID(e->entryList) == idx) found = 1;
                        }
                        n = (InventoryChanges*)nextp->entryList;
                    } while (n);
                }
                if (!found) {
                    ScrapArr sa;  // src: GUESS (medium) scrap array of results
                    sa.w0 = 0;
                    sa.data = 0;
                    sa.z = 0;
                    BSTArrayBase_ctor(&sa.size);
                    Functor f;  // src: GUESS (medium) functor for the scrap array
                    f.vt = vtbl_1417efb40;
                    f.owner = &sa;
                    BSTArrayBase_InitialReserve(&sa.size, &f, 0x10, 0x28);
                    f.vt = vtbl_1417e1408;
                    int v = entry->count;  // src: GUESS (medium) entry count value
                    TESLeveledList_CalculateCurrentFormList(rec2->leveledList, id, v < 0 ? -v : v, &sa, 0, 1);
                    Struct_14023c380* sc = (Struct_14023c380*)entry->itemExtra;  // src: GUESS (medium) entry scale factor record
                    if (sc && sc->unk10 != 1.0f) {
                        unsigned k = 0;  // src: GUESS (medium) inner loop counter
                        if (sa.size) {
                            do {
                                sub_140156170((sa.data)[outer].unk10, ((Struct_14023c380_unk10*)entry->itemExtra)->scale);
                                ++k;
                            } while (k < sa.size);
                        }
                    }
                    InventoryChanges_AddObjectsAsLeveledItem(this, &sa, idx, 0);
                    if (sa.data) {
                        BSScrapArrayAllocator_Deallocate(&sa);
                        sa.size = 0;
                    }
                }
                ++idx;
            }
            ++outer;
            ++result;
        } while (outer < count);
    }
    this->isInitializingLeveledItems = 0;
    return result;
}

// sub_14023c660  name: InventoryChanges::InitFromContainerExtra  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14023c660 - walk the entry list of the object reached through a1+8
// (sub_1402e8660) and, for every entry whose type byte is not 0x35 and which
// owns a target (+0x10), build a fresh 0x20-byte helper from the entry id,
// bind it to the target, wrap the entry's name in a 0x18-byte holder, chain the
// helper onto that holder's 0x10-byte list node and register it with a1.
void InventoryChanges::InitFromContainerExtra() {
    SKD_FN(14023c660);
    Struct_14023c660_ownerData* ownerData;  // src: GUESS (low)
    TESObjectREFR* ownerPtr = this->owner;  // src: GUESS (medium)
    if (ownerPtr)
        ownerData = (Struct_14023c660_ownerData*)ownerPtr->GetContainer();
    else
        ownerData = 0;

    unsigned entryCount = ownerData->entryCount;  // src: GUESS (medium)
    long long** entryIt = (long long**)((Struct_14023c660_ownerData_b*)ownerData)->containerObjects;  // src: GUESS (high)
    if (entryCount) {
        s64 remaining = entryCount;  // src: GUESS (high)
        do {
            Struct_14023c660_entry* entry = (Struct_14023c660_entry*)*entryIt;  // src: GUESS (medium)
            TESBoundObject* entryType = (TESBoundObject*)entry->entryType;  // src: GUESS (medium)
            if (entryType && entryType->formType != 0x35 && entry->extraData) {
                Obj20* helper = new Obj20();  // src: GUESS (medium)
                ExtraDataList_SetCount(helper, entry->count);
                ContainerItemExtra_AddToExtraDataList(entry->extraData, helper, 0);
                Obj18* holder = new Obj18(entry->entryType);  // src: GUESS (medium)
                Node10* chainHead = (Node10*)((Struct_14023c660_holder*)holder)->extraLists;  // src: GUESS (medium)
                if (helper) {
                    if (chainHead->val) {
                        Node10* newNode = new Node10(chainHead->val);  // src: GUESS (medium)
                        newNode->next = chainHead->next;
                        chainHead->next = newNode;
                    }
                    chainHead->val = (long long)helper;
                }
                InventoryChanges_AddChangeItem((long long)this, holder, true);
            }
            ++entryIt;
            --remaining;
        } while (remaining);
    }
}

// sub_14023f540  name: InventoryChanges::GetNextUniqueID  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14023f540: walk visitor chain, then probe 16-bit IDs against a hashed bucket set until an unused one is found.
unsigned int InventoryChanges::GetNextUniqueID() {
    SKD_FN(14023f540);
    char idSet[0x28];  // src: GUESS (medium) hashed set of IDs in use
    Struct_14023f540_visitorCur* visitorObj = (Struct_14023f540_visitorCur*)CollectUsedUniqueIDsVisitor_vftable;  // src: GUESS (medium)
    Struct_14023f540_visitorCur* visitorCur = visitorObj;  // src: GUESS (medium)
    *(unsigned long long*)((Struct_14023f540_idSet*)idSet)->capacity = 0;
    ((Struct_14023f540_idSet*)idSet)->unk0C = 0;
    ((Struct_14023f540_idSet*)idSet)->sentinel = g_InventoryChanges_data;
    ((Struct_14023f540_idSet*)idSet)->buckets = 0;
    SetGuard guard = {idSet};  // src: GUESS (medium)

    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)*((char**)this);  // src: GUESS (medium)
    while (node) {
        if (!node->item)
            break;
        node = node->next;
        if (((unsigned (*)(void*))((const _A0x3f954fdf__CollectUsedUniqueIDsVisitor_vtbl*)visitorCur)->Visit)(&visitorObj) != 1)
            break;
        visitorCur = visitorObj;
    }

    unsigned short bestId = 0;  // src: GUESS (medium) first free ID found
    unsigned short candidate = 0;  // src: GUESS (medium)
    unsigned hashKey;  // src: GUESS (medium)
    do {
        if (candidate >= 0xFFFFu)
            break;
        BSCRC32_CRC_4Bytes(&hashKey, (unsigned long long)(unsigned short)++candidate);
        unsigned char inUse = 0;  // src: GUESS (medium)
        char* buckets = ((Struct_14023f540_idSet*)idSet)->buckets;
        if (buckets) {
            Struct_14023f540_entry* entry = (Struct_14023f540_entry*)(buckets + 0x10ull * (hashKey & (unsigned)(*(unsigned long long*)((Struct_14023f540_idSet*)idSet)->capacity - 1)));  // src: GUESS (medium)
            if (entry->next) {
                while (entry->uniqueID != candidate) {
                    entry = entry->next;
                    if ((char*)entry == ((Struct_14023f540_idSet*)idSet)->sentinel)
                        goto LABEL_14;
                }
                inUse = 1;
            }
        }
    LABEL_14:
        unsigned short pick = candidate;  // src: GUESS (medium)
        if (inUse)
            pick = bestId;
        bestId = pick;
        if (pick)
            break;
    } while (1);

    return bestId;  // src: GUESS (low)
}

// sub_14023f640  name: InventoryChanges::SendContainerChangedEvent  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14023f640 -- build a 24-byte event record from ids of three objects + a5 and queue it
// Opaque_14023f640_handle: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023f640_handle;
void InventoryChanges::SendContainerChangedEvent(BaseExtraList* srcRef /* src: GUESS (low) */, TESObjectREFR* refA /* src: COMMONLIB (a_fromRefr) */, TESForm* refB /* src: COMMONLIB (a_baseObj) */, unsigned extra /* src: GUESS (low) */) {
    SKD_FN(14023f640);
    unsigned idA = refA ? refA->formID : 0;  // src: GUESS (medium)
    unsigned idB = refB ? refB->formID : 0;  // src: GUESS (medium)
    unsigned short shortField = 0;  // src: GUESS (low)
    unsigned resultId = 0;  // src: GUESS (low)
    if (srcRef) {
        unsigned tmpOut = 0;  // src: GUESS (low)
        char nameBuf[8];  // src: GUESS (low)
        ExtraDataList_GetUniqueID(srcRef, &shortField, &tmpOut);
        Opaque_14023f640_handle* handle = (Opaque_14023f640_handle*)ExtraDataList_GetContainerReferenceHandle(srcRef, nameBuf);  // src: GUESS (low)
        Ref smartRef;  // src: GUESS (medium)
        smartRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)handle, &smartRef.p);
        if (smartRef.p) resultId = ((TESObjectREFR*)smartRef.p)->formID;
    }
    Rec eventRec;  // src: GUESS (medium)
    eventRec.b = this->owner->formID;
    ScriptEventSourceHolder* eventSource = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    eventRec.a = idA;
    eventRec.c = idB;
    eventRec.d = extra;
    eventRec.e = resultId;
    eventRec.f = shortField;
    BSTEventSource_SendEvent_413e0(&static_cast<BSTEventSourceT<TESContainerChangedEvent>&>(*eventSource), &eventRec);
}

// sub_140236360  name: InventoryChanges::GetBestArmor  // src: LE_MAP (?GetBestArmor@InventoryChanges@@QAEPAVItemChange@@PAVTESObjectREFR@@W4BIPED_OBJECT@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 4.0)
// sub_140236360: finds the best armor entry for a given biped slot on an InventoryChanges object
void* InventoryChanges::GetBestArmor(TESForm* candidate /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (high) */, bool preferExisting /* src: GUESS (low) */) {
    SKD_FN(140236360);
    InvChanges* invChanges /* src: GUESS (high) */ = (InvChanges*)this;
    TagScope_140236360 tag(0x62);
    float bestRating = kFloat_NegMax;
    Owner* result = nullptr;
    Owner* bestEntry = nullptr;

    Actor* tmpActor = nullptr;
    if (candidate->formType == 0x3E)
        tmpActor = (Actor*)candidate;
    PlayerCharacter* actor = nullptr;  // src: GUESS (confidence: medium) (read off the code: actor -> PlayerCharacter)
    if (tmpActor)
        actor = (PlayerCharacter*)candidate;

    if ((int)slot < 0x20) {
        if (preferExisting) {
            Owner* cur = (Owner*)InventoryChanges_GetWornItem((long long*)invChanges, slot, 0, 0, 0);
            if (cur) {
                if (ExtraDataList_GetCanNotWear(*(char**)cur->extraList)) {
                    return cur;
                }
                delete cur;
            }
        }

        TESObjectREFR* ownerRef = (TESObjectREFR*)(invChanges->owner);
        ContainerObject_140236360* cont = ownerRef ? (ContainerObject_140236360*)ownerRef->GetContainer() : nullptr;
        unsigned int count = cont->numItems;
        ContainerItem** items = cont->items;
        float mult = kFloat_0p01_copy3;

        if (count) {
            u64 loopCount = count;
            do {
                Struct_140236360_armo* armo = (Struct_140236360_armo*)RTDynamicCast_a97da((*items)->item, 0, desc_1420dba80, desc_1420dfe70, 0);
                EntryNode_140236360* node = invChanges->entryList;
                bool searching = true;
                Owner* foundEntry = nullptr;
                if (node) {
                    while (searching) {
                        if (node->item && node->item->object == armo)
                            searching = false;
                        else
                            node = node->next;
                        if (!node)
                            goto not_found;
                    }
                    if (node) {
                        foundEntry = node->item;
                        if (foundEntry) {
                            int baseCount = (*items)->count;
                            if (baseCount + foundEntry->countDelta <= 0 && baseCount >= 0)
                                goto next_iter;
                        }
                    }
                }
            not_found:
                if (armo && slot != 0xFFFFFFFF && BGSBipedObjectForm_FillsBipedSlot(armo->bipedObjectForm, slot)) {
                    float rating = (float)(armo->armorRating) * mult;
                    if (actor) {
                        if (!foundEntry)
                            goto check_no_extra;
                        rating = actor->GetArmorValue((InventoryEntryData*)foundEntry);
                    }
                    ExtraListNode* exNode;
                    if (!foundEntry || (exNode = foundEntry->extraList) == nullptr || !exNode->item) {
                    check_no_extra:
                        if (rating > bestRating) {
                            bestRating = rating;
                            delete bestEntry;
                            bestEntry = new Owner(((void*)armo));
                        }
                        goto next_iter;
                    }
                    do {
                        void* exItem = exNode->item;
                        if (!exItem)
                            break;
                        if (rating > bestRating) {
                            bestRating = rating;
                            delete bestEntry;
                            bestEntry = new Owner();
                            bestEntry->object = armo;
                            ExtraListNode* newEx = new ExtraListNode();
                            bestEntry->extraList = newEx;
                            newEx->PushFront(exItem);
                        }
                        exNode = exNode->next;
                    } while (exNode);
                }
            next_iter:
                ++items;
            } while (--loopCount != 0);
        }

        EntryNode_140236360* curEntryNode = invChanges->entryList;
        if (curEntryNode) {
            do {
                EntryNode_140236360** nextPtr = &curEntryNode->next;
                if (!*nextPtr && !curEntryNode->item)
                    break;
                Struct_140236360_armo* armo = (Struct_140236360_armo*)RTDynamicCast_a97da(curEntryNode->item->object, 0, desc_1420dba80, desc_1420dfe70, 0);
                Owner* entry = curEntryNode->item;
                if (armo && entry->countDelta != 0) {
                    TESObjectREFR* oRef = (TESObjectREFR*)(invChanges->owner);
                    InventoryChanges* oCont = (InventoryChanges*)(oRef ? oRef->GetContainer() : nullptr);
                    if (!((unsigned char (*)(InventoryChanges* self, long long key))TESContainer_HasItem)(oCont, (long long)armo) && slot != 0xFFFFFFFF && BGSBipedObjectForm_FillsBipedSlot(armo->bipedObjectForm, slot)) {
                        float rating = (float)(armo->armorRating) * mult;
                        if (actor)
                            rating = actor->GetArmorValue((InventoryEntryData*)entry);
                        if ((entry->countDelta >= 0 && rating > bestRating) ||
                            (rating == bestRating && bestEntry && InventoryEntryData_GetValue((void**)entry) > InventoryEntryData_GetValue((void**)bestEntry))) {
                            bestRating = rating;
                            delete bestEntry;
                            bestEntry = new (0) Owner();
                            bestEntry->object = armo;
                            ExtraListNode* exNode = entry->extraList;
                            if (exNode && exNode->item) {
                                Opaque_140236360_bestEx* bestEx = nullptr;
                                bestEntry->extraList = new ExtraListNode();
                                do {
                                    void* exItem = exNode->item;
                                    if (!exItem)
                                        break;
                                    bestEntry->extraList->PushFront(exItem);
                                    float exRating = actor->GetArmorValue((InventoryEntryData*)bestEntry);
                                    if (exRating >= bestRating) {
                                        bestRating = exRating;
                                        bestEx = (Opaque_140236360_bestEx*)exItem;
                                    }
                                    ExtraListNode* head = bestEntry->extraList;
                                    ExtraListNode* nxt = head->next;
                                    if (nxt) {
                                        head->next = nxt->next;
                                        head->item = nxt->item;
                                        nxt->next = nullptr;
                                        ExtraDataList_dtor_c6f30((long long*)nxt, 1);
                                    } else {
                                        head->item = nullptr;
                                    }
                                    exNode = exNode->next;
                                } while (exNode);
                                bestEntry->extraList->PushFront(bestEx);
                            }
                        }
                    }
                }
                curEntryNode = *nextPtr;
            } while (curEntryNode);
        }
        result = bestEntry;
    }
    return result;
}

// sub_14023bee0  name: InventoryChanges::AddObjectsToReference  // src: LE_MAP (?AddObjectsToReference@InventoryChanges@@SAXABV?$BSScrapArray@UCALCED_OBJECT@@@@PAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 22.3, gap 17.0)
// sub_14023bee0 -- InventoryChanges::<apply entries to target>(this, target, flag): with the thread alloc tag set to
// 0x62, walks the 0x28-byte entries {TESForm* +0, i32 count +8, ExtraDataList-ptr +0x10} (array at this+8, count at
// this+0x18). Each entry without an extra list gets a fresh ExtraDataList (0x20 bytes, count from +8). If target is a
// type-0x3e form (Actor/REFR), its vfunc +0x2d0 gets (form, list, count, 0) and the player-ref notification
// (sub_140935d60) fires when it is the player (DAT_1431df300) and the flag is clear; otherwise sub_1402e7c40.
// static
long long InventoryChanges::AddObjectsToReference(void* inv__p, TESForm* target /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14023bee0);
    Struct_14023bee0_inv* inv /* src: GUESS (high) */ = (Struct_14023bee0_inv*)inv__p;
    long long result = 0;  // src: GUESS (high)
    TagScope_14023bee0 tag;  // src: GUESS (high)

    if (target) {
        unsigned entryCount = inv->entryCount;  // src: GUESS (high)
        if (entryCount) {
            PlayerCharacter* actorTarget = nullptr;  // src: GUESS (medium) [retyped actorTarget -> PlayerCharacter: GUESS (confidence: medium), read off the code]
            if (target->formType == FormType::kActorCharacter) actorTarget = (PlayerCharacter*)target;
            unsigned long long idx = 0;  // src: GUESS (high)
            do {
                char* extraList = nullptr;  // src: GUESS (medium)
                unsigned long long entryOff = idx * 0x28;  // src: GUESS (high)
                if (!ContainerItemExtra_IsDefault((char*)inv->entries + entryOff + 0x10)) {
                    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                    BaseExtraList* alloc = (BaseExtraList*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
                    if (alloc)
                        extraList = (char*)((ExtraDataList*)alloc)->Construct();  // src: GUESS (low)
                    else
                        extraList = nullptr;  // src: GUESS (low)
                    ((void (*)(void* self, unsigned short v))ExtraDataList_SetCount)(extraList, ((Struct_14023bee0_unk08*)((char*)inv->entries + entryOff))->count);  // src: GUESS (low)
                    ((void (*)(void* self, ExtraDataList* extraList /* src: GUESS (low) */, TESBoundObject* form /* src: GUESS (low) */))ContainerItemExtra_AddToExtraDataList)((char*)inv->entries + entryOff + 0x10, (ExtraDataList*)extraList, (TESBoundObject*)*(char**)((char*)inv->entries + entryOff));  // src: GUESS (low)
                }
                Struct_14023bee0_entry* entry = (Struct_14023bee0_entry*)((char*)inv->entries + entryOff);  // src: GUESS (high)
                unsigned itemCount = entry->itemCount;  // src: GUESS (medium)
                TESBoundObject* entryForm = (TESBoundObject*)(entry->entryForm);  // src: GUESS (medium)
                if (actorTarget) {
                    result = ((long long (*)(char*, void*, char*, unsigned, long long))(*(PlayerCharacter_vtbl**)actorTarget)->AddObjectToContainer)((char*)actorTarget, entryForm, extraList, itemCount, 0);
                    if ((char*)actorTarget == TESObjectREFR_pPlayerRefr && !flag) {
                        Struct_14023bee0_entry* notifyEntry = (Struct_14023bee0_entry*)((char*)inv->entries + entryOff);  // src: GUESS (medium)
                        HUDMenu_ShowPlayerItemMessage((TESBoundObject*)notifyEntry->entryForm, notifyEntry->itemCount, true, true, nullptr);
                    }
                } else {
                    result = (long long)TESObjectREFR_AddBoundObjectItem((char*)target, entryForm, extraList, itemCount, 0);  // src: GUESS (low)
                }
                idx = (unsigned)(idx + 1);
            } while ((unsigned)idx < inv->entryCount);
        }
    }
    return result;
}
