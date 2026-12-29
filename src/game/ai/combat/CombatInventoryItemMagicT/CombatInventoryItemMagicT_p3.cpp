// CombatInventoryItemMagicT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemMagicT.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatInventoryItemMagicT.cpp.
#include "types/CombatInventoryItemMagic.h"
#include "types/NiRefObject.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectWEAP.h"
#include "types/TESBoundObject.h"
#include <intrin.h>
#include "types/CombatInventoryItemMagicT.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140835d50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140835d50_this {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    char* unkD0;                        // D0
    char* unkD8;                        // D8
};
static_assert(sizeof(Struct_140835d50_this) == 0xE0, "Struct_140835d50_this layout");
}

namespace {
// Struct_140835d50_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140835d50_item {
    unsigned char _pad_0[0x1B0];
    float unk1B0;  // 1B0
};
static_assert(sizeof(Struct_140835d50_item) == 0x1B4, "Struct_140835d50_item layout");
}

namespace {
// Struct_14084c8b0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14084c8b0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14084c8b0_refObj) == 0x10, "Struct_14084c8b0_refObj layout");
}
// Opaque_14086afe0_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086afe0_params;
namespace {
// Struct_140835d50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140835d50_node {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140835d50_node) == 0x18, "Struct_140835d50_node layout");
}
namespace {
// Struct_140835d50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140835d50_table {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140835d50_table) == 0x38, "Struct_140835d50_table layout");
}
extern "C" char DAT_143254a30[];
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a2e00;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatController_IsFleeing(char* a);  // 140561300
extern "C" double CombatUtilities_CalculateItemMaxRange(Actor* self, TESBoundObject* a, Opaque_14086afe0_params* b);
extern "C" bool CombatMagicCaster_CheckCost(char* a1, char** a2);  // 140833660
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(char* self, char* a2, char** a3);  // 140833780
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, void* key);  // 140ce25f0
// CRC32Calculator::SizeOf64
namespace {
struct HRef {
    char* p;
    ~HRef() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct HSrc {
    unsigned h;
    char* p;
};
}
// sub_140848b10: deleting-dtor shape; calls CII dtor, conditionally frees (size 0x50), returns this.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_14194b6f0[];
extern "C" long DAT_14331c620;
extern "C" char DAT_14194b868[];
extern "C" char DAT_14194b2a8[];

// sub_140848b10  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140848b10: deleting-dtor shape; calls CII dtor, conditionally frees (size 0x50), returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140848b10);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 set: release the storage (object size 0x50)
    if (deleteFlag & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

extern "C" __int64 ReleaseSmartPointerRef(volatile long** refHolder);  // 14084d8d0
struct NiRefObject;
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
namespace {
// Stand-ins for the constructor chain of a combat magic caster: NiRefObject, then CombatMagicCaster, then the part
// that holds a counted reference to the inventory item and caches its magic item.
struct CasterRoot_14084c7d0 {
    void* vtbl;
    int refCount;
    CasterRoot_14084c7d0() {
        vtbl = NiRefObject_vftable;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    ~CasterRoot_14084c7d0() { NiRefObject_dtor_54f30((NiRefObject*)this); }  // NiRefObject::~NiRefObject, reached on unwinding
};
struct CasterBase_14084c7d0 : CasterRoot_14084c7d0 {
    CasterBase_14084c7d0() { vtbl = CombatMagicCaster_vftable; }
};
struct CasterItemRef_14084c7d0 {
    CombatInventoryItemMagic* ptr;
    CasterItemRef_14084c7d0(CombatInventoryItemMagic* p) : ptr(p) {
        if (ptr) _InterlockedIncrement((volatile long*)ptr + 2);  // reference count at +8
    }
    ~CasterItemRef_14084c7d0() { ReleaseSmartPointerRef((volatile long**)&ptr); }  // drops the reference, reached on unwinding
};
struct CasterOfItem_14084c7d0 : CasterBase_14084c7d0 {
    CasterItemRef_14084c7d0 item;  // 10
    decltype(((CombatInventoryItemMagic*)0)->GetMagic()) magicItem;  // 18
    CasterOfItem_14084c7d0(CombatInventoryItemMagic* p) : item(p) { magicItem = item.ptr->GetMagic(); }
};
}

// sub_14084c8b0  name: CombatInventoryItemMagicT::CombatInventoryItemMagicT  // src: GUESS (confidence: medium) (writes vtable pointers to self, stores refcounted arg at +0x10, returns self; constructor shape, fol)
// sub_14084c8b0: CombatMagicCasterCloak-style ctor; stores refcounted ptr at +0x10, caches vfunc(0xB0) result at +0x18.
struct CombatMagicCasterCloak_14084c8b0 : CasterOfItem_14084c7d0 {
    __declspec(noinline) CombatMagicCasterCloak_14084c8b0(CombatInventoryItemMagic* p);
};

// body: MUDCRAB (leaves/RefCasterCtor.cpp)
CombatMagicCasterCloak_14084c8b0::CombatMagicCasterCloak_14084c8b0(CombatInventoryItemMagic* p) : CasterOfItem_14084c7d0(p) {
    SKD_FN(14084c8b0);
    vtbl = CombatMagicCasterCloak_vftable;
}

// sub_14084ca00  name: CombatInventoryItemMagicT::CombatInventoryItemMagicT  // src: GUESS (confidence: medium) (writes vtables in sequence, addrefs a shared object, stores it, calls virtual slot 0xB0 into self+0x)
// body: MUDCRAB (leaves/RefCasterCtor.cpp)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Construct_14084ca00(volatile long* sharedRef /* src: GUESS (medium) */) {
    SKD_FN(14084ca00);
    try {
        (*(void**)this) = NiRefObject_vftable;
        this->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        (*(void**)this) = CombatMagicCaster_vftable;
        *(volatile long**)&this->item = sharedRef;
        if (sharedRef) {
            // take a reference on the shared object while it is stored
            _InterlockedIncrement(sharedRef + 2);
        }
        // reload the stored pointer; the virtual call uses the stored object
        volatile long* stored = *(volatile long**)&this->item;
        *(void**)&this->itemScore = (*(void* (**)(volatile long*))(*(char**)stored + 0xB0))(stored);
        (*(void**)this) = CombatMagicCasterLight_vftable;
        return this;
    } catch (...) {
        // the object holds a reference on the stored object; drop it again, then let the exception continue
        volatile long* held = *(volatile long**)&this->item;
        if (held)
            _InterlockedDecrement(held + 2);
        throw;
    }
}

extern "C" __int64 ReleaseSmartPointerRef(volatile long** refHolder);  // 14084d8d0
struct NiRefObject;
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30

// sub_14084cc40  name: CombatInventoryItemMagicT::CombatInventoryItemMagicT  // src: GUESS (confidence: medium) (Sets vtable stages, refcounts the stored holder, caches a vfunc+0xB0 result; a constructor in the fo)
// sub_14084cc40: CombatMagicCasterSummon ctor(NiRefObject-ish holder ptr); caches vfunc+0xB0 result.
struct CombatMagicCasterSummon_14084cc40 : CasterOfItem_14084c7d0 {
    __declspec(noinline) CombatMagicCasterSummon_14084cc40(CombatInventoryItemMagic* p);
};

// body: MUDCRAB (leaves/RefCasterCtor.cpp)
CombatMagicCasterSummon_14084cc40::CombatMagicCasterSummon_14084cc40(CombatInventoryItemMagic* p) : CasterOfItem_14084c7d0(p) {
    SKD_FN(14084cc40);
    vtbl = CombatMagicCasterSummon_vftable;
}
