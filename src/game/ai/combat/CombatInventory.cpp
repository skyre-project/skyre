// CombatInventory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventory.h
#include "types/CombatInventory.h"
#include "mem_tag_field_ref_release.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/InventoryChanges.h"
#include "types/Struct_1408272b0.h"
#include "types/Struct_140823ef0.h"
#include "types/MemoryManager.h"
#include "types/BGSEquipSlot.h"
#include "types/CombatInventoryItemOneHandedBlock.h"
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "skd_ints.h"
#include "types/CombatInventoryItem.h"
#include "global_names.h"  // global names
#include "types/TESAmmo.h"
#include "types/Struct_140824a00.h"
#include "types/MagicItem.h"
#include "types/_enums.h"
#include "types/TESObjectWEAP.h"
#include "types/Struct_140825340.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/TESForm.h"
#include "types/TESRace.h"
#include "types/Actor.h"
#include "types/CombatInventoryItemMelee.h"
#include "types/TESBoundObject.h"
#include "types/CombatInventoryItemRanged.h"
#include "types/CombatInventoryItemShield.h"
#include "types/TESObjectARMO.h"
#include "types/Struct_14082d3c0.h"
#include "types/TESObjectLIGH.h"
#include "types/CombatInventoryItemTorch.h"
#include "types/Struct_140827b50.h"
#include "types/TESShout.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/ActorValueOwner.h"
#include "types/Struct_140824bb0.h"

namespace {
// Struct_1408279c0_holder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408279c0_holder {
    unsigned char _pad_0[0x1F8];
    char* race;  // 1F8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_140824f90_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140824f90_self_h {
    unsigned char _pad_0[0x68];
    unsigned char variations[0x8];  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_IterGuard_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IterGuard_o {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_Rel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140824f90_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140824f90_self_el {
    void* spell;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140827600_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140827600_unk38 {
    unsigned char _pad_0[0x9C];
    unsigned int flags;  // 9C  src: GUESS (medium)
};
}

namespace {
// Struct_1408279c0_x1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408279c0_x1F8 {
    unsigned char _pad_0[0x138];
    unsigned int bipedSlot;  // 138  src: GUESS (low)
};
}

namespace {
// Struct_1408283a0_buffer_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1408283a0_buffer_el {
    unsigned char itemList[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1408283a0_unk08_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408283a0_unk08_el {
    unsigned char _pad_0[0x8];
    char* equipmentItem;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140823ba0_EG_d: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140823ba0_EG_d {
    unsigned long long unk00;           // 00
    unsigned char unk08[0xC];           // 08
    unsigned char unk14[0x8];           // 14
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_140823ba0_EG_d) == 0x38, "Struct_140823ba0_EG_d layout");
}
struct Opaque_140823ba0_owner;
struct Opaque_140823ba0_self;
extern "C" void sub_14082b170(void*);
extern "C" void BSTArray_NiPointer_dtor_2b3e0(void*);  // 14082b3e0
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArray_dtor_c64b0(void*);  // 1401c64b0
extern "C" void CombatEquipment_ctor(void*);  // 140823250
extern "C" void BSTArray_dtor_2b760(void*);  // 14082b760
extern "C" void sub_14082b770(void*);
extern "C" extern char DAT_1420b9818[];
extern "C" extern float DAT_14324430c;
namespace {
struct Elem {
    char d[0x18];
    __forceinline Elem() { sub_14082b170(this); }
    __forceinline ~Elem() { BSTArray_NiPointer_dtor_2b3e0(this); }
};
struct A {
    char d[0x10];
    __forceinline A() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    char d[8];
    __forceinline B() { BSTArrayBase_ctor(this); }
};
struct Pk : A {
    B b;
    __forceinline Pk() {}
    __forceinline ~Pk() { BSTArray_dtor_c64b0(this); }
};
struct Pk2 : A {
    B b;
    __forceinline Pk2() {}
};
// Struct_140823ba0_EG_d_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140823ba0_EG_d_v {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x8];  // 14
};
static_assert(sizeof(Struct_140823ba0_EG_d_v) == 0x1C, "Struct_140823ba0_EG_d_v layout");
struct EG {
    char d[0x38];
    __forceinline EG() {
        *(unsigned long long*)&((Struct_140823ba0_EG_d*)d)->unk00 = 0;
        *(unsigned long long*)&((Struct_140823ba0_EG_d_v*)d)->unk14[0] = 0;
        *(unsigned*)&((Struct_140823ba0_EG_d*)d)->unk1C = 0;
        *(void**)&((Struct_140823ba0_EG_d*)d)->unk20 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_14;
        *(unsigned long long*)&((Struct_140823ba0_EG_d*)d)->unk30 = 0;
    }
    __forceinline ~EG() { sub_14082b770((char*)((Struct_140823ba0_EG_d*)d)->unk08); }
};
struct Q {
    char d[0x30];
    __forceinline Q() { CombatEquipment_ctor(this); }
    __forceinline ~Q() { BSTArray_dtor_2b760(this); }
};
namespace {
// Struct_140823ba0_Obj_t: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140823ba0_Obj_t {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char unk34;                // 34
};
static_assert(sizeof(Struct_140823ba0_Obj_t) == 0x38, "Struct_140823ba0_Obj_t layout");
}

struct Obj {
    void* owner;
    Elem arr[7];
    Pk p1;
    Pk p2;
    EG e;
    Q q1;
    Q q2;
    Pk2 p3;
    char t[0x38];
    // tail fields: initial values of the trailing block
    __forceinline Obj(void* owner /* src: GUESS (high) */) : owner(owner) {
        ((Struct_140823ba0_Obj_t*)t)->unk00 = 0;
        ((Struct_140823ba0_Obj_t*)t)->unk04 = AITimer_fTimer;
        ((Struct_140823ba0_Obj_t*)t)->unk08 = 0x3f800000;
        ((Struct_140823ba0_Obj_t*)t)->unk10 = 0;
        ((Struct_140823ba0_Obj_t*)t)->unk18 = 0;
        ((Struct_140823ba0_Obj_t*)t)->unk20 = 0;
        ((Struct_140823ba0_Obj_t*)t)->unk28 = 0;
        ((Struct_140823ba0_Obj_t*)t)->unk30 = 0;
        ((Struct_140823ba0_Obj_t*)t)->unk34 = 0;
    }
};
}
// sub_140823cf0 -- destructor body: tear down sub-containers (+0x178,+0x148,+0x118,+0xf0), two
// BSTArray<T> members (+0xc8/+0xb0 with size dwords at +0xd8/+0xc0), then the 7-element 0x18-stride array at +8.
namespace {
// Struct_140823cf0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatInventory by the code it comes from or goes to, field names from there)
struct Struct_140823cf0_self {
    unsigned char _pad_0[0x8];
    unsigned char inventoryArray[0xA8];          // 08  src: SHAPE (embedded object: address only)
    long long primaryItemArray;                    // B0  src: GUESS (low) (field of CombatInventory)
    unsigned char _pad_B8[0x8];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    long long secondaryItemArray;  // C8  src: GUESS (low) (field of CombatInventory)
    unsigned char _pad_D0[0x8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x14];
    unsigned char itemDataMap[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_F8[0x20];
    unsigned char desiredEquipment[0x8];  // 118  src: SHAPE (embedded object: address only)
    unsigned char _pad_120[0x28];
    unsigned char currentEquipment[0x8];  // 148  src: SHAPE (embedded object: address only)
    unsigned char _pad_150[0x28];
    unsigned char equippedItemArray[0x8];  // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140823cf0_self) == 0x180, "Struct_140823cf0_self layout");
}
extern "C" void BSTArray_NiPointer_dtor_2b480(void* obj /* src: GUESS (low) */);  // 14082b480
extern "C" void CombatInventoryItemDataMap_dtor(void* obj /* src: GUESS (low) */);  // 14082b560
extern "C" void BSTArrayHeapAllocator_Deallocate(void* obj /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* obj /* src: GUESS (low) */);  // 140ce0ca0
extern "C" void CRT_EHVectorDestructorIterator(void* p /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void* dtor /* src: GUESS (low) */);  // 1415a7e5c
namespace {
// Struct_140823df0_arraySlot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140823df0_arraySlot {
    unsigned char _pad_0[0x10];
    unsigned int arrayCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140823df0_arraySlot) == 0x18, "Struct_140823df0_arraySlot layout");
}
extern "C" void CombatEquipment_Clear(void* p);  // 1408235b0
namespace {
// Struct_140823ef0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140823ef0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140823ef0_vt) == 0x10, "Struct_140823ef0_vt layout");
}
namespace {
// Struct_140823ef0_slotPtr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140823ef0_slotPtr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140823ef0_slotPtr) == 0x18, "Struct_140823ef0_slotPtr layout");
}
namespace {
// Struct_140823ef0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140823ef0_list {
    unsigned char _pad_0[0x10];
    void* listData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int formCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140823ef0_list) == 0x28, "Struct_140823ef0_list layout");
}

namespace {
struct Struct_140823ef0_list;
}
namespace {
// Struct_140823ef0_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140823ef0_subObj {
    unsigned char _pad_0[0xA8];
    Struct_140823ef0_list* list;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140823ef0_subObj) == 0xB0, "Struct_140823ef0_subObj layout");
}
namespace {
// Struct_140823ef0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140823ef0_actor {
    unsigned char _pad_0[0x1F8];
    unsigned char race[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140823ef0_actor) == 0x200, "Struct_140823ef0_actor layout");
}
namespace {
// Struct_140823ef0_actorCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140823ef0_actorCopy {
    unsigned char _pad_0[0x1F8];
    void* race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140823ef0_actorCopy) == 0x200, "Struct_140823ef0_actorCopy layout");
}
struct TESObjectWEAP;
// Opaque_140823ef0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140823ef0_item;
namespace {
struct Owner;
struct ScrapArray;
}
extern "C" char* sub_140227ed0(char* a);
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" char InventoryChanges_GetNextItem(InventoryChanges* self, char* a2, void** a3, char a4);  // 14023e820
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" bool TESRace_QCanUseMeleeWeapons(void* self);  // 1403e8300
extern "C" long long Actor_VisitSpells(char* self, char* visitor);  // 1406d7560
extern "C" bool CombatInventory_AddItem_269a0(char* self, volatile int* obj, BGSEquipSlot* node);  // 1408269a0
extern "C" bool CombatInventory_AddItem_26ba0(CombatInventory* self, void* form);  // 140826ba0
extern "C" __int64 CombatInventory_StoreItemData(char* self, Struct_1408272b0* a2);  // 140827300
extern "C" void CombatInventory_DetermineEquipment(char* self);  // 1408283a0
extern "C" CombatInventoryItemOneHandedBlock* CombatInventoryItemOneHandedBlock_ctor(void* self, void* apItem, float afScore, float afMaxRange);  // 14082e0e0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* vtbl_14191dea8[];
extern "C" void* vtbl_141947428[];
extern "C" float DAT_141b5be28;
extern "C" TESObjectWEAP* DAT_1431df2c0;
namespace {

struct RefObj {
    Struct_140823ef0_vt* vt;
    volatile long rc;
};

struct ScrapArray {
    void* allocator;
    void** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

struct Owner {
    char base[0x18];
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    char f30;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct IterGuard {
    Owner o;
    __forceinline IterGuard() {
        sub_140227ed0((char*)&o);
        o.f18 = 0;
        o.f20 = 0;
        o.f28 = 0;
        o.f30 = 0;
    }
    __forceinline ~IterGuard() {
        ((Struct_IterGuard_o*)(&o))->unk08 = 0;
        InventoryEntryData_dtor(&o);
    }
};

struct VisitorGuard {
    void** vt;
    ScrapArray arr;

    __forceinline VisitorGuard() {
        vt = vtbl_14191dea8;
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr.size);
        vt = vtbl_141947428;
    }
    __forceinline ~VisitorGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&arr.size);
        vt = vtbl_14191dea8;
    }
};

struct AllocObj {
    char data[0x38];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj(void* arg, float f2, float f3) {
        CombatInventoryItemOneHandedBlock_ctor(this, arg, f2, f3);
    }
};

}
namespace {
// Struct_140824610_a1: a record only this function uses, as far as it is known; src: SHAPE (used as CombatInventory by the code it comes from or goes to, field names from there)
struct Struct_140824610_a1 {
    void* combatController;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x170];
    unsigned char equippedItemArray[0x8];  // 178  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140824610_a1) == 0x180, "Struct_140824610_a1 layout");
}
namespace {
struct Elem_140824610 {
    void* ptr;
    float val;
    unsigned pad;
};

struct Array {
    Elem_140824610* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    IAllocatorFunctor(void* vt, void* a) : vtbl(vt), alloc(a) {}
    ~IAllocatorFunctor() {}
};
}
extern "C" void BSTArray_NiPointer_EraseRange(void* self, unsigned int idx, unsigned int count);  // 14082c610
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
// Struct_140824770_unk178_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140824770_unk178_el {
    unsigned long long item;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140824770_unk178_el) == 0x10, "Struct_140824770_unk178_el layout");
}
extern "C" bool CombatInventory_CheckMinimumRange(CombatInventory*, CombatInventoryItem*);  // 140829cc0
extern "C" bool CombatInventory_IsItemEquipped(CombatInventory* group /* src: GUESS (low) */, CombatInventoryItem* handle /* src: GUESS (low) */);  // 140824770
extern "C" float DAT_1417e2820;
extern "C" float DAT_1420a34c0;
struct TESAmmo;
struct TESObjectREFR;
namespace {
// Struct_140824a00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140824a00_unk00 {
    unsigned char _pad_0[0x10];
    void* item;  // 10  src: GUESS (low) (field of CombatInventoryItem)
};
static_assert(sizeof(Struct_140824a00_unk00) == 0x18, "Struct_140824a00_unk00 layout");
}
namespace {
// Struct_140824a00_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140824a00_refObj {
    unsigned char _pad_0[0x30];
    long long type;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140824a00_refObj) == 0x38, "Struct_140824a00_refObj layout");
}
namespace {
// Struct_140824a00_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140824a00_refSlot {
    void* inventoryItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140824a00_refSlot) == 0x8, "Struct_140824a00_refSlot layout");
}
namespace {
// Struct_140824a00_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140824a00_owner {
    unsigned char _pad_0[0x28];
    unsigned int keyIndex;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* keyPtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140824a00_owner) == 0xD8, "Struct_140824a00_owner layout");
}
namespace {
// Scope guard: drops one reference on the held handle; last release goes through vtable slot 1.
struct RefHold {
    char* p;
    ~RefHold() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefHold_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefHold_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" float CombatUtilities_CalculateItemDPS(TESObjectREFR* a, void* b, TESAmmo* c);  // 14086b020
struct CombatInventoryItem;
extern "C" CombatInventoryItem* CombatInventory_FindCurrentMaximumRangeItem(void*, int);  // 140824bb0
// Opaque_140824b40_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140824b40_query;
struct CombatController;
struct MagicItem;
struct TESShout;
extern "C" int TESShout_GetHighestVariation(TESShout* self);  // 140387e20
extern "C" float CombatInventoryItemMelee_CalculateScore_2d3c0(CombatController* a1, TESObjectWEAP* a2);  // 14082d3c0
extern "C" float CombatInventoryItemRanged_CalculateScore_2d7b0(CombatController* a1, TESObjectWEAP* a2, TESAmmo* a3);  // 14082d7b0
extern "C" float CombatInventoryItemShield_CalculateScore_2ddd0(CombatController* a1, void* a2);  // 14082ddd0
extern "C" float CombatInventoryItemTorch_CalculateScore_2e420(char* a1);  // 14082e420
extern "C" float CombatInventoryItemMagic_CalculateScore_2e9f0(CombatController* a1, MagicItem* a2, unsigned int a3);  // 14082e9f0
// 1408235b0
namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};
struct Ent {
    RcObj* p;
    void* pad;
};
}
namespace {
// Struct_140825300_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140825300_out {
    long long equipSlot;                // 00  // src: FO4_PDB (confidence: medium) (CombatInventoryItemSlot::pEquipSlot)
    int slotIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140825300_out) == 0x10, "Struct_140825300_out layout");
}
extern "C" int CombatInventory_GetSlot(Struct_140825340* a1, BGSEquipSlot* a2, long long a3);
extern "C" float CombatInventoryItem_GetMinEquipTime(void* self);  // 14082ce60
namespace {
struct Item {
    char pad[0x28];
    uint32_t mask;
};

struct Entry {
    Item* item;
    float time;
    uint32_t pad;
};

struct SmallArray {
    Item** data;
    uint64_t unk150;
    uint32_t size;

    __forceinline Item** begin() {
        return size ? data : nullptr;
    }
    __forceinline Item** end() {
        return size ? data + size : nullptr;
    }
};

struct Holder {
    char pad[0x148];
    SmallArray active;
    // +0x15c: tail padding of SmallArray (0x18 bytes)
    uint32_t mask;
    char pad164[0x14];
    Entry* entries;
    uint64_t unk180;
    uint32_t count;
};
static_assert(offsetof(Holder, mask) == 0x160 && offsetof(Holder, entries) == 0x178 && offsetof(Holder, count) == 0x188, "retail layout");
}
namespace {
// Struct_140825510_arr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140825510_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140825510_arr) == 0x18, "Struct_140825510_arr layout");
}
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void AITimeStamp_SaveGame(float* self, BGSSaveGameBuffer* buf);  // 140736f90
extern "C" void CombatEquipment_SaveGame(char* self, BGSSaveGameBuffer* stream, void* a3, void* a4);  // 140823720
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0
// 140854fa0
namespace {
struct Pair10 {
    VObj* obj;
    float val[2];
};

struct HashEntry {
    unsigned long long key;
    unsigned int val;
    unsigned int pad;
    void* next;
};
}
namespace {
// Struct_140825900_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140825900_vtbl {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140825900_vtbl) == 0xA0, "Struct_140825900_vtbl layout");
}
namespace {
// Struct_140825900_basePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140825900_basePtr {
    unsigned char _pad_0[0x1F8];
    char* unk1F8;  // 1F8
};
static_assert(sizeof(Struct_140825900_basePtr) == 0x200, "Struct_140825900_basePtr layout");
}
namespace {
// Struct_140825900_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140825900_inner {
    unsigned char _pad_0[0x28];
    unsigned int handleVal;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    Struct_140825900_basePtr* basePtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140825900_inner) == 0xD8, "Struct_140825900_inner layout");
}

namespace {
struct Struct_140825900_inner;
}
namespace {
// Struct_140825900_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatInventory by the code it comes from or goes to, field names from there)
struct Struct_140825900_self {
    Struct_140825900_inner* controller;      // 00  src: GUESS (medium)
    unsigned char inventoryArray[0xA8];          // 08  src: SHAPE (embedded object: address only)
    unsigned char primaryItemArray[0x18];          // B0  src: SHAPE (embedded object: address only)
    unsigned char secondaryItemArray[0x18];          // C8  src: SHAPE (embedded object: address only)
    char* equipSlotArray;                        // E0
    unsigned char _pad_E8[0x8];
    unsigned char formMap[0x28];             // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char desiredEquipment[0x30];  // 118  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatInventory::DesiredEquipment)
    unsigned char currentEquipment[0x30];  // 148  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatInventory::CurrentEquipment)
    unsigned char equippedItemArray[0x18];            // 178  src: SHAPE (embedded object: address only)
    unsigned char itemRestrictions[0x4];             // 190  src: SHAPE (embedded object: address only)
    unsigned char updateTimer[0x8];        // 194  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatInventory::UpdateTimer)
    unsigned char maxRange[0x4];             // 19C  src: SHAPE (embedded object: address only)
    unsigned char optimalMinRange[0x4];             // 1A0  src: SHAPE (embedded object: address only)
    unsigned char optimalMaxRange[0x4];             // 1A4  src: SHAPE (embedded object: address only)
    unsigned char actorExtents[0x4];             // 1A8  src: SHAPE (embedded object: address only)
    unsigned char actorCollisionExtents[0x4];             // 1AC  src: SHAPE (embedded object: address only)
    unsigned char effectiveDistanceMin[0x4];             // 1B0  src: SHAPE (embedded object: address only)
    unsigned char effectiveDistanceMax[0x4];             // 1B4  src: SHAPE (embedded object: address only)
    unsigned char maximumOffensiveRange[0x4];             // 1B8  src: SHAPE (embedded object: address only)
    unsigned char maximumOptimalOffensiveRange[0x4];             // 1BC  src: SHAPE (embedded object: address only)
    unsigned char minimumRange[0x4];             // 1C0  src: SHAPE (embedded object: address only)
    unsigned char isUpdateNeeded[0x4];             // 1C4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatInventory)
};
static_assert(sizeof(Struct_140825900_self) == 0x1C8, "Struct_140825900_self layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void AITimeStamp_LoadGame(float* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 140736ff0
extern "C" void CombatEquipment_LoadGame(char* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 140823820
extern "C" char BSTScatterTable_Insert_2a650(char* table, unsigned long long* key, int* value);  // 14082a650
extern "C" void ReleaseRefCountedRange_2bc40(char* self, unsigned int startIndex, unsigned int count);  // 14082bc40
extern "C" void NiTObjectArray_RemoveRange_2c510(char* array, unsigned int startIdx, unsigned int removeCount);  // 14082c510
extern "C" void BSTArray_SetSize_2c870(void* self, unsigned int newSize);  // 14082c870
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" bool sub_140ce0cd0(void** arr, unsigned want, int elemSize);
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
// 140ce0d50
namespace {

struct RefObj_140825900 {
    void** vtbl;
    volatile long refCount;
};

struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct HandleGuard {
    char* p;
    char* p2;
    __forceinline HandleGuard() : p(nullptr), p2(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct Elem16 {
    RefObj_140825900* obj;
    unsigned int val;
    unsigned int pad;
};

struct BSTArray {
    void* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

}
namespace {
// Struct_140825f10_spellList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140825f10_spellList {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140825f10_spellList) == 0x18, "Struct_140825f10_spellList layout");
}
namespace {
// Struct_140825f10_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140825f10_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x75];
    void* enchantment;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x105];
    unsigned char weaponType;  // 19D  src: GUESS (medium)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_140825f10_form) == 0x1A0, "Struct_140825f10_form layout");
}
namespace {
// Struct_140825f10_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140825f10_actor {
    unsigned char _pad_0[0x40];
    unsigned long long race;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140825f10_actor) == 0x48, "Struct_140825f10_actor layout");
}
namespace {
// Struct_140825f10_actorCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140825f10_actorCopy {
    unsigned char _pad_0[0x40];
    unsigned long long race;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140825f10_actorCopy) == 0x48, "Struct_140825f10_actorCopy layout");
}
namespace {
// Struct_140825f10_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140825f10_elem {
    unsigned char _pad_0[0x10];
    unsigned long long itemForm;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140825f10_elem) == 0x18, "Struct_140825f10_elem layout");
}
namespace {
// Struct_140825f10_raceForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140825f10_raceForm {
    unsigned char _pad_0[0xA8];
    unsigned long long raceSpells;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140825f10_raceForm) == 0xB0, "Struct_140825f10_raceForm layout");
}
namespace {
// Struct_140825f10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140825f10_entry {
    unsigned long long itemKey;           // 00  src: GUESS (low)
    unsigned long long extraLists;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140825f10_entry) == 0x10, "Struct_140825f10_entry layout");
}
namespace {
// Struct_140825f10_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140825f10_obj {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long primaryKey;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    unsigned long long secondaryKey;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140825f10_obj) == 0x38, "Struct_140825f10_obj layout");
}
namespace {
// Struct_140825f10_raceSpells: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140825f10_raceSpells {
    unsigned char _pad_0[0x10];
    unsigned long long spells;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int spellCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140825f10_raceSpells) == 0x28, "Struct_140825f10_raceSpells layout");
}
struct Owner_140825f10;
struct ScrapArray_140825f10;
extern "C" float MagicItem_CalculateTotalGoldValue(void** self, void* p);  // 140151780
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" float ExtraDataList_GetCurrentCharge(void* list);  // 140164950
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void BSTScatterTable_Insert_2a7e0(void* self, void* a2, void* a3, void* a4);  // 14082a7e0
extern "C" void sub_14082b620(char* self);
extern "C" void EmptyFunction_2bfe0(void* a1, void* a2);  // 14082bfe0
extern "C" void BSTHashMap_Remove_2c780(void* self, void* key);  // 14082c780
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_1420b9814[];
namespace {

struct ScatterEntry {
    uint64_t key;
    ScatterEntry* next;
};

struct ScatterSet {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    ScatterEntry* sentinel;
    uint64_t pad18;
    ScatterEntry* entries;

    __forceinline ScatterSet()
        : pad0(0), capacity(0), freeCount(0), lastFree(0),
          sentinel((ScatterEntry*)g_CombatInventory_UpdateInventory_pScatterEntry), pad18(0), entries(nullptr) {}

    __forceinline ~ScatterSet() {
        sub_14082b620((char*)this);
    }
};

struct ActorRefGuard {
    char* p;
    __forceinline ActorRefGuard() : p(nullptr) {}
    __forceinline ~ActorRefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct InvIter {
    char base[8];
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    char f30;

    __forceinline InvIter() {
        sub_140227ed0(base);
        f18 = 0;
        f20 = 0;
        f28 = 0;
        f30 = 0;
    }

    __forceinline ~InvIter() {
        f8 = 0;
        ((void (*)(Owner_140825f10* self))InventoryEntryData_dtor)((Owner_140825f10*)base);
    }
};

struct GatherSpells {
    void* vftable;
    uint64_t allocator;
    uint64_t* data;
    uint32_t capacity;
    uint32_t pad1C;
    uint32_t size;
    uint32_t pad24;

    __forceinline GatherSpells() {
        vftable = &(*(void**)&vtbl_14191dea8);
        allocator = 0;
        data = nullptr;
        capacity = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&size);
        vftable = &(*(void**)&vtbl_141947428);
    }

    __forceinline ~GatherSpells() {
        if (data) {
            ((void (*)(ScrapArray_140825f10* arr))BSScrapArrayAllocator_Deallocate)((ScrapArray_140825f10*)&allocator);
            size = 0;
        }
        ((void (*)(void* a1))BSTArrayBase_dtor_e0ca0)(&size);
        vftable = &(*(void**)&vtbl_14191dea8);
    }
};

}
struct BGSEquipSlot;
namespace {
// Struct_1408269a0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408269a0_ref {
    unsigned char _pad_0[0x20];
    unsigned char itemSlot[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatInventoryItem)
};
static_assert(sizeof(Struct_1408269a0_ref) == 0x28, "Struct_1408269a0_ref layout");
}
// Opaque_1408269a0_childRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408269a0_childRef;
namespace {
// Struct_1408269a0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408269a0_bucket {
    void* items;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408269a0_bucket) == 0x18, "Struct_1408269a0_bucket layout");
}
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" int CompareCombatInventoryItems(void* pp, void* elem);  // 14082a100
extern "C" char DAT_1417e16e8[];
namespace {
struct RefGuard_1408269a0 {
    volatile int* p;
    ~RefGuard_1408269a0() {
        if (p && _InterlockedExchangeAdd((long volatile*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
struct Pair {
    char* node;
    unsigned idx;
    unsigned pad;
};
}
struct CombatInventory;
struct Actor;
namespace {
// Struct_140827300_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140827300_base {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x75];
    void* enchantment;  // 90  src: GUESS (low)
    unsigned char _pad_98[0x105];
    unsigned char weaponType;  // 19D  src: GUESS (low)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_140827300_base) == 0x1A0, "Struct_140827300_base layout");
}
namespace {
// Struct_140827300_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140827300_node {
    long long extraList;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140827300_node) == 0x10, "Struct_140827300_node layout");
}
namespace {
// Struct_140827600_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140827600_unk00 {
    unsigned char _pad_0[0x38];
    char* combatStyle;  // 38  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_140827600_unk00) == 0x40, "Struct_140827600_unk00 layout");
}
// Opaque_14086afe0_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086afe0_params;
struct TESForm;
struct MemoryManager;
struct TESBoundObject;
extern "C" void BGSEquipType_GetEquipSlotForForm(void*, TESForm*);  // 1401d7470
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void BGSEquipSlot_GetEitherHandSlot();  // 14038fa50
extern "C" float CombatUtilities_CalculateItemMaxRange(Actor* a1, TESBoundObject* a2, TESForm* a3);  // 14086afe0
extern "C" unsigned char Actor_CanUseWeapon(Actor* self, TESObjectWEAP* p, char f);  // 14068ac70
extern "C" bool CombatInventory_CheckSlot(void* self, const BGSEquipSlot* p);  // 140825220
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void CombatUtilities_CalculateItemRanges(TESObjectREFR* a, TESForm* b, void* c, void* d, TESAmmo* e);  // 14086aca0
extern "C" float CombatInventoryItemRanged_CalculateScore_2d8b0(CombatController* a, TESObjectWEAP* b, TESAmmo* c, float f);  // 14082d8b0
namespace {
// RAII ref release: decrements the count at +0x28; when the low 10 bits reach zero, calls the object's slot 1.
struct Rel {
    char* p;
    ~Rel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_Rel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
// Struct_1408279c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408279c0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408279c0_unk20) == 0x10, "Struct_1408279c0_unk20 layout");
}
// Opaque_1408279c0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408279c0_actor;
struct TESObjectARMO;
namespace {
// Struct_1408279c0_tempRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408279c0_tempRef {
    unsigned char _pad_0[0x20];
    Struct_1408279c0_unk20* refObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408279c0_tempRef) == 0x30, "Struct_1408279c0_tempRef layout");
}
extern "C" unsigned char BGSBipedObjectForm_FillsBipedSlot_AtOffset_0x1b0(TESObjectARMO*, int);  // 14027ed40
struct TESObjectLIGH;
namespace {
struct HandleSlot {
    unsigned e;
    unsigned pad;
    char* p;
};

struct TmpRef {
    char* p;
    ~TmpRef() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
struct CombatInventoryItemMagicT;
struct CombatMagicItemSkillChecker;
// Opaque_140827cd0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140827cd0_r;
extern "C" CombatMagicItemSkillChecker* CombatMagicItemSkillChecker_ctor(void* f, void* v, const MagicItem* o);  // 140833340
extern "C" unsigned char CombatMagicItemSkillChecker_CheckValid(void* f);  // 1408333e0
extern "C" CombatInventoryItemMagicT* CombatInventory_CreateMagicInventoryItem(void* a, unsigned int k, TESForm* x, MagicItem* y);  // 140828180
extern "C" char DAT_1417e32a0[];
namespace {
struct Pair_140827cd0 {
    int a;
    char* b;
};
struct Functor {
    char* vt;
    char rest[32];
};
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
// 1408269a0
namespace {
struct Key {
    unsigned id;
    char* obj;
};
struct RefHold_140827fb0 {
    char* p;
    // Releases the refcounted holder when the scope ends.
    __forceinline ~RefHold_140827fb0() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
struct CombatInventoryItemMagic;
struct CombatMagicItemData;
namespace {
// Struct_140828180_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140828180_helper {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140828180_helper) == 0xC0, "Struct_140828180_helper layout");
}
extern "C" int MagicUtilities_GetAssociatedResource(const MagicItem* o, int flag);  // 1405d51c0
extern "C" CombatMagicItemData* CombatMagicItemData_ctor(CombatMagicItemData* self, const MagicItem* apMagic, CombatController* apCombatController);  // 140832a90
extern "C" bool CombatMagicItemData_GatherData(CombatMagicItemData* self);  // 140832b20
extern "C" float CombatMagicItemData_CalculateCost(CombatMagicItemData* self);  // 140832f60
extern "C" float CombatInventoryItemMagic_CalculateScoreMult(void* a, MagicItem* b, int c, float d);  // 14082ec10
extern "C" CombatInventoryItemMagic* CombatMagicItemData_CreateMagicItem(CombatMagicItemData* self, unsigned int a2, TESForm* a3, float a4);  // 140832ed0
// 140832ed0
namespace {
__forceinline void RelRef(TESObjectREFR* p) {
    if (p) {
        volatile long* rc = (volatile long*)&((TESObjectREFR*)p)->_refCount;
        long old = _InterlockedExchangeAdd(rc, -1);
        if (((old - 1) & 0x3FF) == 0)
            ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*p)))->DeleteThis();
    }
}
// Local helper record built by sub_140832a90; its two refcounted members at +0x20/+0x28 are
// released on scope exit.
struct Rec {
    char head[0x20];
    char* r0;
    char* r1;
    char mid[0x18];
    float w;
    char tail[0x14];
    ~Rec() {
        RelRef((TESObjectREFR*)r1);
        RelRef((TESObjectREFR*)r0);
    }
};
}
namespace {
// Struct_1408283a0_object: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408283a0_object {
    unsigned char _pad_0[0x130];
    unsigned long long desiredRangedItem;  // 130  src: GUESS (low)
    unsigned char _pad_138[0x28];
    unsigned long long currentRangedItem;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_1408283a0_object) == 0x168, "Struct_1408283a0_object layout");
}
namespace {
// Struct_1408283a0_bucket_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408283a0_bucket_2 {
    unsigned char _pad_0[0x18];
    unsigned int itemCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408283a0_bucket_2) == 0x1C, "Struct_1408283a0_bucket_2 layout");
}
namespace {
// Struct_1408283a0_ref1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408283a0_ref1 {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408283a0_ref1) == 0x2C, "Struct_1408283a0_ref1 layout");
}
namespace {
// Struct_1408283a0_ref2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408283a0_ref2 {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408283a0_ref2) == 0x2C, "Struct_1408283a0_ref2 layout");
}
namespace {
// Struct_1408283a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408283a0_a1 {
    unsigned char _pad_0[0x1B0];
    unsigned char effectiveDistanceMin[0x4];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatInventory)
    unsigned char effectiveDistanceMax[0x4];          // 1B4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatInventory)
};
static_assert(sizeof(Struct_1408283a0_a1) == 0x1B8, "Struct_1408283a0_a1 layout");
}
namespace {
// Struct_1408283a0_bucket: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408283a0_bucket {
    unsigned char _pad_0[0x8];
    unsigned long long items;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408283a0_bucket) == 0x10, "Struct_1408283a0_bucket layout");
}
namespace {
// Struct_1408283a0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408283a0_item {
    unsigned char _pad_0[0x10];
    unsigned long long itemForm;           // 10  src: GUESS (low)
    float score;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    unsigned int slotMask;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1408283a0_item) == 0x30, "Struct_1408283a0_item layout");
}
namespace {
// Struct_1408283a0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408283a0_owner {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408283a0_owner) == 0xE0, "Struct_1408283a0_owner layout");
}
namespace {
struct IAllocatorFunctor_1408283a0 {
    void* vtbl;
    void* alloc;
};

struct ScrapArray_1408283a0 {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct EquipEvalContext {
    ScrapArray_1408283a0 arr;
    char* target;
    void* owner;
    float mult1;
    float mult2;
};

struct ScatterNode {
    uint64_t key;
    unsigned int val;
    unsigned int padC;
    ScatterNode* next;
};

struct ScatterTable {
    uint64_t pad0;
    uint32_t pad8;
    uint32_t mask;
    uint64_t pad10;
    ScatterNode* sentinel;
    uint64_t pad20;
    ScatterNode* entries;
};

struct CostInfo {
    unsigned int id;
    float cost;
};

struct HandleLookup {
    unsigned int handle;
    unsigned int pad4;
    char* ptr;
};

struct TagScope_1408283a0 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1408283a0(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1408283a0() {
        *slot = old;
    }
};
}
extern "C" unsigned int _tls_index;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420a15e8;
extern "C" float DAT_1420a3430;
extern "C" float DAT_1420a3448;
extern "C" float DAT_1420a3460;
extern "C" float DAT_1420a3478;
extern "C" float DAT_1420a3490;
extern "C" int DAT_1420b97e8[];
extern "C" unsigned char DAT_1420b9808[];
extern "C" unsigned int DAT_1420b9810;
extern "C" char CombatEquipment_AddItem(char* owner, char* entry);  // 140823370
extern "C" void sub_140829b20(void* self);
extern "C" Struct_140824bb0* CombatInventoryResourceManager_GetActorValueEntry(char* self, char* a2, unsigned int key);  // 140829f30
extern "C" void CombatController_ScoreAndSortCandidates(void* source, void* scrap, void* ctxPtr);  // 14082a940
extern "C" void CombatInventory_BuildSortedItemList(void* list, void* container, void* ctxPtr);  // 14082ac10
extern "C" void BSTScatterTableHolder_ctor(void* self, void* src);  // 14082b1e0
extern "C" char* sub_14082b370(char* self);
extern "C" void sub_14082b850(char* self);
extern "C" float CombatUtilities_GetAttackerTargetExtents(char* p1, char* p2);  // 1408669a0
extern "C" float CombatUtilities_GetAttackerTargetExtents_66a70(void* a1, void* a2);  // 140866a70
extern "C" float CombatUtilities_CalculateAttackRange(char* a1, char* a2);  // 14086b240
extern "C" float sub_1408f2d80(char* self);
extern "C" void CombatAIFormulas_CalcEffectiveDistance(char* actor, char* other, void* minDistance, void* maxDistance);  // 1408f2e50
extern "C" __m128 CombatAIFormulas_CalcDesiredRangeScoreMult(void* a1);  // 1408f2fe0
extern "C" __m128 sub_1408f3680(void* self);
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
// 1415a7fc4
namespace {
__forceinline void PushScrapArray(ScrapArray_1408283a0& arr, void* item, IAllocatorFunctor_1408283a0& func) {
    func.vtbl = vtbl_1417efb40;
    func.alloc = &arr;
    unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1408283a0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr.size, &func, arr.cap, 8);
    func.vtbl = vtbl_1417e1408;
    if (idx != 0xFFFFFFFF) {
        arr.data[idx] = item;
    }
}

__forceinline unsigned int FindInScatter(ScatterTable& tbl, uint64_t key, unsigned int* hashOut) {
    BSCRC32_CRC_8Bytes(hashOut, key);
    bool found = false;
    unsigned int val = 0;
    if (tbl.entries) {
        ScatterNode* node = &tbl.entries[*hashOut & (tbl.mask - 1)];
        if (node->next) {
            while (node->key != key) {
                node = node->next;
                if (node == tbl.sentinel)
                    goto done;
            }
            val = node->val;
            found = true;
        }
    }
done:
    return found ? val : 0xFFFFFFFF;
}

__forceinline void DecInScatter(ScatterTable& tbl, uint64_t key, uint64_t* keySlot, unsigned int* hashOut, int* newValSlot) {
    *keySlot = key;
    BSCRC32_CRC_8Bytes(hashOut, key);
    if (tbl.entries) {
        ScatterNode* node = &tbl.entries[*hashOut & (tbl.mask - 1)];
        if (node->next) {
            while (node->key != key) {
                node = node->next;
                if (node == tbl.sentinel)
                    return;
            }
            *newValSlot = (int)node->val - 1;
            BSTScatterTable_Insert_2a650((char*)&tbl + 8, keySlot, newValSlot);
        }
    }
}
}
struct AIProcess;
namespace {
// Struct_1408299d0_unk178_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408299d0_unk178_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1408299d0_unk178_el) == 0x10, "Struct_1408299d0_unk178_el layout");
}
namespace {
// Struct_1408299d0_resolvedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408299d0_resolvedObj {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1408299d0_resolvedObj) == 0x100, "Struct_1408299d0_resolvedObj layout");
}
namespace {
// Struct_1408299d0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408299d0_owner {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (low) (field of CombatController)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    Struct_1408299d0_resolvedObj* resolvedObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408299d0_owner) == 0xD8, "Struct_1408299d0_owner layout");
}
namespace {
// Struct_1408299d0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408299d0_s {
    Struct_1408299d0_owner* controller;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x170];
    Struct_1408299d0_unk178_el* equippedItems;  // 178  src: GUESS (medium)
    unsigned char _pad_180[0x8];
    unsigned int equippedCount;  // 188  src: GUESS (medium)
    unsigned char _pad_18C[0x4];
};
static_assert(sizeof(Struct_1408299d0_s) == 0x190, "Struct_1408299d0_s layout");
}
extern "C" TESBoundObject* AIProcess_GetEquippedItem(AIProcess* self, BGSEquipSlot* key);  // 1406eaf60
namespace {
struct RefGuard_1408299d0 {
    char* p;
    ~RefGuard_1408299d0() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium) (refcount at +0x28)
            long v = _InterlockedExchangeAdd(rc, -1) - 1;  // src: GUESS (medium) (decremented refcount)
            if ((v & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (low) (release-helper object at +0x20)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct HandlePair_1408299d0 {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

struct EntryNode {
    void* vt;
    void* unk08;
    void* val10;
    void* unk18;
    void* key20;
};

struct EntrySlot {
    EntryNode* node;
    uint64_t unk08;
};
}
namespace {
// Struct_140829cc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140829cc0_self {
    unsigned char _pad_0[0x190];
    int unk190;  // 190
    unsigned char _pad_194[0x14];
    float unk1A8;                       // 1A8
    float unk1AC;                       // 1AC
    unsigned char _pad_1B0[0x10];
    float unk1C0;  // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_140829cc0_self) == 0x1C8, "Struct_140829cc0_self layout");
}

// sub_140823ba0  name: CombatInventory::CombatInventory  // src: LE_MAP (??0CombatInventory@@QAE@PAVCombatController@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140823ba0 -- constructor of a large object: 7-element array, three {A,B} pairs, two Q members, tail fields.
void* CombatInventory::Construct_140823ba0(void* owner__p) {
    SKD_FN(140823ba0);
    Opaque_140823ba0_self* self = (Opaque_140823ba0_self*)this;
    Opaque_140823ba0_owner* owner /* src: GUESS (high) */ = (Opaque_140823ba0_owner*)owner__p;
    __assume(self);
    new (self) Obj(owner);
    return self;
}

// sub_140823cf0  name: CombatInventory::~CombatInventory  // src: FO4_PDB (order: between 140823990 and 140823df0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 263, here 240)
// sub_140823cf0 -- destructor body: tear down sub-containers (+0x178,+0x148,+0x118,+0xf0), two
// BSTArray<T> members (+0xc8/+0xb0 with size dwords at +0xd8/+0xc0), then the 7-element 0x18-stride array at +8.
void CombatInventory::Destruct_140823cf0() {
    SKD_FN(140823cf0);
    Struct_140823cf0_self* self /* src: GUESS (medium) */ = (Struct_140823cf0_self*)this;
    BSTArray_NiPointer_dtor_2b480(&self->equippedItemArray);
    ((void (*)(void* obj /* src: GUESS (low) */))BSTArray_NiPointer_dtor_2b3e0)(&self->currentEquipment);
    ((void (*)(void* obj /* src: GUESS (low) */))BSTArray_NiPointer_dtor_2b3e0)(&self->desiredEquipment);
    CombatInventoryItemDataMap_dtor(&self->itemDataMap);
    // BSTArray at +0xc8: free storage only when non-empty, then reset its count
    if (self->secondaryItemArray != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->secondaryItemArray);
        self->unkD8 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unkD8);
    ((void (*)(void* obj /* src: GUESS (low) */))BSTArrayHeapAllocator_dtor)(&self->secondaryItemArray);
    // BSTArray at +0xb0: same pattern, count at +0xc0
    if (self->primaryItemArray != 0) {
        BSTArrayHeapAllocator_Deallocate(&self->primaryItemArray);
        self->unkC0 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unkC0);
    ((void (*)(void* obj /* src: GUESS (low) */))BSTArrayHeapAllocator_dtor)(&self->primaryItemArray);
    CRT_EHVectorDestructorIterator(&self->inventoryArray, 0x18, 7, (void*)BSTArray_NiPointer_dtor_2b3e0);
}

// sub_140823df0  name: CombatInventory::Clear  // src: FO4_PDB (order: between 140823990 and 140824b10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 215, here 248)
// Releases the refcounted entries of two sub-object arrays and resets their counts (sub_140823df0).
void CombatInventory::Clear() {
    SKD_FN(140823df0);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    CombatInventory* base = self;  // src: GUESS (medium)
    try {
        CombatEquipment_Clear(&base->desiredEquipment);
        CombatEquipment_Clear(&base->currentEquipment);
        char* refEntries = (char*)base->equippedItemArray.data;  // src: GUESS (medium)
        if (refEntries) {
            unsigned refCount = base->equippedItemArray.size;  // src: GUESS (medium)
            if (refCount) {
                unsigned refRemaining = refCount;  // src: GUESS (high)
                do {
                    NiRefObject* entryObj = (NiRefObject*)*(void**)refEntries;  // src: GUESS (medium)
                    // Drop one reference; run the vtable release slot when it was the last.
                    if (entryObj && _InterlockedExchangeAdd((volatile long*)&entryObj->_refCount, -1) == 1)
                        entryObj->DeleteThis();
                    refEntries += 0x10;
                    --refRemaining;
                } while (refRemaining);
            }
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&base->equippedItemArray);
            base->equippedItemArray.size = 0;
        }
        Struct_140823df0_arraySlot* arraySlot = (Struct_140823df0_arraySlot*)&base->inventoryArray;  // src: GUESS (medium)
        int arrayIdx = 7;  // src: GUESS (high)
        do {
            char* entryArray = *(char**)arraySlot;  // src: GUESS (medium)
            if (entryArray) {
                unsigned arrayCount = arraySlot->arrayCount;  // src: GUESS (medium)
                if (arrayCount) {
                    unsigned arrayRemaining = arrayCount;  // src: GUESS (high)
                    char* arrayEntry = entryArray;  // src: GUESS (medium)
                    do {
                        NiRefObject* arrayEntryObj = (NiRefObject*)*(void**)arrayEntry;  // src: GUESS (medium)
                        // Drop one reference; run the vtable release slot when it was the last.
                        if (arrayEntryObj && _InterlockedExchangeAdd((volatile long*)&arrayEntryObj->_refCount, -1) == 1)
                            arrayEntryObj->DeleteThis();
                        arrayEntry += 8;
                        --arrayRemaining;
                    } while (arrayRemaining);
                }
                ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(arraySlot);
                arraySlot->arrayCount = 0;
            }
            ++arraySlot;
            --arrayIdx;
        } while (arrayIdx);
    } catch (...) {
        throw;
    }
}

// sub_140823ef0  name: CombatInventory::Init  // src: FO4_PDB (?Init@CombatInventory@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 12.1)
// sub_140823ef0: refreshes actor magic caster/target spell lists and active effects
void CombatInventory::Init() {
    SKD_FN(140823ef0);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    Struct_140823ef0* owner = (Struct_140823ef0*)self->combatController;  // src: GUESS (low)
    Struct_140823ef0_actor* actor;
    unsigned int handle;
    if (owner->hasCachedActor != 0) {
        actor = (Struct_140823ef0_actor*)owner->cachedActor;
        handle = 0;
    } else {
        handle = owner->actorHandle;
        actor = nullptr;
    }

    Struct_140823ef0_actorCopy* actorCopy = (Struct_140823ef0_actorCopy*)actor;
    unsigned int hLocal = handle;
    char* actorDummy = (char*)actor;
    RefGuard refGuard;
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hLocal, &refGuard.p);
        actor = (Struct_140823ef0_actor*)refGuard.p;
        actorCopy = (Struct_140823ef0_actorCopy*)refGuard.p;
    }
    char* actorLocal = (char*)actor;

    *(uintptr_t*)&self->equipSlotArray = *(uintptr_t*)&actor->race + 0x410;
    ((void (*)(char* a1))CombatEquipment_Clear)((char*)(uint64_t*)&self->desiredEquipment.itemArray.data);
    ((void (*)(char* a1))CombatEquipment_Clear)((char*)(uint64_t*)&self->currentEquipment.itemArray.data);

    RefObj** primArr = (RefObj**)self->equippedItemArray.data;  // src: GUESS (low)
    if (primArr) {
        uint32_t count = self->equippedItemArray.size;
        if (count) {
            size_t remaining = count;  // src: GUESS (low)
            do {
                RefObj* obj = *primArr;
                if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                primArr += 2;
                --remaining;
            } while (remaining);
        }
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)(&self->equippedItemArray.data);
        self->equippedItemArray.size = 0;
    }

    Struct_140823ef0_slotPtr* slotPtr = (Struct_140823ef0_slotPtr*)(void**)&self->inventoryArray;  // src: GUESS (low)
    u64 slotCount = 7;  // src: GUESS (low)
    do {
        RefObj** arr = *(RefObj***)slotPtr;
        if (arr) {
            uint32_t count = slotPtr->count;
            if (count) {
                u64 remaining = count;  // src: GUESS (low)
                do {
                    RefObj* obj = *arr;
                    if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1) {
                        ((NiRefObject*)obj)->DeleteThis();
                    }
                    ++arr;
                    --remaining;
                } while (remaining);
            }
            ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)slotPtr);
            slotPtr->count = 0;
        }
        ++slotPtr;
        --slotCount;
    } while (slotCount);

    IterGuard iter;
    Opaque_140823ef0_item* item = nullptr;
    TESObjectREFR* act = (TESObjectREFR*)actorLocal;
    InventoryChanges* container = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)act);
    if (container) {
        while (InventoryChanges_GetNextItem(container, (char*)&iter.o, (void**)&item, 0)) {
            Struct_1408272b0* cur = (Struct_1408272b0*)item;
            if (CombatInventory_AddItem_26ba0(self, cur->object)) {
                CombatInventory_StoreItemData((char*)self, cur);
            }
        }
    }

    VisitorGuard visitor;
    Actor_VisitSpells((char*)act, (char*)&visitor);
    for (unsigned int i = 0; i < visitor.arr.size; ++i) {
        CombatInventory_AddItem_26ba0(self, visitor.arr.data[i]);
    }

    unsigned int idx = 0;
    Struct_140823ef0_subObj* subObj = (Struct_140823ef0_subObj*)*(char**)&act->data.objectReference;
    while (true) {
        Struct_140823ef0_list* list = subObj->list;
        if (!list || idx >= list->formCount)
            break;
        void** listData = (void**)list->listData;
        CombatInventory_AddItem_26ba0(self, listData[idx]);
        ++idx;
    }

    CombatInventory_AddItem_26ba0(self, pUnarmed);
    if (TESRace_QCanUseMeleeWeapons(actorCopy->race)) {
        AllocObj* created = new AllocObj(pUnarmed, kFloat_1_copy10, 0.0f);
        BGSEquipSlot* extra = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
        CombatInventory_AddItem_269a0((char*)self, (volatile int*)created, extra);
    }

    CombatInventory_DetermineEquipment((char*)self);
}

// sub_140824610  name: CombatInventory::Equip  // src: FO4_PDB (?Equip@CombatInventory@@QEAAXIPEAVCombatInventoryItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 9.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140824610: replaces conflicting mask entries and appends a refcounted item to the array at +0x178
void CombatInventory::Equip(int slotIndex /* src: GUESS (medium) */, CombatInventoryItem* newItem /* src: GUESS (medium) */) {
    SKD_FN(140824610);
    Struct_140824610_a1* inventory = (Struct_140824610_a1*)this;
    Array* arr = (Array*)&inventory->equippedItemArray;
    unsigned idx = 0xFFFFFFFF;
    unsigned n = arr->size;
    unsigned i = 0;
    if (n != 0) {
        do {
            if (idx != 0xFFFFFFFF)
                return;
            idx = i;
            if (arr->data[i].ptr != (char*)newItem)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFF)
            return;
    }

    unsigned mask;
    if (newItem)
        mask = newItem->itemSlot.unk08;
    else
        mask = 1u << (unsigned char)slotIndex;

    _ReadWriteBarrier();
    unsigned j = 0;
    if (arr->size > 0) {
        do {
            CombatInventoryItem* item = (CombatInventoryItem*)arr->data[j].ptr;  // src: GUESS (confidence: low) (read off the code: item -> CombatInventoryItem)
            if ((item->itemSlot.unk08 & mask) != 0) {
                item->Unequip(inventory->combatController);
                BSTArray_NiPointer_EraseRange(arr, j, 1);
                --j;
            }
            ++j;
        } while (j < arr->size);
    }

    if (newItem) {
        unsigned newIdx;
        {
            IAllocatorFunctor func(vtbl_1417e16e8, arr);
            newIdx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->cap, 0x10);
        }
        if (newIdx != 0xFFFFFFFF) {
            Elem_140824610* slot = &arr->data[newIdx];
            slot->ptr = newItem;
            _InterlockedIncrement((volatile long*)&newItem->_refCount);
            slot->val = (*(float*)&AITimer_fTimer);
        }
        newItem->Equip(inventory->combatController);
    }
}

// sub_140824770  name: CombatInventory::IsItemEquipped  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatInventory::IsItemEquipped: looks for an inventory item among the equipped ones; the rating of items asks for it)
// Linear search over a 16-byte-stride pointer array at obj+0x178 (count at +0x188); returns whether key is found.
bool CombatInventory::IsItemEquipped(CombatInventoryItem* key_arg /* src: GUESS (medium) */) {
    SKD_FN(140824770);
    CombatInventory* self /* src: GUESS (high) */ = this;
    CombatInventoryItem* key = key_arg;  // src: GUESS (medium) search key, compared against entry qword [retyped key -> CombatInventoryItem: GUESS (confidence: low), read off the code]
    unsigned int count = self->equippedItemArray.size;  // src: GUESS (high) element count at +0x188
    unsigned int i = 0;  // src: GUESS (high) loop index
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (high) matched index, sentinel -1
    if (count) {
        do {
            if (found != 0xFFFFFFFF) break;
            found = i;
            unsigned int j = i;  // src: GUESS (medium) copy of current index
            i++;
            if (((Struct_140824770_unk178_el*)self->equippedItemArray.data)[(size_t)j].item != (unsigned long long)key)
                found = 0xFFFFFFFF;
        } while (i < count);
    }
    return found != 0xFFFFFFFF;
}

// sub_140824850  name: CombatInventory::CalculateDesiredEquipmentScore  // src: FO4_PDB (?CalculateDesiredEquipmentScore@CombatInventory@@QEBAMPEAVCombatInventoryItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 10.5)
// sub_140824850: float getter; returns (a2->f18 + {0|1.0}) when gates pass, else -1.0f.
float CombatInventory::CalculateDesiredEquipmentScore(CombatInventoryItem* combatItem /* src: GUESS (medium) */) {
    SKD_FN(140824850);
    CombatInventory* controller /* src: GUESS (low) */ = this;
    float score = kFloat_Neg1;  // src: GUESS (medium)  sentinel (-1.0) when gates fail
    float bonus = 0.0f;  // src: GUESS (medium)
    if (0.0f < combatItem->itemScore && CombatInventory_CheckMinimumRange(controller, combatItem)) {
        score = combatItem->itemScore;
        // gate at +0x188: skip the extra check when it is zero
        if (!controller->equippedItemArray.size || CombatInventory_IsItemEquipped(controller, combatItem))
            bonus = fCombatInventoryEquippedScoreBonus;
        score = score + bonus;
    }
    return score;  // src: GUESS (low)
}

// sub_140824a00  name: CombatInventory::CalculateMaximumDPS  // src: LE_MAP (?CalculateMaximumDPS@CombatInventory@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140824a00: conditional ref-held query returning float (sub_14086b020 result, 0 if query->count==0).
float CombatInventory::CalculateMaximumDPS() {
    SKD_FN(140824a00);
    Struct_140824a00* query /* src: GUESS (medium) */ = (Struct_140824a00*)this;
    // Empty query: nothing to score.
    if (query->unk18 == 0)
        return 0.0f;
    Struct_140824a00_refSlot* refSlot = (Struct_140824a00_refSlot*)query->unk08;  // src: GUESS (low)
    Struct_140824a00_owner* owner = (Struct_140824a00_owner*)query->combatController;  // src: GUESS (medium)
    unsigned keyIdx;  // src: GUESS (medium)
    TESObjectREFR* keyPtr;  // src: GUESS (medium) [retyped keyPtr -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    if (owner->cacheCount) {
        keyPtr = (TESObjectREFR*)owner->keyPtr;
        keyIdx = 0;
    } else {
        keyIdx = owner->keyIndex;
        keyPtr = 0;
    }
    struct Key {
        unsigned idx;
        char* p;
    } key;  // src: GUESS (medium)
    key.idx = keyIdx;
    key.p = (char*)keyPtr;
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {outHandle +0x0, outPtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x8 + 0x10];
    using slf_v9_t0 = char*;
    slf_v9_t0& outHandle /* src: GUESS (low) */ = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x8 + 0x0);
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: outHandle overruns its retail slot");
    using slf_v9_t1 = volatile char*;
    slf_v9_t1& outPtr /* src: GUESS (low) */ = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x8 + 0x8);
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: outPtr overruns its retail slot");
    outHandle = 0;
    char* handlePtr = 0;  // src: GUESS (medium)
    // Resolve the handle only when the key index is set; otherwise use the raw pointer.
    if (keyIdx) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&key, &outHandle);
        handlePtr = outHandle;
        keyPtr = (TESObjectREFR*)outHandle;
        outPtr = outHandle;
    } else {
        outPtr = (char*)keyPtr;
    }
    RefHold hold = {handlePtr};  // src: GUESS (low)
    Struct_140824a00_refObj* refObj = (Struct_140824a00_refObj*)refSlot->inventoryItem;  // src: GUESS (medium)
    TESAmmo* typeArg = 0;  // src: GUESS (low)
    // Type argument is only taken when the object's virtual query reports kind 2.
    if (((unsigned int (*)(char*))(*(const CombatInventoryItem_vtbl**)refObj)->GetType)((char*)refObj) == 2)
        typeArg = (TESAmmo*)refObj->type;
    float result = CombatUtilities_CalculateItemDPS(keyPtr, ((Struct_140824a00_unk00*)refSlot->inventoryItem)->item, typeArg);
    return result;
}

// sub_140824b10  name: CombatInventory::CalculateCurrentMaximumRange  // src: FO4_PDB (CombatInventory::CalculateCurrentMaximumRange, exact hash of the masked bytes, unique on both sides)
// sub_140824b10: if sub_140824bb0() is null return 0.0, else tail-call its vtable slot +0x30.
double CombatInventory::CalculateCurrentMaximumRange(s64 context /* src: GUESS (low) */) {
    SKD_FN(140824b10);
    CombatInventory* owner /* src: GUESS (low) */ = this;
    CombatInventoryItem* obj = CombatInventory_FindCurrentMaximumRangeItem(owner, context);  // src: GUESS (medium) (returned object, null-checked)
    if (!obj)
        return 0.0;
    return ((double (*)(void*))(*(const CombatInventoryItem_vtbl**)obj)->GetMaxRange)(obj);
}

// sub_140824b40  name: CombatInventory::CalculateCurrentMaximumRanges  // src: LE_MAP (?CalculateCurrentMaximumRanges@CombatInventory@@QBEXW4CATEGORY@CombatInventoryItem@@AAM1@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140824b40: query object via sub_140824bb0; store vfunc+0x30 / vfunc+0x38 float results (or 0) to out-params.
void CombatInventory::CalculateCurrentMaximumRanges(void* aeCategory__p, float* arfMaximumRange /* name src: FO4_PDB */, float* arfMaximumOptimalRange /* name src: FO4_PDB */) {
    SKD_FN(140824b40);
    CombatInventory* owner /* src: GUESS (low) */ = this;
    Opaque_140824b40_query* aeCategory /* name src: FO4_PDB */ = (Opaque_140824b40_query*)aeCategory__p;
    CombatInventoryItem* queried = ((CombatInventoryItem * (*)(void* a1, void* a2)) CombatInventory_FindCurrentMaximumRangeItem)(owner, aeCategory);  // src: GUESS (medium)
    CombatInventoryItem* target = queried;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    if (queried)
        value = queried->GetMaxRange();
    else
        value = 0.0f;
    *arfMaximumRange = value;
    if (target)
        *arfMaximumOptimalRange = target->GetOptimalRange();
    else
        *arfMaximumOptimalRange = 0.0f;
}

// sub_140824f90  name: CombatInventory::CalculateItemScore  // src: LE_MAP (?CalculateItemScore@CombatInventory@@QBEMPAVTESForm@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140824f90: form-type switch dispatcher
float CombatInventory::CalculateItemScore(TESObjectWEAP* self /* src: GUESS (high) */, TESAmmo* extra /* src: GUESS (low) */) {
    SKD_FN(140824f90);
    Struct_140824a00* ctxPtr /* src: GUESS (low) */ = (Struct_140824a00*)this;
    switch (self->formType) {
    case FormType::kSpell:
        return CombatInventoryItemMagic_CalculateScore_2e9f0((CombatController*)ctxPtr->combatController, (MagicItem*)self, 4);
    case FormType::kScroll:
        return CombatInventoryItemMagic_CalculateScore_2e9f0((CombatController*)ctxPtr->combatController, (MagicItem*)self, 8);
    case FormType::kArmor:
        return CombatInventoryItemShield_CalculateScore_2ddd0((CombatController*)ctxPtr->combatController, self);
    case FormType::kLight:
        return CombatInventoryItemTorch_CalculateScore_2e420((char*)ctxPtr->combatController);
    case FormType::kWeapon:
        // 0x19D is inside the weaponData blob; no named member covers it
        switch (*(int8_t*)&self->weaponData.animationType) {
        case 7:
        case 9:
            return CombatInventoryItemRanged_CalculateScore_2d7b0((CombatController*)ctxPtr->combatController, self, extra);
        case 8:
            return CombatInventoryItemMagic_CalculateScore_2e9f0((CombatController*)ctxPtr->combatController, (MagicItem*)self->formEnchanting, 6);
        default:
            return CombatInventoryItemMelee_CalculateScore_2d3c0((CombatController*)ctxPtr->combatController, self);
        }
    case FormType::kAlchemyItem:
        return CombatInventoryItemMagic_CalculateScore_2e9f0((CombatController*)ctxPtr->combatController, (MagicItem*)self, 7);
    case FormType::kShout: {
        int idx = TESShout_GetHighestVariation((TESShout*)self);  // src: GUESS (medium)
        CombatInventoryItemMagic_CalculateScore_2e9f0((CombatController*)ctxPtr->combatController, (MagicItem*)(((Struct_140824f90_self_el*)((Struct_140824f90_self_h*)self)->variations)[(intptr_t)idx].spell), 5);
        return CombatInventoryItemMagic_CalculateScore_2e9f0((CombatController*)ctxPtr->combatController, (MagicItem*)self, 8);
    }
    default:
        return 0.0f;
    }
}

// sub_140825180  name: CombatInventory::ForceEquipmentUpdate  // src: FO4_PDB (?ForceEquipmentUpdate@CombatInventory@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 8.0)
void CombatInventory::ForceEquipmentUpdate() {
    SKD_FN(140825180);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    CombatEquipment_Clear(&self->currentEquipment);
    Ent* entries = (Ent*)self->equippedItemArray.data;  // src: GUESS (medium)
    if (entries) {
        unsigned int count = self->equippedItemArray.size;  // src: GUESS (medium)
        if (count) {
            size_t remaining = count;  // src: GUESS (high)
            do {
                RcObj* obj = entries->p;  // src: GUESS (medium)
                // Release each held reference; the decrement that returns 1 was the last one, so free the object.
                if (obj && _InterlockedExchangeAdd(&obj->rc, -1) == 1)
                    ((NiRefObject*)obj)->DeleteThis();
                entries++;
                --remaining;
            } while (remaining);
        }
        self->equippedItemArray.size = 0;
    }
    // 0xBF800000 is the IEEE-754 bit pattern for -1.0f.
    self->updateTimer.targetTime = -1.0f;
}

// sub_140825300  name: CombatInventory::CreateSlot  // src: LE_MAP (?CreateSlot@CombatInventory@@QBE_NPBVBGSEquipSlot@@AAVCombatInventoryItemSlot@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Calls sub_140825340, stores a2 (qword) and the result (dword at +8) into *a3, returns result != 0.
bool CombatInventory::CreateSlot(BGSEquipSlot* value /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(140825300);
    Struct_140825340* ctx /* src: GUESS (low) */ = (Struct_140825340*)this;
    Struct_140825300_out* out /* src: GUESS (medium) */ = (Struct_140825300_out*)out__p;
    int found = CombatInventory_GetSlot(ctx, value, (long long)out);  // src: GUESS (medium) (helper result, nonzero means a target was found)
    out->equipSlot = (long long)value;
    out->slotIndex = found;
    return found != 0;
}

// sub_140825400  name: CombatInventory::CanChangeEquipment  // src: FO4_PDB (?CanChangeEquipment@CombatInventory@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.1)
// sub_140825400: validates entries in the array at +0x178 against timing and active slot masks at +0x148.
bool CombatInventory::CanChangeEquipment() {
    SKD_FN(140825400);
    Holder* self /* src: GUESS (medium) */ = (Holder*)this;
    uint32_t entryIndex = 0;  // src: GUESS (medium)
    if (self->count <= 0)
        return true;

    while (true) {
        Entry* entries = self->entries;
        Item* item = entries[entryIndex].item;
        if (item) {
            // Time left before this entry is due; the callee's value must not exceed it.
            float remaining = (*(float*)&AITimer_fTimer) - entries[entryIndex].time;  // src: GUESS (medium)
            if (CombatInventoryItem_GetMinEquipTime(item) > remaining)
                return false;

            Item* target = entries[entryIndex].item;  // src: GUESS (medium)
            Item* found = nullptr;  // src: GUESS (medium)
            uint32_t itemMask = target->mask;  // src: GUESS (medium)
            // Only search the active list if the holder shares a slot with this item.
            if ((self->mask & itemMask) != 0) {
                for (Item** activeIt = self->active.begin(); activeIt != self->active.end(); ++activeIt) {  // src: GUESS (medium)
                    if (((*activeIt)->mask & itemMask) != 0) {
                        found = *activeIt;
                        break;
                    }
                }
            }
            if (found != target)
                return false;
        }
        if (++entryIndex >= self->count)
            return true;
    }
}

// sub_140825510  name: CombatInventory::SaveGame  // src: LE_MAP (?SaveGame@CombatInventory@@QBEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140825510: serializes object fields, BSTArrays, and a BSTHashMap to BGSSaveGameBuffer
void CombatInventory::SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */) {
    SKD_FN(140825510);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->maxRange), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->optimalMinRange), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->optimalMaxRange), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->actorExtents), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->actorCollisionExtents), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->effectiveDistanceMin), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->effectiveDistanceMax), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->maximumOffensiveRange), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->maximumOptimalOffensiveRange), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->minimumRange), 4u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->isUpdateNeeded), 1u);
    saveBuffer->SaveDataEndian(((unsigned char*)&((CombatInventory*)this)->itemRestrictions), 4u);
    AITimer_SaveGame(&((CombatInventory*)this)->updateTimer.startTime, saveBuffer);

    Struct_140825510_arr* arr = (Struct_140825510_arr*)&((CombatInventory*)this)->inventoryArray;
    char* arrCheck = (char*)&((CombatInventory*)this)->inventoryArray;
    u64 count7 = 7;
    do {
        unsigned int n = arrCheck ? arr->count : 0;
        saveBuffer->SaveVariableSizedValue(n, 0, 0);
        if (n) {
            uintptr_t off = 0;
            uintptr_t rem = n;
            do {
                VObj* elem = *(VObj**)(*(char**)arr + off);
                CombatObject_Save(saveBuffer, elem);
                off += 8;
                --rem;
            } while (rem);
        }
        arrCheck += 0x18;
        ++arr;
        --count7;
    } while (count7);

    CombatEquipment_SaveGame((char*)&((CombatInventory*)this)->desiredEquipment, saveBuffer, 0, 0);
    CombatEquipment_SaveGame((char*)&((CombatInventory*)this)->currentEquipment, saveBuffer, 0, 0);

    char* arr178 = (char*)&((CombatInventory*)this)->equippedItemArray;
    unsigned int equippedCount = arr178 ? this->equippedItemArray.size : 0;
    saveBuffer->SaveVariableSizedValue(equippedCount, 0, 0);
    if (equippedCount) {
        uintptr_t off = 0;
        uintptr_t rem = equippedCount;
        do {
            char* base = *(char**)arr178;
            CombatObject_Save(saveBuffer, *(VObj**)(base + off));
            AITimeStamp_SaveGame((float*)(base + 8 + off), saveBuffer);
            off += 0x10;
            --rem;
        } while (rem);
    }

    char* arrB0 = (char*)&((CombatInventory*)this)->primaryItemArray;
    unsigned int nB0 = arrB0 ? this->primaryItemArray.size : 0;
    saveBuffer->SaveVariableSizedValue(nB0, 0, 0);
    if (nB0) {
        uintptr_t off = 0;
        uintptr_t rem = nB0;
        do {
            unsigned long long v = *(unsigned long long*)(*(char**)arrB0 + off);
            saveBuffer->WriteTag3(v);
            off += 8;
            --rem;
        } while (rem);
    }

    char* arrC8 = (char*)&((CombatInventory*)this)->secondaryItemArray;
    unsigned int nC8 = arrC8 ? this->secondaryItemArray.size : 0;
    saveBuffer->SaveVariableSizedValue(nC8, 0, 0);
    if (nC8) {
        uintptr_t off = 0;
        uintptr_t rem = nC8;
        do {
            unsigned long long v = *(unsigned long long*)(*(char**)arrC8 + off);
            saveBuffer->WriteTag3(v);
            off += 8;
            --rem;
        } while (rem);
    }

    saveBuffer->SaveVariableSizedValue(this->itemDataMap.capacity - this->itemDataMap.free, 0, 0);

    HashEntry* table = (HashEntry*)this->itemDataMap.entries;
    HashEntry* cur = 0;
    HashEntry* end = 0;
    if (table) {
        cur = table;
        bool found = false;
        end = table + this->itemDataMap.capacity;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    unsigned int valTmp;
    unsigned long long keyTmp = (uintptr_t)saveBuffer;
    while (true) {
        HashEntry* t = (HashEntry*)this->itemDataMap.entries;
        HashEntry* e = t ? (t + this->itemDataMap.capacity) : 0;
        if (cur == e)
            break;
        if (cur) {
            valTmp = cur->val;
            keyTmp = cur->key;
        }
        saveBuffer->WriteTag3(keyTmp);
        saveBuffer->SaveDataEndian(&valTmp, 4u);
        do {
            ++cur;
        } while (cur < end && !cur->next);
    }
}

// sub_140825900  name: CombatInventory::LoadGame  // src: FO4_PDB (CombatInventory::LoadGame, grow rv6 G1)
// sub_140825900: deserializes object fields, ref-counted arrays, and hash table entries from stream
void CombatInventory::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140825900);
    Struct_140825900_inner* inner = ((Struct_140825900_self*)this)->controller;  // src: GUESS (low) -- pointer stored at offset 0
    Struct_140825900_basePtr* basePtr;  // src: GUESS (low) -- resolved owner pointer
    unsigned int handleVal;  // src: GUESS (low) -- handle used to resolve basePtr
    if (inner->cacheCount != 0) {
        basePtr = inner->basePtr;
        handleVal = 0;
    } else {
        handleVal = inner->handleVal;
        basePtr = nullptr;
    }

    HandlePair hp;
    hp.handle = handleVal;
    hp.ptr = (char*)basePtr;

    HandleGuard guard;
    if (handleVal != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.p);
        basePtr = (Struct_140825900_basePtr*)guard.p;
    }
    guard.p2 = (char*)basePtr;

    ((Struct_140825900_self*)this)->equipSlotArray = basePtr->unk1F8 + 0x410;

    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->maxRange, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->optimalMinRange, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->optimalMaxRange, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->actorExtents, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->actorCollisionExtents, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->effectiveDistanceMin, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->effectiveDistanceMax, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->maximumOffensiveRange, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->maximumOptimalOffensiveRange, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->minimumRange, 4);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->isUpdateNeeded, 1);
    apLoadGameBuffer->LoadDataEndian(&((Struct_140825900_self*)this)->itemRestrictions, 4);
    AITimer_LoadGame((float*)&((Struct_140825900_self*)this)->updateTimer, apLoadGameBuffer);

    char* arrPtr = (char*)&((Struct_140825900_self*)this)->inventoryArray;
    for (int group = 0; group < 7; ++group, arrPtr += 0x18) {
        unsigned int count = apLoadGameBuffer->ReadVarCount();
        BSTArray_SetSize_2c870(arrPtr, count);
        for (unsigned int i = 0; i < count; ++i) {
            RefObj_140825900** items = *(RefObj_140825900***)arrPtr;
            RefObj_140825900* newObj = (RefObj_140825900*)ReadTaggedObject_55090(apLoadGameBuffer);
            RefObj_140825900* oldObj = items[i];
            if (oldObj != newObj) {
                if (newObj) {
                    _InterlockedIncrement(&newObj->refCount);
                }
                items[i] = newObj;
                if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                    ((NiRefObject*)oldObj)->DeleteThis();
                }
            }
            RefObj_140825900* cur = items[i];
            if (!(*(bool (**)(RefObj_140825900*))((Struct_140825900_vtbl*)cur->vtbl)->unk98)(cur)) {
                NiTObjectArray_RemoveRange_2c510(arrPtr, i, 1);
                --count;
                --i;
            }
        }
    }

    CombatEquipment_LoadGame((char*)&((Struct_140825900_self*)this)->desiredEquipment, apLoadGameBuffer);
    CombatEquipment_LoadGame((char*)&((Struct_140825900_self*)this)->currentEquipment, apLoadGameBuffer);

    unsigned int want1 = apLoadGameBuffer->ReadVarCount();
    BSTArray* arr1 = (BSTArray*)&((Struct_140825900_self*)this)->equippedItemArray;
    if (want1 == 0) {
        Elem16* data = (Elem16*)arr1->data;
        if (data && arr1->size != 0) {
            unsigned int n = arr1->size;
            do {
                RefObj_140825900* obj = data->obj;
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
                ++data;
                --n;
            } while (n);
        }
        arr1->size = want1;
    } else if (want1 == arr1->size) {
        arr1->size = want1;
    } else if (want1 <= arr1->cap) {
        if (want1 < arr1->size) {
            ReleaseRefCountedRange_2bc40((char*)arr1, want1, arr1->size - want1);
        } else {
            unsigned int diff = want1 - arr1->size;
            Elem16* p = (Elem16*)arr1->data + arr1->size;
            for (; diff != 0; --diff, ++p) {
                p->obj = nullptr;
                p->val = 0xFF7FFFFF;
            }
        }
        arr1->size = want1;
    } else {
        bool ok = (arr1->cap == 0)
                      ? sub_140ce0cd0(&arr1->data, want1, 0x10)
                      : BSTArrayHeapAllocator_Reallocate(&arr1->data, want1, arr1->size, 0, 0, 0x10);
        if (ok) {
            unsigned int diff = want1 - arr1->size;
            Elem16* p = (Elem16*)arr1->data + arr1->size;
            for (; diff != 0; --diff, ++p) {
                p->obj = nullptr;
                p->val = 0xFF7FFFFF;
            }
            arr1->size = want1;
        }
    }

    if (want1 != 0) {
        for (unsigned int i = 0; i < want1; ++i) {
            Elem16* data = (Elem16*)arr1->data;
            RefObj_140825900* newObj = (RefObj_140825900*)ReadTaggedObject_55090(apLoadGameBuffer);
            RefObj_140825900* oldObj = data[i].obj;
            if (oldObj != newObj) {
                if (newObj) {
                    _InterlockedIncrement(&newObj->refCount);
                }
                data[i].obj = newObj;
                if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                    ((NiRefObject*)oldObj)->DeleteThis();
                }
            }
            AITimeStamp_LoadGame((float*)&data[i].val, apLoadGameBuffer);
        }
    }

    unsigned int want2 = apLoadGameBuffer->ReadVarCount();
    BSTArray* arr2 = (BSTArray*)&((Struct_140825900_self*)this)->primaryItemArray;
    if (want2 == 0 || want2 == arr2->size || want2 <= arr2->cap ||
        (arr2->cap == 0 ? sub_140ce0cd0(&arr2->data, want2, 8)
                        : BSTArrayHeapAllocator_Reallocate(&arr2->data, want2, arr2->size, 0, 0, 8))) {
        arr2->size = want2;
    }
    for (unsigned int i = 0; i < want2; ++i) {
        void** data = (void**)arr2->data;
        int key = 0;
        apLoadGameBuffer->ReadTag3(&key);
        data[i] = TESForm_GetFormByNumericID(key);
    }

    unsigned int want3 = apLoadGameBuffer->ReadVarCount();
    BSTArray* arr3 = (BSTArray*)&((Struct_140825900_self*)this)->secondaryItemArray;
    if (want3 == 0 || want3 == arr3->size || want3 <= arr3->cap ||
        (arr3->cap == 0 ? sub_140ce0cd0(&arr3->data, want3, 8)
                        : BSTArrayHeapAllocator_Reallocate(&arr3->data, want3, arr3->size, 0, 0, 8))) {
        arr3->size = want3;
    }
    for (unsigned int i = 0; i < want3; ++i) {
        void** data = (void**)arr3->data;
        int key = 0;
        apLoadGameBuffer->ReadTag3(&key);
        data[i] = TESForm_GetFormByNumericID(key);
    }

    unsigned int want4 = apLoadGameBuffer->ReadVarCount();
    for (unsigned int i = 0; i < want4; ++i) {
        int key = 0;
        apLoadGameBuffer->ReadTag3(&key);
        TESForm* resolved = TESForm_GetFormByNumericID(key);
        int val = 0;
        apLoadGameBuffer->LoadDataEndian(&val, 4);
        BSTScatterTable_Insert_2a650((char*)&((Struct_140825900_self*)this)->formMap, (unsigned long long*)&resolved, &val);
    }
}

// sub_140825f10  name: CombatInventory::UpdateInventory  // src: FO4_PDB (?UpdateInventory@CombatInventory@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140825f10: synchronizes actor magic/inventory lists against current actor state
void CombatInventory::UpdateInventory() {
    SKD_FN(140825f10);
    CombatInventory* inventory = this;
    CombatInventory* self = inventory;
    Struct_140825f10_actorCopy* chosenActor = 0;
    char primaryFlag = 0;
    char secondaryFlag = 0;
    uint32_t flags = 0;

    // retail: the set OBJECT starts at rsp+0x40 (8 unused bytes, then the scatter table at rsp+0x48). The insert
    // helper sub_14082a7e0 and the destructor get the table (rsp+0x48); the erase helper sub_14082c780 gets the
    // object (rsp+0x40) and reads capacity / sentinel / entries at +0xC / +0x18 / +0x28.
    struct SetObject {
        uint64_t unused00;
        ScatterSet table;
    } setObj;
    static_assert(offsetof(SetObject, table) == 8, "table");
    ScatterSet& set = setObj.table;

    uint32_t* pCount = (uint32_t*)&self->inventoryArray[16];
    size_t loopCnt = 7;
    do {
        for (uint32_t i = 0; i < *pCount; ++i) {
            uint64_t arrBase = *((uint64_t*)pCount - 2);
            Struct_140825f10_elem* elem = (Struct_140825f10_elem*)*(uint64_t*)(arrBase + 8ULL * i);
            uint64_t key = elem->itemForm;
            BSTScatterTable_Insert_2a7e0(&set, &key, &key, &chosenActor);
        }
        pCount += 6;
        --loopCnt;
    } while (loopCnt);

    CombatInventory* j = self;
    uint32_t primaryCount = j->primaryItemArray.size;
    for (uint32_t i = 0; i < primaryCount; ++i) {
        void* pElem = (void*)((unsigned long long)j->primaryItemArray.data + 8ULL * i);
        BSTScatterTable_Insert_2a7e0(&set, pElem, pElem, &primaryFlag);
    }

    uint32_t secondaryCount = j->secondaryItemArray.size;
    for (uint32_t i = 0; i < secondaryCount; ++i) {
        void* pElem = (void*)((unsigned long long)j->secondaryItemArray.data + 8ULL * i);
        BSTScatterTable_Insert_2a7e0(&set, pElem, pElem, &secondaryFlag);
    }

    Struct_140825f10_spellList* spellList = (Struct_140825f10_spellList*)j->itemDataMap.entries;  // src: GUESS (low)
    uint32_t spellCount;  // src: GUESS (low)
    if (spellList) {
        spellCount = j->itemDataMap.capacity;
        if (spellCount) {
            do {
                --spellCount;
                if (spellList->next) {
                    EmptyFunction_2bfe0(spellList, (void*)((uint64_t)spellList + 8));
                    spellList->next = 0;
                }
                ++spellList;
            } while (spellCount);
            spellCount = j->itemDataMap.capacity;
        }
    } else {
        j->itemDataMap.capacity = 0;
        spellCount = 0;
    }
    j->itemDataMap.free = spellCount;
    j->itemDataMap.good = spellCount;

    Struct_140823ef0* baseForm = (Struct_140823ef0*)j->combatController;  // src: GUESS (medium)
    char* actor;
    uint32_t handle;
    if (baseForm->hasCachedActor) {
        actor = (char*)baseForm->cachedActor;
        chosenActor = (Struct_140825f10_actorCopy*)actor;
        handle = 0;
    } else {
        handle = baseForm->actorHandle;
        actor = nullptr;
        chosenActor = 0;
    }

    struct {
        uint32_t h;
        uint32_t pad;
        char* p;
    } hPair = {handle, 0, actor};

    ActorRefGuard actorGuard;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hPair.h, &actorGuard.p);
        actor = actorGuard.p;
        chosenActor = (Struct_140825f10_actorCopy*)actor;
    }
    char* actorCopy = actor;
    (void)actorCopy;

    InvIter iter;
    Struct_140825f10_entry* itemEntry = nullptr;
    InventoryChanges* invChanges = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(actor);
    ScatterEntry* entries = set.entries;
    ScatterEntry* sentinel = set.sentinel;
    uint32_t freeCount = set.freeCount;

    if (invChanges) {
        while (InventoryChanges_GetNextItem(invChanges, iter.base, (void**)&itemEntry, 0)) {
            uint64_t itemKey = itemEntry->itemKey;
            uint32_t h = 0;
            BSCRC32_CRC_8Bytes(&h, itemKey);
            if (entries) {
                ScatterEntry* e = &entries[h & (set.capacity - 1)];
                if (e->next) {
                    ScatterEntry* prev = nullptr;
                    while (e->key != itemKey) {
                        prev = e;
                        e = e->next;
                        if (e == sentinel)
                            goto not_found_1;
                    }
                    ScatterEntry* nxt = e->next;
                    if (nxt == sentinel) {
                        if (prev)
                            prev->next = sentinel;
                        e->next = nullptr;
                    } else {
                        e->next = nullptr;
                        if (nxt) {
                            *e = *nxt;
                        } else {
                            e->key = 0;
                            e->next = nullptr;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        nxt->next = nullptr;
                    }
                    set.freeCount = ++freeCount;
                    ((__int64 (*)(char* inventory, __int64* a2))CombatInventory_StoreItemData)((char*)j, (__int64*)itemEntry);
                    continue;
                }
            }
        not_found_1:
            Struct_1408272b0* entry = (Struct_1408272b0*)itemEntry;
            if (((unsigned char (*)(CombatInventory* inventory, uint64_t a2))CombatInventory_AddItem_26ba0)(j, (uint64_t)entry->object)) {
                int count = InventoryEntryData_GetCountDelta((char*)entry);
                Struct_140825f10_form* form = (Struct_140825f10_form*)entry->object;
                if (entry->extraLists) {
                    if (form->formType == 0x29 && form->weaponType == 8) {
                        float maxTime = MagicItem_CalculateTotalGoldValue((void**)form->enchantment, nullptr);
                        for (Struct_1408272b0* m = (Struct_1408272b0*)entry->extraLists; m; m = (Struct_1408272b0*)m->extraLists) {
                            if (!m->object)
                                break;
                            float t = ExtraDataList_GetCurrentCharge(m->object);
                            if (t >= 0.0f && t < maxTime) {
                                count -= (int16_t)ExtraDataList_GetCount_648f0(m->object);
                            }
                        }
                    }
                }
                int countLocal = count;
                unsigned long long formLocal = (uint64_t)form;
                uint64_t dummyOut;
                j = self;
                ((char (*)(char* inventory, unsigned long long* a2, int* a3, void* a4))BSTScatterTable_Insert_2a650)((char*)((uint64_t*)self + 0x1E), &formLocal, &countLocal, &dummyOut);
                entries = set.entries;
            }
        }
    }

    GatherSpells gatherer;
    Actor_VisitSpells(actor, (char*)&gatherer);

    uint32_t spellIdx = 0;
    ScatterEntry* entries2 = set.entries;
    if (gatherer.size) {
        uint32_t cap = set.capacity;
        do {
            uint64_t spell = gatherer.data[spellIdx];
            uint32_t h = 0;
            BSCRC32_CRC_8Bytes(&h, spell);
            if (entries2) {
                ScatterEntry* e = &entries2[h & (cap - 1)];
                if (e->next) {
                    ScatterEntry* prev = nullptr;
                    while (e->key != spell) {
                        prev = e;
                        e = e->next;
                        if (e == sentinel)
                            goto not_found_2;
                    }
                    ScatterEntry* nxt = e->next;
                    if (nxt == sentinel) {
                        if (prev)
                            prev->next = sentinel;
                        e->next = nullptr;
                        set.freeCount = ++freeCount;
                    } else {
                        e->next = nullptr;
                        if (nxt) {
                            *e = *nxt;
                            nxt->next = nullptr;
                        } else {
                            e->key = 0;
                            e->next = nullptr;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            nxt->next = nullptr;
                        }
                        set.freeCount = ++freeCount;
                    }
                    goto next_spell_2;
                }
            }
        not_found_2:
            ((unsigned char (*)(CombatInventory* inventory, uint64_t a2))CombatInventory_AddItem_26ba0)(self, gatherer.data[spellIdx]);
        next_spell_2:
            ++spellIdx;
        } while (spellIdx < gatherer.size);
        actor = (char*)chosenActor;
    }

    uint32_t raceSpellIdx = 0;
    Struct_140825f10_raceForm* raceForm = (Struct_140825f10_raceForm*)((Struct_140825f10_actor*)actor)->race;  // src: GUESS (low)
    while (true) {
        Struct_140825f10_raceSpells* raceSpells = (Struct_140825f10_raceSpells*)raceForm->raceSpells;  // src: GUESS (low)
        if (!raceSpells || raceSpellIdx >= raceSpells->spellCount)
            break;
        uint64_t spell = *(uint64_t*)(raceSpells->spells + 8ULL * raceSpellIdx);
        uint32_t h = 0;
        BSCRC32_CRC_8Bytes(&h, spell);
        if (entries2) {
            ScatterEntry* e = &entries2[h & (set.capacity - 1)];
            if (e->next) {
                ScatterEntry* prev = nullptr;
                while (e->key != spell) {
                    prev = e;
                    e = e->next;
                    if (e == sentinel)
                        goto not_found_3;
                }
                ScatterEntry* nxt = e->next;
                if (nxt == sentinel) {
                    if (prev)
                        prev->next = sentinel;
                    e->next = nullptr;
                    set.freeCount = ++freeCount;
                    ++raceSpellIdx;
                    continue;
                } else {
                    e->next = nullptr;
                    if (nxt) {
                        *e = *nxt;
                        nxt->next = nullptr;
                    } else {
                        e->key = 0;
                        e->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        nxt->next = nullptr;
                    }
                    set.freeCount = ++freeCount;
                    ++raceSpellIdx;
                    continue;
                }
            }
        }
    not_found_3:
        ((unsigned char (*)(CombatInventory* inventory, uint64_t a2))CombatInventory_AddItem_26ba0)(self, spell);
        ++raceSpellIdx;
    }

    u64 gVal = (*(uint64_t*)&pUnarmed);
    BSTHashMap_Remove_2c780(&setObj, &gVal);

    uint32_t cap = set.capacity;
    if (cap != set.freeCount) {
        uint64_t* arrPtr = (uint64_t*)(void**)&self->inventoryArray;
        ScatterEntry* entries3 = set.entries;
        ScatterEntry* sentinel3 = set.sentinel;
        u64 remLists = 7;
        do {
            uint32_t len = *((uint32_t*)arrPtr + 4);
            uint64_t* cur = len ? (uint64_t*)*arrPtr : nullptr;
            while (true) {
                uint64_t* end = len ? (uint64_t*)(*arrPtr + 8ULL * len) : nullptr;
                if (cur == end)
                    break;
                Struct_140825f10_obj* obj = (Struct_140825f10_obj*)*cur;
                uint64_t primaryKey = obj->primaryKey;
                uint64_t secondaryKey = 0;
                if ((*(uint32_t (**)(uint64_t))(obj->unk00 + 0x48))((uint64_t)obj) == 2)
                    secondaryKey = obj->secondaryKey;

                uint32_t primaryHash = 0;
                BSCRC32_CRC_8Bytes(&primaryHash, primaryKey);
                if (entries3) {
                    ScatterEntry* e = &entries3[primaryHash & (cap - 1)];
                    if (e->next) {
                        while (e->key != primaryKey) {
                            e = e->next;
                            if (e == sentinel3)
                                goto check_k2;
                        }
                        goto remove_elem;
                    }
                }
            check_k2:
                if (secondaryKey) {
                    uint32_t secondaryHash = 0;
                    BSCRC32_CRC_8Bytes(&secondaryHash, secondaryKey);
                    if (entries3) {
                        ScatterEntry* e = &entries3[secondaryHash & (cap - 1)];
                        if (e->next) {
                            while (e->key != secondaryKey) {
                                e = e->next;
                                if (e == sentinel3)
                                    goto keep_elem;
                            }
                            goto remove_elem;
                        }
                    }
                }
            keep_elem:
                ++cur;
                len = *((uint32_t*)arrPtr + 4);
                continue;

            remove_elem:
                uint32_t idx = ((uintptr_t)cur - *arrPtr) >> 3;
                NiTObjectArray_RemoveRange_2c510((char*)arrPtr, idx, 1);
                len = *((uint32_t*)arrPtr + 4);
                cur = len ? (uint64_t*)(*arrPtr + 8ULL * idx) : nullptr;
            }
            arrPtr += 3;
            --remLists;
        } while (remLists);

        CombatInventory* owner = self;  // src: GUESS (medium)
        uint64_t* cur1 = owner->primaryItemArray.size ? (uint64_t*)owner->primaryItemArray.data : nullptr;
        uint32_t st = flags;
        while (true) {
            uint32_t cnt = owner->primaryItemArray.size;
            uint64_t* end = cnt ? (uint64_t*)((unsigned long long)owner->primaryItemArray.data + 8ULL * cnt) : nullptr;
            if (cur1 == end)
                break;
            uint32_t h = 0;
            BSCRC32_CRC_8Bytes(&h, *cur1);
            if (entries3) {
                ScatterEntry* e = &entries3[h & (cap - 1)];
                if (e->next) {
                    while (e->key != *cur1) {
                        e = e->next;
                        if (e == sentinel3)
                            goto keep_cur1;
                    }
                    st |= 1;
                    uint64_t base = (unsigned long long)owner->primaryItemArray.data;
                    int idx = ((uintptr_t)cur1 - base) >> 3;
                    uint32_t* pCnt = &owner->primaryItemArray.size;
                    int curCnt = *pCnt;
                    if (curCnt == 1) {
                        if (base) {
                            *pCnt = 0;
                            curCnt = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(pCnt, (char*)base, idx, idx + 1, curCnt - idx - 1, 8);
                        curCnt = --(*pCnt);
                    }
                    cur1 = curCnt ? (uint64_t*)((unsigned long long)owner->primaryItemArray.data + 8ULL * (uint32_t)idx) : nullptr;
                    goto update_st1;
                }
            }
        keep_cur1:
            st |= 2;
            ++cur1;
        update_st1:
            uint32_t tmp = st & ~2u;
            if ((st & 2) == 0)
                tmp = st;
            st = tmp & ~1u;
            if ((tmp & 1) == 0)
                st = tmp;
        }

        uint64_t* cur2 = owner->secondaryItemArray.size ? (uint64_t*)owner->secondaryItemArray.data : nullptr;
        while (true) {
            uint32_t cnt = owner->secondaryItemArray.size;
            uint64_t* end = cnt ? (uint64_t*)((unsigned long long)owner->secondaryItemArray.data + 8ULL * cnt) : nullptr;
            if (cur2 == end)
                break;
            uint32_t h = 0;
            BSCRC32_CRC_8Bytes(&h, *cur2);
            if (entries3) {
                ScatterEntry* e = &entries3[h & (cap - 1)];
                if (e->next) {
                    while (e->key != *cur2) {
                        e = e->next;
                        if (e == sentinel3)
                            goto keep_cur2;
                    }
                    st |= 4;
                    uint64_t base = (unsigned long long)owner->secondaryItemArray.data;
                    int idx = ((uintptr_t)cur2 - base) >> 3;
                    uint32_t* pCnt = &owner->secondaryItemArray.size;
                    int curCnt = *pCnt;
                    if (curCnt == 1) {
                        if (base) {
                            *pCnt = 0;
                            curCnt = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(pCnt, (char*)base, idx, idx + 1, curCnt - idx - 1, 8);
                        curCnt = --(*pCnt);
                    }
                    cur2 = curCnt ? (uint64_t*)((unsigned long long)owner->secondaryItemArray.data + 8ULL * (uint32_t)idx) : nullptr;
                    goto update_st2;
                }
            }
        keep_cur2:
            st |= 8;
            ++cur2;
        update_st2:
            uint32_t tmp = st & ~8u;
            if ((st & 8) == 0)
                tmp = st;
            st = tmp & ~4u;
            if ((tmp & 4) == 0)
                st = tmp;
        }
    }
}

// sub_1408269a0  name: CombatInventory::AddItem  // src: LE_MAP (?AddItem@CombatInventory@@IAE_NPAVCombatInventoryItem@@PBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408269a0: recursive ref-counted node insert into sorted child table (returns bool)
bool CombatInventory::AddItem(volatile int* obj /* src: GUESS (medium) */, BGSEquipSlot* node /* src: GUESS (medium) */) {
    SKD_FN(1408269a0);
    char* self = (char*)this;
    bool result = false;  // src: GUESS (medium) return value
    RefGuard_1408269a0 guard = {obj};  // src: GUESS (high) releases the AddRef on return
    if (!obj)
        return result;
    volatile int* ref = obj;  // src: GUESS (medium) working ref-counted object
    // AddRef, released by guard on return
    _InterlockedIncrement((long volatile*)&((CombatInventoryItem*)ref)->_refCount);
    if (!(*(char*)&node->flags & 1) && node->parentSlots.size > 1u) {
        char** children = (char**)node->parentSlots.data;  // src: GUESS (medium) child node array
        result = CombatInventory_AddItem_269a0(self, ref, (BGSEquipSlot*)(children[0]));
        for (unsigned i = 1; i < node->parentSlots.size; ++i) {  // src: GUESS (high) child index
            BGSEquipSlot* child = (BGSEquipSlot*)(children[i]);  // src: GUESS (medium) child node
            Opaque_1408269a0_childRef* childRef = (Opaque_1408269a0_childRef*)((CombatInventoryItem*)ref)->Clone();  // src: GUESS (low) child ref
            if (CombatInventory_AddItem_269a0(self, (volatile int*)childRef, child))
                result = true;
        }
        return result;
    }
    Pair entry;  // src: GUESS (medium) leaf entry
    entry.node = (char*)node;
    entry.idx = ((unsigned int (*)(void* self, BGSEquipSlot* node))CombatInventory_GetSlot)(self, node);
    if (!entry.idx)
        return result;
    *(Pair*)((Struct_1408269a0_ref*)ref)->itemSlot = entry;
    long long key = ((int (*)(volatile int*))(*(const CombatInventoryItem_vtbl**)ref)->GetCategory)(ref);  // src: GUESS (medium) bucket key
    Struct_1408269a0_bucket* bucket = (Struct_1408269a0_bucket*)(self + key * 0x18 + 8);  // src: GUESS (medium) sorted table for key
    unsigned pos = 0xFFFFFFFFu;  // src: GUESS (medium) insert position, 0xFFFFFFFF = not found
    int count = bucket->count;  // src: GUESS (medium) element count
    int lo = 0;  // src: GUESS (medium) binary search low bound
    if (count) {
        int hi = count - 1;  // src: GUESS (medium) binary search high bound
        if (hi < 0) {
            pos = lo;
        } else {
            while (pos == 0xFFFFFFFFu) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium) midpoint
                int cmp = CompareCombatInventoryItems(&ref, &((void**)bucket->items)[(long long)mid]);  // src: GUESS (medium) comparison result
                if (cmp <= 0) {
                    if (cmp >= 0)
                        pos = lo + ((hi - lo) >> 1);
                    else
                        hi = mid - 1;
                } else {
                    lo = mid + 1;
                }
                if (lo > hi) {
                    if (pos != 0xFFFFFFFFu)
                        break;
                    pos = lo;
                    break;
                }
            }
        }
    } else {
        pos = 0;
    }
    if (pos == 0xFFFFFFFFu)
        return true;
    void* allocArgs[2];  // src: GUESS (medium) args for growth call
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = bucket;
    if (BSTArrayBase_InsertUninitialized(&bucket->count, allocArgs, bucket->items, bucket->capacity, pos, 8)) {
        volatile int** slot = (volatile int**)(&((void**)bucket->items)[(long long)pos]);  // src: GUESS (medium) destination slot
        *slot = ref;
        volatile int* cur = ref;  // src: GUESS (medium) slot value being stored
        if (cur)
            _InterlockedIncrement((long volatile*)&((CombatInventoryItem*)cur)->_refCount);
        *slot = cur;
    }
    return true;
}

// sub_1408272b0  name: CombatInventory::AddItem  // src: LE_MAP (?AddItem@CombatInventory@@IAE_NPAVItemChange@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.2)
// sub_1408272b0: if sub_140826ba0(a1, *a2) succeeds, call sub_140827300(a1, a2) and return 1; else return 0.
char CombatInventory::AddItem_1408272b0(Struct_1408272b0* slot /* src: GUESS (low) */) {
    SKD_FN(1408272b0);
    CombatInventory* self /* src: GUESS (low) */ = this;
    if (!CombatInventory_AddItem_26ba0(self, slot->object))
        return 0;
    ((long long (*)(void* a, void* b))CombatInventory_StoreItemData)(self, slot);
    return 1;
}

// sub_140827300  name: CombatInventory::StoreItemData  // src: LE_MAP (?StoreItemData@CombatInventory@@IAEXPAVItemChange@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.5)
// sub_140827300: computes a summed adjustment over a linked list and forwards to sub_14082a650.
__int64 CombatInventory::StoreItemData(Struct_1408272b0* ctx /* src: GUESS (low) */) {
    SKD_FN(140827300);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    int adjusted = ((unsigned int (*)(void* a))InventoryEntryData_GetCountDelta)(ctx);  // src: GUESS (medium)
    Struct_140827300_base* base = (Struct_140827300_base*)ctx->object;  // src: GUESS (medium)
    if (ctx->extraLists) {
        // Only applies to one form type/subtype; the threshold comes from the item's gold value.
        if (base->formType == 0x29 && base->weaponType == 8) {
            float threshold = ((float (*)(MagicItem* self, Actor* p))MagicItem_CalculateTotalGoldValue)((MagicItem*)base->enchantment, 0);  // src: GUESS (medium)
            Struct_140827300_node* node = (Struct_140827300_node*)ctx->extraLists;  // src: GUESS (medium)
            while (node) {
                if (!node->extraList)
                    break;
                // ExtraDataList::GetCharge per known-name table
                float charge = ExtraDataList_GetCurrentCharge((void*)node->extraList);  // src: GUESS (medium)
                if (charge >= 0.0f && charge < threshold) {
                    // BaseExtraList::GetCount per known-name table; only the low 16 bits are used
                    int count = (short)ExtraDataList_GetCount_648f0((void*)node->extraList);  // src: GUESS (low)
                    adjusted -= count;
                }
                node = (Struct_140827300_node*)node->next;
            }
        }
    }
    int adjustedOut = adjusted;  // src: GUESS (low)
    __int64 baseOut = (__int64)base;  // src: GUESS (low)
    char outFlag;  // src: GUESS (low)
    return ((__int64 (*)(char* self, __int64* pv, int* pi, char* pb))BSTScatterTable_Insert_2a650)((char*)&self->itemDataMap.pad08, &baseOut, &adjustedOut, &outFlag);
}

// sub_140827600  name: CombatInventory::AddMeleeWeapon  // src: FO4_PDB (order: between 140825900 and 1408277f0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 399, here 479)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140827600: resolves target object/handle pair, validates it, runs dispatch chain; returns success flag.
bool CombatInventory::AddMeleeWeapon(TESObjectWEAP* target /* src: GUESS (low) */) {
    SKD_FN(140827600);
    CombatInventory* ctx /* src: GUESS (low) */ = this;
    RefRel refGuard = {0};  // src: GUESS (medium) holds resolved ref, released on exit
    bool result = false;  // src: GUESS (medium)
    Struct_140823ef0* owner = (Struct_140823ef0*)ctx->combatController;  // src: GUESS (medium)
    volatile int* handle = 0;  // src: GUESS (medium)
    Actor* targetRef;  // src: GUESS (medium)
    int handleId;  // src: GUESS (low)
    BGSEquipSlot* targetObj;  // src: GUESS (medium) [retyped targetObj -> BGSEquipSlot: GUESS (confidence: medium), read off the code]
    unsigned handleKey;  // src: GUESS (low)
    char* handleOut[2];  // src: GUESS (low)

    if (owner->hasCachedActor) {
        targetRef = (Actor*)owner->cachedActor;
        handleId = 0;
    } else {
        handleId = owner->actorHandle;
        targetRef = 0;
    }
    handleKey = handleId;
    handleOut[0] = 0;
    if (handleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleKey, handleOut);
        refGuard.p = handleOut[0];
        targetRef = (Actor*)handleOut[0];
    }
    handleOut[1] = (char*)targetRef;
    if (Actor_CanUseWeapon(targetRef, target, true)) {
        if (((char*)target) == (*(char**)&pUnarmed))
            targetObj = (BGSEquipSlot*)(*(char**)&targetRef->race->unarmedEquipSlot);
        else
            targetObj = (BGSEquipSlot*)((char* (*)(char*))BGSEquipType_GetEquipSlotForForm)((char*)target);
        if ((targetRef->race->data.flags & 0x40000000) != 0 &&
            (((Struct_140827600_unk38*)(((Struct_140827600_unk00*)ctx->combatController)->combatStyle))->flags & 4) != 0 &&
            targetObj == BGSEquipSlot_GetRightHandSlot()) {
            targetObj = (BGSEquipSlot*)((char* (*)())BGSEquipSlot_GetEitherHandSlot)();
        }
        if (CombatInventory_CheckSlot(ctx, targetObj)) {
            float f = CombatInventoryItemMelee_CalculateScore_2d3c0((CombatController*)ctx->combatController, target);  // src: GUESS (medium) score from ctx vs target
            if (f > 0.0f) {
                float maxRange = CombatUtilities_CalculateItemMaxRange(targetRef, target, 0);  // src: GUESS (medium) secondary score
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                CombatInventoryItemMelee* obj = (CombatInventoryItemMelee*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) 0x38-byte allocation
                if (obj)
                    handle = (volatile int*)obj->Construct(target, f, maxRange);
                result = ((bool (*)(void* self, void* a2, BGSEquipSlot* a3))CombatInventory_AddItem_269a0)(ctx, (void*)handle, targetObj);
            }
        }
    }
    return result;
}

// sub_1408277f0  name: CombatInventory::AddRangedWeapon  // src: LE_MAP (?AddRangedWeapon@CombatInventory@@IAE_NPAVTESObjectWEAP@@PAVTESAmmo@@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves a handle on a1's object, validates via callees, and conditionally runs a threshold-gated pipeline; returns bool.
bool CombatInventory::AddRangedWeapon(TESObjectWEAP* target /* src: GUESS (low) */, TESAmmo* ctx /* src: GUESS (low) */) {
    SKD_FN(1408277f0);
    CombatInventory* handleSlot /* src: GUESS (medium) */ = this;
    bool result = false;  // src: GUESS (medium)
    Struct_140823ef0* obj = (Struct_140823ef0*)handleSlot->combatController;  // src: GUESS (medium)
    volatile CombatInventoryItemRanged* signal = 0;  // src: GUESS (medium)
    char* refObj;  // src: GUESS (medium)
    int handleId;  // src: GUESS (medium)
    if (obj->hasCachedActor) {
        refObj = (char*)obj->cachedActor;
        handleId = 0;
    } else {
        handleId = obj->actorHandle;
        refObj = 0;
    }
    // splitlocal_fix: retail stack record rsp+0x50..0x60 {handleKey +0x0, heldRef +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x10];
    using slf_v18_t0 = int;
    slf_v18_t0& handleKey = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x8, "splitlocal_fix: handleKey overruns its retail slot");
    using slf_v18_t1 = char*;
    slf_v18_t1& heldRef = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x8);
    static_assert(sizeof(slf_v18_t1) <= 0x8, "splitlocal_fix: heldRef overruns its retail slot");
    handleKey = handleId;
    heldRef = refObj;
    (void)heldRef;
    char* resolvedRef = 0;  // src: GUESS (medium)
    Rel guard;  // src: GUESS (medium)
    guard.p = 0;
    char* resolved[2];  // src: GUESS (medium)
    resolved[0] = 0;
    if (handleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleKey, resolved);
        resolvedRef = resolved[0];
        guard.p = resolvedRef;
        refObj = resolved[0];
    }
    resolved[1] = refObj;
    if (Actor_CanUseWeapon((Actor*)refObj, target, true)) {
        BGSEquipSlot* pipelineCtx = (BGSEquipSlot*)(((void* (*)(char*))BGSEquipType_GetEquipSlotForForm)((char*)target));  // src: GUESS (medium)
        if (CombatInventory_CheckSlot(handleSlot, pipelineCtx)) {
            float outX, outY;  // src: GUESS (low)
            CombatUtilities_CalculateItemRanges((TESObjectREFR*)refObj, target, &outX, &outY, ctx);
            float score = CombatInventoryItemRanged_CalculateScore_2d8b0((CombatController*)handleSlot->combatController, target, ctx, outY);  // src: GUESS (medium)
            if (score > 0.0f) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                CombatInventoryItemRanged* mem = (CombatInventoryItemRanged*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
                if (mem)
                    signal = mem->Construct(target, ctx, score, outX, outY);
                result = ((bool (*)(void* a, void* b, BGSEquipSlot* c))CombatInventory_AddItem_269a0)(handleSlot, (void*)signal, pipelineCtx);
            }
        }
    }
    return result;
}

// sub_1408279c0  name: CombatInventory::AddArmor  // src: LE_MAP (?AddArmor@CombatInventory@@IAE_NPAVTESObjectARMO@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 4.9)
// sub_1408279c0: resolve handle chain, apply via callees, release refcounted temp; returns bool flag.
__int64 CombatInventory::AddArmor(TESObjectARMO* target /* src: GUESS (medium) */) {
    SKD_FN(1408279c0);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    unsigned char result = 0;  // src: GUESS (medium) (returned flag)
    Struct_140823ef0* owner = (Struct_140823ef0*)self->combatController;  // src: GUESS (medium) (first deref of self)
    volatile CombatInventoryItemShield* handleObj = 0;  // src: GUESS (low) (result of sub_14082dc20)
    char* refObj;  // src: GUESS (medium) (ref resolved from owner)
    unsigned handleId;  // src: GUESS (medium) (id used for handle lookup)
    Struct_1408279c0_tempRef* tempRef = 0;  // src: GUESS (medium) (refcounted temp, released at end)
    Opaque_1408279c0_actor* actor;  // src: GUESS (low) (ref paired with tempRef)
    BGSEquipSlot* targetCtx;  // src: GUESS (low) (result of sub_1401d7470)
    char* holder[2];  // src: GUESS (low)
    unsigned handleIdCopy;  // src: GUESS (low) (copy of handleId for sub_1402676c0)

    if (owner->hasCachedActor) {
        refObj = (char*)owner->cachedActor;
        handleIdCopy = 0;
    } else {
        handleIdCopy = owner->actorHandle;
        refObj = 0;
    }
    handleId = handleIdCopy;
    tempRef = 0;
    holder[0] = 0;
    if (handleIdCopy) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleId, holder);  // src: GUESS (low)
        tempRef = (Struct_1408279c0_tempRef*)holder[0];
        refObj = holder[0];
    }
    holder[1] = refObj;
    if (((bool (*)(char*, unsigned))&BGSBipedObjectForm_FillsBipedSlot_AtOffset_0x1b0)((char*)target, ((Struct_1408279c0_x1F8*)(((Struct_1408279c0_holder*)holder[1])->race))->bipedSlot)) {
        targetCtx = (BGSEquipSlot*)((char* (*)(char*)) & BGSEquipType_GetEquipSlotForForm)((char*)target);
        if (CombatInventory_CheckSlot(self, targetCtx)) {
            float shieldValue = CombatInventoryItemShield_CalculateScore_2ddd0((CombatController*)self->combatController, target);  // src: GUESS (low) (first arg to sub_14082dc20)
            float searchScore = CombatUtilities_CalculateItemMaxRange((Actor*)refObj, target, 0);  // src: GUESS (low) (search score for target)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            CombatInventoryItemShield* item = (CombatInventoryItemShield*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) (0x38-byte allocation)
            if (item)
                handleObj = item->Construct(target, shieldValue, searchScore);
            result = ((bool (*)(void* a1, void* v6, BGSEquipSlot* a3))CombatInventory_AddItem_269a0)(self, (void*)handleObj, targetCtx);
        }
    }
    // release refcounted temp: drop ref, free when it hits zero
    if (tempRef && (_InterlockedDecrement((volatile long*)&tempRef->refCount) & 0x3FF) == 0)
        ((NiRefObject*)&tempRef->refObject)->DeleteThis();
    return result;
}

// sub_140827b50  name: CombatInventory::AddTorch  // src: LE_MAP (?AddTorch@CombatInventory@@IAE_NPAVTESObjectLIGH@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 3.0)
// sub_140827b50: resolves a per-actor/ref handle, invokes the dispatch helpers, and releases the temp ref.
char CombatInventory::AddTorch(TESObjectLIGH* target /* src: GUESS (low) */) {
    SKD_FN(140827b50);
    Struct_140825340* self /* src: GUESS (medium) */ = (Struct_140825340*)this;
    TmpRef tmp;  // src: GUESS (medium) temp ref released on exit
    tmp.p = 0;
    BGSEquipSlot* targetObj = (BGSEquipSlot*)(((void* (*)(void*))BGSEquipType_GetEquipSlotForForm)(target));  // src: GUESS (low) object behind target
    if (!CombatInventory_CheckSlot(self, targetObj))
        return 0;
    Struct_14082d3c0* actor = (Struct_14082d3c0*)self->combatController;  // src: GUESS (low) owner of the handle fields
    volatile int* torchItem = 0;  // src: GUESS (medium) CombatInventoryItemTorch built by the factory
    unsigned handleId;  // src: GUESS (low) handle id from actor
    char* handleObj;  // src: GUESS (low) object paired with handleId
    if (actor->isAttackerCached) {
        handleObj = (char*)actor->cachedAttacker;
        handleId = 0;
    } else {
        handleId = actor->attackerHandle;
        handleObj = 0;
    }
    HandleSlot handle;  // src: GUESS (medium) handle passed to BSPointerHandle::get
    handle.e = handleId;
    handle.p = handleObj;
    char* resolved[2];  // src: GUESS (low) resolved handle output
    resolved[0] = 0;
    if (handleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle.e, resolved);
        tmp.p = resolved[0];
        handleObj = resolved[0];
        actor = (Struct_14082d3c0*)self->combatController;
    }
    resolved[1] = handleObj;
    float scaleX = ((float (*)(char*, char*))CombatInventoryItemTorch_CalculateScore_2e420)((char*)actor, (char*)target);  // src: GUESS (low) first scale value
    float scaleY = CombatUtilities_CalculateItemMaxRange((Actor*)handleObj, target, nullptr);  // src: GUESS (low) second scale value
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemTorch* mem = (CombatInventoryItemTorch*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (low) 0x38-byte allocation
    if (mem)
        torchItem = (volatile int*)mem->Construct(target, scaleX, scaleY);
    bool inserted = ((bool (*)(void* self, void* a2, BGSEquipSlot* a3))CombatInventory_AddItem_269a0)(self, (void*)torchItem, targetObj);  // src: GUESS (medium) InsertRecursive result
    char ret = inserted ? 1 : 0;  // src: GUESS (medium) boolean result as char
    return ret;  // src: GUESS (low)
}

// sub_140827cd0  name: CombatInventory::AddSpell  // src: FO4_PDB (?AddSpell@CombatInventory@@IEAA_NPEAVSpellItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Magic item traversal: resolves a target via vfunc 0x298, gathers functor state, and dispatches with a refcounted release guard.
unsigned char CombatInventory::AddSpell(MagicItem* target /* src: GUESS (medium) */) {
    SKD_FN(140827cd0);
    Struct_140825340* magicItem /* src: GUESS (medium) */ = (Struct_140825340*)this;
    unsigned char result = 0;  // src: GUESS (medium)
    // vfunc 0x298 is slot 053 (GetSpellType) in MagicItem_vtbl
    int resolveKind = ((int (*)(char*))(*(const MagicItem_vtbl**)(target))->GetSpellType)((char*)target);  // src: GUESS (medium)
    if (!resolveKind || resolveKind == 5) {
        BGSEquipSlot* resolved = (BGSEquipSlot*)(((char* (*)(char*))BGSEquipType_GetEquipSlotForForm)((char*)target));  // src: GUESS (medium)
        if (CombatInventory_CheckSlot(magicItem, resolved)) {
            RelGuard g = {0};
            Struct_140827b50* itemData = (Struct_140827b50*)magicItem->combatController;  // src: GUESS (medium)
            char* guardRef = 0;  // src: GUESS (low)
            char* hpBase;  // src: GUESS (low)
            int hpCount;  // src: GUESS (low)
            if (itemData->isAttackerCached) {
                hpBase = (char*)itemData->cachedAttacker;
                hpCount = 0;
            } else {
                hpCount = itemData->attackerHandle;
                hpBase = 0;
            }
            Pair_140827cd0 hp;
            hp.a = hpCount;
            hp.b = hpBase;
            char* hpOut = 0;  // src: GUESS (low)
            if (hpCount) {
                ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hp, &hpOut);
                guardRef = hpOut;
                hpBase = hpOut;
            }
            g.p = guardRef;
            Functor f;
            CombatMagicItemSkillChecker_ctor(&f, hpBase, target);  // src: GUESS (low)
            if (CombatMagicItemSkillChecker_CheckValid(&f)) {
                Opaque_140827cd0_r* r = (Opaque_140827cd0_r*)CombatInventory_CreateMagicInventoryItem(magicItem, 4, target, target);  // src: GUESS (low)
                result = ((bool (*)(void* a, void* b, BGSEquipSlot* c))CombatInventory_AddItem_269a0)(magicItem, r, resolved);
            }
            f.vt = MagicItemTraversalFunctor_vftable;
        }
    }
    return result;
}

// sub_140827f10  name: CombatInventory::AddShout  // src: LE_MAP (?AddShout@CombatInventory@@IAE_NPAVTESShout@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 6.9)
// sub_140827f10: resolve entry at a2+0x68 (stride 0x18); if present and gated by sub_140825220, dispatch via sub_140828180/sub_1408269a0.
char CombatInventory::AddShout(TESShout* owner /* src: GUESS (low) */) {
    SKD_FN(140827f10);
    CombatInventory* self /* src: GUESS (medium) */ = this;
    // entry table lives at owner+0x68, indexed by sub_140387e20 with stride 0x18
    MagicItem* entry = (MagicItem*)*(void**)((char*)owner + 0x18 * (long long)TESShout_GetHighestVariation(owner) + 0x68);  // src: GUESS (medium)
    if (!entry)
        return 0;
    BGSEquipSlot* ctx = (BGSEquipSlot*)(((void* (*)(void*)) & BGSEquipType_GetEquipSlotForForm)(owner));  // src: GUESS (low)
    if (!CombatInventory_CheckSlot(self, ctx))
        return 0;
    Opaque_140827cd0_r* dispatched = (Opaque_140827cd0_r*)CombatInventory_CreateMagicInventoryItem(self, 5, owner, entry);  // src: GUESS (low)
    return ((bool (*)(void* a, void* b, BGSEquipSlot* c))CombatInventory_AddItem_269a0)(self, dispatched, ctx);
}

// sub_140827fb0  name: CombatInventory::AddStaff  // src: LE_MAP (?AddStaff@CombatInventory@@IAE_NPAVTESObjectWEAP@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140827fb0: resolve a form pair via helpers, call 140828180/1408269a0 on match, release a refcounted holder.
bool CombatInventory::AddStaff(TESObjectWEAP* target /* src: GUESS (medium) */) {
    SKD_FN(140827fb0);
    Struct_140825340* owner /* src: GUESS (low) */ = (Struct_140825340*)this;
    bool result = false;  // src: GUESS (high) returned to caller
    Struct_140827b50* holder = (Struct_140827b50*)owner->combatController;  // src: GUESS (low) deref of first arg
    char* resolved = 0;  // src: GUESS (medium) helper output held by RefHold_140827fb0
    Actor* obj;  // src: GUESS (medium) object used for the flag check [retyped obj -> Actor: GUESS (confidence: medium), read off the code]
    unsigned formId;  // src: GUESS (medium) id copied into Key
    if (holder->isAttackerCached) {
        obj = (Actor*)holder->cachedAttacker;
        formId = 0;
    } else {
        formId = holder->attackerHandle;
        obj = 0;
    }
    Key k;  // src: GUESS (medium) lookup key passed by address
    k.id = formId;
    k.obj = (char*)obj;
    char* found = 0;  // src: GUESS (medium) out param of sub_1402676c0
    if (formId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&k.id, &found);
        resolved = found;
        obj = (Actor*)found;
    }
    RefHold_140827fb0 g;  // src: GUESS (medium) releases resolved on exit
    g.p = resolved;
    if (Actor_CanUseWeapon(obj, target, true) && target->formEnchanting) {
        BGSEquipSlot* form = (BGSEquipSlot*)((void* (*)(char*))BGSEquipType_GetEquipSlotForForm)((char*)target);  // src: GUESS (medium) form compared against a global [retyped form -> BGSEquipSlot: GUESS (confidence: medium), read off the code]
        if ((obj->race->data.flags & 0x40000000u) &&
            form == (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot())
            form = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetEitherHandSlot)();
        if (CombatInventory_CheckSlot(owner, form)) {
            volatile long* handle = (volatile long*)CombatInventory_CreateMagicInventoryItem(owner, 6, target, (MagicItem*)target->formEnchanting);  // src: GUESS (medium) refcounted handle
            result = ((bool (*)(void* a1, void* v11, BGSEquipSlot* v9))CombatInventory_AddItem_269a0)(owner, (void*)handle, form);
        }
    }
    return result;
}

// sub_140828100  name: CombatInventory::AddScroll  // src: LE_MAP (?AddScroll@CombatInventory@@IAE_NPAVScrollItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char CombatInventory::AddScroll(MagicItem* input /* src: GUESS (low) */) {
    SKD_FN(140828100);
    CombatInventory* ctx /* src: GUESS (low) */ = this;
    BGSEquipSlot* resolved = (BGSEquipSlot*)(((void* (*)(void*))BGSEquipType_GetEquipSlotForForm)(input));  // src: GUESS (medium)
    if (!CombatInventory_CheckSlot(ctx, resolved))
        return 0;
    Opaque_140827cd0_r* derived = (Opaque_140827cd0_r*)CombatInventory_CreateMagicInventoryItem(ctx, 8, input, input);  // src: GUESS (low)
    // Tail call; known as CombatInventory::InsertRecursive (name from comment list only).
    return ((bool (*)(void* a, void* b, BGSEquipSlot* c))CombatInventory_AddItem_269a0)(ctx, derived, resolved);
}

// sub_140828180  name: CombatInventory::CreateMagicInventoryItem  // src: LE_MAP (?CreateMagicInventoryItem@CombatInventory@@IBEPAVCombatInventoryItemMagic@@W4TYPE@CombatInventoryItem@@PAVTESForm@@PAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140828180: build an attack/animation-driven result record for an actor, gated on the
// per-clip weight returned by the helper object (v25).
float* CombatInventory::CreateMagicInventoryItem(unsigned clipFlags /* src: GUESS (low) */, TESForm* outRec /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (medium) */) {
    SKD_FN(140828180);
    float* res = nullptr;  // src: GUESS (low) (returned record pointer)
    Rec rec;  // src: GUESS (medium) (local record built by sub_140832a90)
    float outA;  // src: GUESS (low) (first output of sub_14086aca0)
    float outB;  // src: GUESS (low) (second output of sub_14086aca0)
    unsigned handle;  // src: GUESS (low) (form handle, resolved via BSPointerHandle::get)
    Struct_140828180_helper* helper;  // src: GUESS (medium) (helper object whose vtbl slot +0x10 gives a weight)
    char* ref = nullptr;  // src: GUESS (low) (resolved reference from handle)

    CombatMagicItemData_ctor((CombatMagicItemData*)rec.head, owner, (CombatController*)*((char**)this));
    if (CombatMagicItemData_GatherData((CombatMagicItemData*)rec.head)) {
        Struct_140827b50* actor = (Struct_140827b50*)*((char**)this);  // src: GUESS (medium) (actor object accessed by offset)
        if (actor->isAttackerCached) {
            helper = (Struct_140828180_helper*)actor->cachedAttacker;
            handle = 0;
        } else {
            handle = actor->attackerHandle;
            helper = nullptr;
        }
        if (handle) {
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &ref);
            helper = (Struct_140828180_helper*)ref;
        }
        unsigned slot = MagicUtilities_GetAssociatedResource(owner, 0);  // src: GUESS (low) (slot index from owner)
        float effectiveValue = CombatMagicItemData_CalculateCost((CombatMagicItemData*)rec.head);  // src: GUESS (medium) (value from MagicItem::CalculateEffectiveValue)
        if (!(effectiveValue > 0.0f) || slot == 0xFFFFFFFFu || slot == 0x40u || slot == 0x52u || ((ActorValueOwner*)&helper->actorValueOwner)->GetPermanentActorValue(slot) >= effectiveValue) {
            float w = rec.w;  // src: GUESS (low) (weight copied from the record)
            CombatUtilities_CalculateItemRanges((TESObjectREFR*)helper, owner, &outA, &outB, nullptr);
            float clipWeight = CombatInventoryItemMagic_CalculateScoreMult(*((char**)this), owner, clipFlags, outB);  // src: GUESS (medium) (per-clip weight)
            res = (float*)CombatMagicItemData_CreateMagicItem((CombatMagicItemData*)rec.head, clipFlags, outRec, w * clipWeight);
            ((CombatInventoryItemMagic*)res)->currentAV = effectiveValue;
            ((CombatInventoryItemMagic*)res)->minRange = outA;
            ((CombatInventoryItemMagic*)res)->maxRange = outB;
        }
        RelRef((TESObjectREFR*)ref);
    }
    return res;
}

// sub_1408283a0  name: CombatInventory::DetermineEquipment  // src: LE_MAP (?DetermineEquipment@CombatInventory@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408283a0: evaluates and selects combat equipment for primary and secondary slots
void CombatInventory::DetermineEquipment() {
    SKD_FN(1408283a0);
    uint64_t* object /* src: GUESS (low) */ = (uint64_t*)this;
    TagScope_1408283a0 tagGuard(0x74);

    Struct_140823ef0* owner = (Struct_140823ef0*)*object;  // src: GUESS (medium) (object read from a1)
    char* refA;  // src: GUESS (medium) (first handle's resolved ref)
    unsigned int handleA;  // src: GUESS (medium) (first handle id)
    if (owner->hasCachedActor) {
        refA = (char*)owner->cachedActor;
        handleA = 0;
    } else {
        handleA = owner->actorHandle;
        refA = nullptr;
    }
    HandleLookup lookup1 = {handleA, 0, refA};
    Struct_1408283a0_ref1* ref1 = nullptr;
    if (handleA) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&lookup1.handle, (char**)&ref1);
        refA = (char*)ref1;
        owner = (Struct_140823ef0*)*object;
    }
    char* savedRefA = refA;  // src: GUESS (medium) (restored after list clears)

    char* refB;  // src: GUESS (medium) (second handle's resolved ref)
    unsigned int handleB;  // src: GUESS (medium) (second handle id)
    if (owner->hasCachedActor) {
        refB = (char*)owner->unkD8;
        handleB = 0;
    } else {
        handleB = owner->unk2C;
        refB = nullptr;
    }
    HandleLookup lookup2 = {handleB, 0, refB};
    Struct_1408283a0_ref2* ref2 = nullptr;
    if (handleB) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&lookup2.handle, (char**)&ref2);
        refB = (char*)ref2;
    }

    *((float*)object + 0x6A) = CombatUtilities_GetAttackerTargetExtents(refA, refB);
    *((float*)object + 0x6B) = CombatUtilities_GetAttackerTargetExtents_66a70(refA, refB);
    float refRange = sub_1408f2d80(refA);
    float max_b = *((float*)object + 0x6B);
    *((float*)object + 0x70) = (refRange > max_b) ? refRange : max_b;

    CombatAIFormulas_CalcEffectiveDistance(refA, refB, ((Struct_1408283a0_a1*)object)->effectiveDistanceMin, ((Struct_1408283a0_a1*)object)->effectiveDistanceMax);

    CombatInventoryItem* evalObj = ((CombatInventoryItem * (*)(void* a1, unsigned int a2)) CombatInventory_FindCurrentMaximumRangeItem)(object, 0);  // src: GUESS (low) (evaluated object, may be null)
    float v8_1 = evalObj ? evalObj->GetMaxRange() : 0.0f;
    *((float*)object + 0x6E) = v8_1;
    float v8_2 = evalObj ? evalObj->GetOptimalRange() : 0.0f;
    *((float*)object + 0x6F) = v8_2;

    sub_140829b20(object);

    float f3680 = _mm_cvtss_f32(sub_1408f3680(refA));
    float scoreThreshold = f3680 + *((float*)object + 0x6A);
    float dualBonus = fmodifiedTargetAttackRange;
    float pairScore = CombatUtilities_CalculateAttackRange(refB, refA);
    float totalScore = pairScore + dualBonus;
    bool overBudget = totalScore > *((float*)object + 0x6C);  // src: GUESS (low) (compares to threshold at +0x6C)

    char* slot1 = (char*)(uint64_t*)&((CombatInventory*)object)->desiredEquipment.itemArray.data;
    volatile long** cursor = (volatile long**)((CombatInventory*)object)->desiredEquipment.itemArray.data;
    if (cursor) {
        unsigned int primaryCount = *((unsigned int*)object + 0x4A);
        if (primaryCount) {
            u64 remaining = primaryCount;
            do {
                volatile long* primaryItem = *cursor;
                if (primaryItem && _InterlockedExchangeAdd(primaryItem + 2, -1) == 1) {
                    ((NiRefObject*)primaryItem)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++cursor;
                --remaining;
            } while (remaining);
            refA = savedRefA;
        }
        *((unsigned int*)object + 0x4A) = 0;
    }
    ((Struct_1408283a0_object*)object)->desiredRangedItem = 0;
    *((float*)object + 0x4E) = fCombatMaximumRange;
    *((float*)object + 0x4F) = fCombatMaximumRange;
    *((unsigned int*)object + 0x50) = 0;

    char* slot2 = (char*)(uint64_t*)&((CombatInventory*)object)->currentEquipment.itemArray.data;
    volatile long** srcCursor = (volatile long**)((CombatInventory*)object)->currentEquipment.itemArray.data;
    if (srcCursor) {
        unsigned int secondaryCount = *((unsigned int*)object + 0x56);
        if (secondaryCount) {
            u64 remaining = secondaryCount;
            do {
                volatile long* secondaryItem = *srcCursor;
                if (secondaryItem && _InterlockedExchangeAdd(secondaryItem + 2, -1) == 1) {
                    ((NiRefObject*)secondaryItem)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
                }
                ++srcCursor;
                --remaining;
            } while (remaining);
            refA = savedRefA;
        }
        *((unsigned int*)object + 0x56) = 0;
    }
    ((Struct_1408283a0_object*)object)->currentRangedItem = 0;
    *((float*)object + 0x5A) = fCombatMaximumRange;
    *((float*)object + 0x5B) = fCombatMaximumRange;
    *((unsigned int*)object + 0x5C) = 0;

    if (overBudget)
        totalScore = 0.0f;
    *((float*)object + 0x5C) = totalScore;

    float mult2 = fCombatInventoryResourceRegenTime;
    float mult1 = fCombatInventoryResourceDesiredRequiredMult;
    EquipEvalContext ctx1 = {};
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&ctx1.arr.size);
    ctx1.target = refA;
    ctx1.owner = object;
    ctx1.mult1 = mult1;
    ctx1.mult2 = mult2;

    ScatterTable tbl1;
    BSTScatterTableHolder_ctor(&tbl1, object + 0x1D);

    ScrapArray_1408283a0 arr1 = {};
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr1.size);
    IAllocatorFunctor_1408283a0 func1 = {vtbl_1417efb40, &arr1};
    BSTArrayBase_InitialReserve(&arr1.size, (void***)&func1, 0x10, 8);
    func1.vtbl = vtbl_1417e1408;

    ScrapArray_1408283a0 arr2 = {};
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr2.size);
    IAllocatorFunctor_1408283a0 func2 = {vtbl_1417efb40, &arr2};
    BSTArrayBase_InitialReserve(&arr2.size, (void***)&func2, 0x10, 8);
    func2.vtbl = vtbl_1417e1408;

    char buffer[224];
    EHVectorConstructorIterator(buffer, 0x20, 7, (void(__cdecl*)(void*))sub_14082b370, (void(__cdecl*)(void*))sub_14082b850);

    CombatInventory* combatAgentState = (CombatInventory*)object;
    for (int k = 0; k < 7; ++k) {
        CombatInventory_BuildSortedItemList(object + 1 + k * 3, (char*)&((Struct_1408283a0_buffer_el*)buffer)[k], &combatAgentState);
    }

    unsigned int index = 0;
    unsigned int categoryCount = CombatInventory_DetermineEquipment_uicategoryOrderCount;
    if (categoryCount) {
        while (true) {
            Struct_1408283a0_bucket* bucket = (Struct_1408283a0_bucket*)&((Struct_1408283a0_buffer_el*)buffer)[g_CombatInventory_DetermineEquipment_data[index]];
            unsigned int* pCount = &((Struct_1408283a0_bucket_2*)bucket)->itemCount;
            if (*pCount) {
                while (true) {
                    unsigned int idx = --(*pCount);
                    Struct_1408283a0_item* item = (Struct_1408283a0_item*)((Struct_1408283a0_unk08_el*)bucket->items)[idx].equipmentItem;
                    if ((item->slotMask & ((CombatInventory*)object)->desiredEquipment.slotMask) == 0) {
                        unsigned int hashTmp;
                        if (FindInScatter(tbl1, item->itemForm, &hashTmp) != 0) {
                            float itemRange = ((CombatInventoryItem*)item)->GetMaxRange();
                            if (itemRange > 0.0f && *((float*)object + 0x4D) > 0.0f && itemRange < *((float*)object + 0x4F) &&
                                (itemRange < *((float*)object + 0x50) ||
                                 ((unsigned int (*)(char*))(*(const CombatInventoryItem_vtbl**)((char*)item))->GetCategory)((char*)item) ||
                                 item->score < fCombatInventoryEquipmentMinScoreMult * *((float*)object + 0x4D))) {
                                IAllocatorFunctor_1408283a0 f;
                                PushScrapArray(arr1, item, f);
                            } else if (((CombatInventoryItem*)item)->CheckShouldEquip((char*)(*object))) {
                                CostInfo ci = {0xFFFFFFFF, 0.0f};
                                if (((CombatInventoryItem*)item)->GetResource((void*)&ci)) {
                                    Struct_140824bb0* entry = CombatInventoryResourceManager_GetActorValueEntry((char*)&ctx1, (char*)item, ci.id);
                                    float unk08 = entry->remainingAmount;
                                    if (ci.cost * ctx1.mult1 >= unk08 && ci.cost >= ctx1.mult2 * entry->maxAmount) {
                                        IAllocatorFunctor_1408283a0 f;
                                        PushScrapArray(arr2, item, f);
                                        goto next_item_1;
                                    }
                                    entry->remainingAmount = unk08 - ci.cost;
                                }
                                CombatEquipment_AddItem(slot1, (char*)item);
                                uint64_t keySlot;
                                unsigned int hSlot;
                                int newVal;
                                DecInScatter(tbl1, item->itemForm, &keySlot, &hSlot, &newVal);
                                if (!g_CombatInventory_DetermineEquipment_data_2[index])
                                    break;
                            }
                        }
                    }
                next_item_1:
                    if (!*pCount)
                        break;
                }
            }
            categoryCount = CombatInventory_DetermineEquipment_uicategoryOrderCount;
            if (++index >= categoryCount)
                break;
        }
    }

    for (unsigned int i = 0; i < arr1.size; ++i) {
        Struct_1408283a0_item* item = (Struct_1408283a0_item*)arr1.data[i];
        if ((item->slotMask & ((CombatInventory*)object)->desiredEquipment.slotMask) == 0) {
            unsigned int hashTmp;
            if (FindInScatter(tbl1, item->itemForm, &hashTmp) != 0 &&
                ((CombatInventoryItem*)item)->CheckShouldEquip((char*)(*object))) {
                CostInfo ci = {0xFFFFFFFF, 0.0f};
                if (((CombatInventoryItem*)item)->GetResource((void*)&ci)) {
                    Struct_140824bb0* resourceEntry = CombatInventoryResourceManager_GetActorValueEntry((char*)&ctx1, (char*)item, ci.id);
                    float unk08 = resourceEntry->remainingAmount;
                    if (ci.cost * ctx1.mult1 >= unk08 && ci.cost >= ctx1.mult2 * resourceEntry->maxAmount) {
                        IAllocatorFunctor_1408283a0 f;
                        PushScrapArray(arr2, item, f);
                        continue;
                    }
                    resourceEntry->remainingAmount = unk08 - ci.cost;
                }
                CombatEquipment_AddItem(slot1, (char*)item);
                uint64_t keySlot;
                unsigned int hSlot;
                int newVal;
                DecInScatter(tbl1, item->itemForm, &keySlot, &hSlot, &newVal);
            }
        }
    }

    for (unsigned int i = 0; i < arr2.size; ++i) {
        Struct_1408283a0_item* item = (Struct_1408283a0_item*)arr2.data[i];
        if ((item->slotMask & ((CombatInventory*)object)->desiredEquipment.slotMask) == 0) {
            unsigned int hashTmp;
            if (FindInScatter(tbl1, item->itemForm, &hashTmp) != 0) {
                CostInfo ci = {0xFFFFFFFF, 0.0f};
                if (((CombatInventoryItem*)item)->GetResource((void*)&ci)) {
                    Struct_140824bb0* lastResourceEntry = CombatInventoryResourceManager_GetActorValueEntry((char*)&ctx1, (char*)item, ci.id);
                    float unk08 = lastResourceEntry->remainingAmount;
                    if (unk08 != lastResourceEntry->initialAmount)
                        continue;
                    lastResourceEntry->remainingAmount = unk08 - ci.cost;
                }
                CombatEquipment_AddItem(slot1, (char*)item);
                uint64_t keySlot;
                unsigned int hSlot;
                int newVal;
                DecInScatter(tbl1, item->itemForm, &keySlot, &hSlot, &newVal);
            }
        }
    }

    float regenTime = fCombatInventoryResourceRegenTime;
    float currentRequiredMult = fCombatInventoryResourceCurrentRequiredMult;
    EquipEvalContext ctx2 = {};
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&ctx2.arr.size);
    ctx2.target = refA;
    ctx2.owner = object;
    ctx2.mult1 = currentRequiredMult;
    ctx2.mult2 = regenTime;

    ScatterTable tbl2;
    BSTScatterTableHolder_ctor(&tbl2, object + 0x1D);

    if (arr1.data)
        arr1.size = 0;
    if (arr2.data)
        arr2.size = 0;

    CombatInventory* scoringAgent = (CombatInventory*)object;
    for (int k = 0; k < 7; ++k) {
        CombatController_ScoreAndSortCandidates(object + 1 + k * 3, (char*)&((Struct_1408283a0_buffer_el*)buffer)[k], &scoringAgent);
    }

    unsigned int innerIndex = 0;
    unsigned int scoreCategoryCount = CombatInventory_DetermineEquipment_uicategoryOrderCount;
    if (scoreCategoryCount) {
        while (true) {
            Struct_1408283a0_bucket* bucket = (Struct_1408283a0_bucket*)&((Struct_1408283a0_buffer_el*)buffer)[g_CombatInventory_DetermineEquipment_data[innerIndex]];
            unsigned int* pCount = &((Struct_1408283a0_bucket_2*)bucket)->itemCount;
            if (*pCount) {
                while (true) {
                    unsigned int idx = --(*pCount);
                    Struct_1408283a0_item* item = (Struct_1408283a0_item*)((Struct_1408283a0_unk08_el*)bucket->items)[idx].equipmentItem;
                    if ((item->slotMask & ((CombatInventory*)object)->currentEquipment.slotMask) == 0) {
                        unsigned int hashTmp;
                        if (FindInScatter(tbl2, item->itemForm, &hashTmp) != 0) {
                            float itemRangeScored = ((CombatInventoryItem*)item)->GetMaxRange();
                            if (itemRangeScored > 0.0f && *((float*)object + 0x59) > 0.0f && itemRangeScored < *((float*)object + 0x5B) &&
                                (itemRangeScored < *((float*)object + 0x5C) ||
                                 ((unsigned int (*)(char*))(*(const CombatInventoryItem_vtbl**)((char*)item))->GetCategory)((char*)item) ||
                                 item->score < fCombatInventoryEquipmentMinScoreMult * *((float*)object + 0x59))) {
                                IAllocatorFunctor_1408283a0 f;
                                PushScrapArray(arr1, item, f);
                            } else if (((CombatInventoryItem*)item)->CheckShouldEquip((char*)(*object))) {
                                CostInfo ci = {0xFFFFFFFF, 0.0f};
                                if (((CombatInventoryItem*)item)->GetResource((void*)&ci)) {
                                    Struct_140824bb0* scoredResourceEntry = CombatInventoryResourceManager_GetActorValueEntry((char*)&ctx2, (char*)item, ci.id);
                                    float unk08 = scoredResourceEntry->remainingAmount;
                                    if (ci.cost * ctx2.mult1 >= unk08 && ci.cost >= ctx2.mult2 * scoredResourceEntry->maxAmount) {
                                        IAllocatorFunctor_1408283a0 f;
                                        PushScrapArray(arr2, item, f);
                                        goto next_item_2;
                                    }
                                    scoredResourceEntry->remainingAmount = unk08 - ci.cost;
                                }
                                CombatEquipment_AddItem(slot2, (char*)item);
                                uint64_t keySlot;
                                unsigned int hSlot;
                                int newVal;
                                DecInScatter(tbl2, item->itemForm, &keySlot, &hSlot, &newVal);
                                if (!g_CombatInventory_DetermineEquipment_data_2[innerIndex])
                                    break;
                            }
                        }
                    }
                next_item_2:
                    if (!*pCount)
                        break;
                }
            }
            scoreCategoryCount = CombatInventory_DetermineEquipment_uicategoryOrderCount;
            if (++innerIndex >= scoreCategoryCount)
                break;
        }
    }

    for (unsigned int i = 0; i < arr1.size; ++i) {
        Struct_1408283a0_item* item = (Struct_1408283a0_item*)arr1.data[i];
        if ((item->slotMask & ((CombatInventory*)object)->currentEquipment.slotMask) == 0) {
            unsigned int hashTmp;
            if (FindInScatter(tbl2, item->itemForm, &hashTmp) != 0 &&
                ((CombatInventoryItem*)item)->CheckShouldEquip((char*)(*object))) {
                CostInfo ci = {0xFFFFFFFF, 0.0f};
                if (((CombatInventoryItem*)item)->GetResource((void*)&ci)) {
                    Struct_140824bb0* scoredResourceLater = CombatInventoryResourceManager_GetActorValueEntry((char*)&ctx2, (char*)item, ci.id);
                    float unk08 = scoredResourceLater->remainingAmount;
                    if (ci.cost * ctx2.mult1 >= unk08 && ci.cost >= ctx2.mult2 * scoredResourceLater->maxAmount) {
                        IAllocatorFunctor_1408283a0 f;
                        PushScrapArray(arr2, item, f);
                        continue;
                    }
                    scoredResourceLater->remainingAmount = unk08 - ci.cost;
                }
                CombatEquipment_AddItem(slot2, (char*)item);
                uint64_t keySlot;
                unsigned int hSlot;
                int newVal;
                DecInScatter(tbl2, item->itemForm, &keySlot, &hSlot, &newVal);
            }
        }
    }

    for (unsigned int i = 0; i < arr2.size; ++i) {
        Struct_1408283a0_item* item = (Struct_1408283a0_item*)arr2.data[i];
        if ((item->slotMask & ((CombatInventory*)object)->currentEquipment.slotMask) == 0) {
            unsigned int hashTmp;
            if (FindInScatter(tbl2, item->itemForm, &hashTmp) != 0) {
                CostInfo ci = {0xFFFFFFFF, 0.0f};
                if (((CombatInventoryItem*)item)->GetResource((void*)&ci)) {
                    Struct_140824bb0* lastScoredEntry = CombatInventoryResourceManager_GetActorValueEntry((char*)&ctx2, (char*)item, ci.id);
                    float unk08 = lastScoredEntry->remainingAmount;
                    if (unk08 != lastScoredEntry->initialAmount)
                        continue;
                    lastScoredEntry->remainingAmount = unk08 - ci.cost;
                }
                CombatEquipment_AddItem(slot2, (char*)item);
                uint64_t keySlot;
                unsigned int hSlot;
                int newVal;
                DecInScatter(tbl2, item->itemForm, &keySlot, &hSlot, &newVal);
            }
        }
    }

    if (*((unsigned int*)object + 0x56) || *((unsigned int*)object + 0x4A)) {
        float base = *((float*)object + 0x6A);
        float primaryLow = base + *((float*)object + 0x4E);
        float primaryHigh = base + *((float*)object + 0x4F);
        float secondaryLow = base + *((float*)object + 0x5A);
        float secondaryHigh = base + *((float*)object + 0x5B);
        *((float*)object + 0x67) = secondaryLow;
        float attackExtent = *((float*)object + 0x6B);
        float primaryScoreCap = (primaryHigh <= scoreThreshold) ? ((attackExtent > primaryHigh) ? attackExtent : primaryHigh) : scoreThreshold;
        *((float*)object + 0x68) = primaryScoreCap;
        if (secondaryHigh <= scoreThreshold)
            scoreThreshold = (attackExtent > secondaryHigh) ? attackExtent : secondaryHigh;
        *((float*)object + 0x69) = scoreThreshold;
        if (secondaryLow > primaryLow) {
            if (!overBudget) {
                float primaryDesired = *((float*)object + 0x4D);
                float secondaryDesired = *((float*)object + 0x59);
                float f2fe0 = _mm_cvtss_f32(CombatAIFormulas_CalcDesiredRangeScoreMult(refA));
                if (primaryDesired <= f2fe0 * secondaryDesired)
                    goto label_228;
                primaryScoreCap = *((float*)object + 0x68);
            }
            *((float*)object + 0x67) = primaryLow;
            *((float*)object + 0x69) = primaryScoreCap;
        }
    label_228:
        float primaryScore = *((float*)object + 0x68);
        float secondaryScore = *((float*)object + 0x69);
        if (primaryScore > secondaryScore) {
            *((float*)object + 0x69) = primaryScore;
            *((float*)object + 0x68) = secondaryScore;
        }
    }

    ((void (*)(char* self))CombatInventoryItemDataMap_dtor)((char*)&tbl2 + 8);
    if (ctx2.arr.data) {
        ((void (*)(ScrapArray_1408283a0* arr))BSScrapArrayAllocator_Deallocate)(&ctx2.arr);
        ctx2.arr.size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();

    ((void (*)(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)))CRT_EHVectorDestructorIterator)(buffer, 0x20, 7, (void (*)(void*))sub_14082b850);

    if (arr2.data) {
        ((void (*)(ScrapArray_1408283a0* arr))BSScrapArrayAllocator_Deallocate)(&arr2);
        arr2.size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();

    if (arr1.data) {
        ((void (*)(ScrapArray_1408283a0* arr))BSScrapArrayAllocator_Deallocate)(&arr1);
        arr1.size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();

    ((void (*)(char* self))CombatInventoryItemDataMap_dtor)((char*)&tbl1 + 8);
    if (ctx1.arr.data) {
        ((void (*)(ScrapArray_1408283a0* arr))BSScrapArrayAllocator_Deallocate)(&ctx1.arr);
        ctx1.arr.size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();

    if (ref2) {
        char* unk20 = (char*)&ref2->refObject;
        if ((_InterlockedExchangeAdd((volatile long*)&ref2->refCount, -1) - 1) & 0x3FF) {
        } else {
            ((void (*)(char*))(*(const NiRefObject_vtbl**)unk20)->DeleteThis)(unk20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    if (ref1) {
        char* unk20 = (char*)&ref1->refObject;
        if ((_InterlockedExchangeAdd((volatile long*)&ref1->refCount, -1) - 1) & 0x3FF) {
        } else {
            ((void (*)(char*))(*(const NiRefObject_vtbl**)unk20)->DeleteThis)(unk20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}

// sub_1408299d0  name: CombatInventory::VerifyEquippedItems  // src: LE_MAP (?VerifyEquippedItems@CombatInventory@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.0)
// Resolves owner handle and removes entries at +0x178 whose looked-up value does not match.
void CombatInventory::VerifyEquippedItems() {
    SKD_FN(1408299d0);
    Struct_1408299d0_s* self = (Struct_1408299d0_s*)this;
    Struct_1408299d0_s* s = self;  // src: GUESS (medium) (self viewed as raw bytes for offset access)
    Struct_1408299d0_owner* owner = s->controller;  // src: GUESS (medium) (first field of self is the owner)
    Struct_1408299d0_resolvedObj* resolvedObj;  // src: GUESS (medium) (object resolved from owner)
    unsigned handle;  // src: GUESS (medium) (owner handle, zero when unresolved)
    if (owner->cacheCount != 0) {
        resolvedObj = owner->resolvedObj;
        handle = 0;
    } else {
        handle = owner->attackerHandle;
        resolvedObj = nullptr;
    }

    HandlePair_1408299d0 handlePair;  // src: GUESS (medium) (handle plus fallback pointer)
    handlePair.handle = handle;
    handlePair.ptr = (char*)resolvedObj;

    RefGuard_1408299d0 refGuard{nullptr};  // src: GUESS (medium) (ref-counted handle release on scope exit)
    char* resolvedCopy;  // src: GUESS (low)
    if (handle != 0) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handlePair.handle, &refGuard.p);
        resolvedObj = (Struct_1408299d0_resolvedObj*)refGuard.p;
        resolvedCopy = refGuard.p;
    } else {
        resolvedCopy = (char*)resolvedObj;
    }
    (void)resolvedCopy;

    typedef void* (*CheckFn)(void*);
    CheckFn checkFn = (CheckFn)&BGSEquipType_GetEquipSlotForForm;  // src: GUESS (low) (type-punned callback used as predicate)

    for (unsigned idx = 0; idx < s->equippedCount; ++idx) {  // src: GUESS (medium) (loop over +0x178 array)
        EntrySlot* slot = (EntrySlot*)(s->equippedItems)[idx].unk00;  // src: GUESS (medium)
        if (checkFn(slot->node->val10)) {
            void* v = slot->node->val10;  // src: GUESS (low)
            void* expected = (v != pUnarmed) ? v : nullptr;  // src: GUESS (low)
            TESBoundObject* actual = AIProcess_GetEquippedItem((AIProcess*)resolvedObj->currentProcess, (BGSEquipSlot*)slot->node->key20);  // src: GUESS (low)
            if (actual != expected) {
                EntryNode* node = slot->node;  // src: GUESS (medium)
                (*(void (**)(void*, void*))(*(char**)node + 0x90))(node, s->controller);
                BSTArray_NiPointer_EraseRange(&s->equippedItems, idx, 1);
                --idx;
            }
        }
    }
}

// sub_140829cc0  name: CombatInventory::CheckMinimumRange  // src: FO4_PDB (?CheckMinimumRange@CombatInventory@@IEBA_NPEBVCombatInventoryItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 3.7 above the next one)
// sub_140829cc0: bool test -- bitmask reject via vcall+0x48, then range check on this+0x1a8/0x1ac/0x1c0 with vcalls +0x38/+0x30.
bool CombatInventory::CheckMinimumRange(CombatInventoryItem* item /* src: GUESS (medium) */) {
    SKD_FN(140829cc0);
    CombatInventory* owner /* src: GUESS (low) */ = this;
    CombatInventory* self = owner;  // src: GUESS (medium) -- object the byte offsets index into
    if (self->itemRestrictions) {
        int typeBit = ((int (*)(void*))(*(CombatInventoryItem_vtbl**)(item))->GetType)(item);  // src: GUESS (medium) -- bit index from item type
        if ((1 << typeBit) & self->itemRestrictions) return false;
    }
    float minRange = self->actorExtents;  // src: GUESS (medium)
    float optimalEnd = item->GetOptimalRange() + minRange;  // src: GUESS (medium)
    if (optimalEnd <= minRange) return true;
    if (optimalEnd > self->minimumRange) return true;
    float rangeEnd = self->actorCollisionExtents;  // src: GUESS (low)
    float maxEnd = item->GetMaxRange() + self->actorExtents;  // src: GUESS (low)
    rangeEnd = rangeEnd < maxEnd ? rangeEnd : maxEnd;
    return rangeEnd >= self->minimumRange;
}
