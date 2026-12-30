// MagicTarget__ForEachActiveEffectVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget__ForEachActiveEffectVisitor.h
#include "polymorphic_object.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/_A0x9a252de4__DispelBoundItemEffects.h"
#include "types/MagicMenuAddActiveEffectVisitor.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_140383d50_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383d50_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140383d50_refObj) == 0x10, "Struct_140383d50_refObj layout");
}

namespace {
// Struct_1405be3a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405be3a0_this {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long storage;                    // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1405be3a0_this) == 0x28, "Struct_1405be3a0_this layout");
}

namespace {
// Struct_1405d4030_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d4030_this {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405d4030_this) == 0x20, "Struct_1405d4030_this layout");
}

namespace {
// Struct_1409ecf30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ecf30_this {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409ecf30_this) == 0x10, "Struct_1409ecf30_this layout");
}

namespace {
// Struct_140955ba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140955ba0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x30];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140955ba0_self) == 0x60, "Struct_140955ba0_self layout");
}
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
// sub_1405be3a0: MagicTarget::ForEachActiveEffectVisitor cleanup; releases members, sets vftable, returns it.
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTHashMap_dtor(void* p);  // 1409558d0
extern "C" void BSTHashMap_dtor_55990(void* p);  // 140955990
struct BSStringPool__Entry;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100

// sub_140383d50  name: ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: GUESS (confidence: medium) (releases refcounted object at this+8, then resets vptr to ForEachActiveEffectVisitor vftable)
// sub_140383d50: release refcounted object at this+8 (deleting via vtbl[0] on last ref), then set this vptr to ForEachActiveEffectVisitor vftable.
void** MagicTarget__ForEachActiveEffectVisitor::Destruct_140383d50() {
    SKD_FN(140383d50);
    void** self /* src: GUESS (medium) */ = (void**)this;
    Struct_140383d50_refObj* refObj = (Struct_140383d50_refObj*)self[1];  // src: GUESS (medium) held object at this+8
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);  // last ref: destroy via vtbl[0]
    void* vtable = MagicTarget_ForEachActiveEffectVisitor_vftable;  // src: GUESS (medium) ForEachActiveEffectVisitor vftable
    *self = vtable;
    return (void**)vtable;
}

// sub_140384a70  name: MagicTarget::ForEachActiveEffectVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GForEachActiveEffectVisitor@MagicTarget@@UAEPAXI@Z, matched by vtable slot 0x0 of MagicTarget::ForEachActiveEffectVisitor)
void* MagicTarget__ForEachActiveEffectVisitor::Destruct_140384a70(char flags /* src: GUESS (medium) */) {
    SKD_FN(140384a70);
    void** obj /* src: GUESS (medium) */ = (void**)this;
    *obj = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(obj, 0x8);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_1405be3a0  name: MagicTarget::ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: GUESS (confidence: medium) (releases array at self+8, resets count, calls base cleanup, writes vftable, returns it)
// sub_1405be3a0: MagicTarget::ForEachActiveEffectVisitor cleanup; releases members, sets vftable, returns it.
char* MagicTarget__ForEachActiveEffectVisitor::Destruct_1405be3a0() {
    SKD_FN(1405be3a0);
    try {
        if (((Struct_1405be3a0_this*)this)->storage) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)((Struct_1405be3a0_this*)this)->entries);
            ((Struct_1405be3a0_this*)this)->count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        *(char**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
        return MagicTarget_ForEachActiveEffectVisitor_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1405d4030  name: MagicTarget::ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: EXE (RTTI MagicTarget::ForEachActiveEffectVisitor; destructor stores vtbl_141840138)
// MagicTarget::ForEachActiveEffectVisitor dtor-like teardown (sub_1405d4030)
void** MagicTarget__ForEachActiveEffectVisitor::Destruct_1405d4030() {
    SKD_FN(1405d4030);
    try {
        if (((Struct_1405d4030_this*)this)->entries) {
            // release the buffer at +8 and reset its count at +0x18
            BSTArrayHeapAllocator_Deallocate(&((Struct_1405d4030_this*)this)->entries);
            ((Struct_1405d4030_this*)this)->count = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&((Struct_1405d4030_this*)this)->count);
        BSTArrayHeapAllocator_dtor(&((Struct_1405d4030_this*)this)->entries);
        // reset the vtable pointer to the visitor's own vtable as the base teardown runs
        *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
        return (void**)MagicTarget_ForEachActiveEffectVisitor_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1405d4120  name: MagicTarget::ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: GUESS (confidence: medium) (resets vptr to class vtbl, releases holder at +0x8, runs cleanup calls; existing comment says visito)
// sub_1405d4120: MagicTarget::ForEachActiveEffectVisitor dtor (vptr store, holder release, cleanup calls)
void** MagicTarget__ForEachActiveEffectVisitor::Destruct_1405d4120() {
    SKD_FN(1405d4120);
    try {
        char* slot = (char*)&((Struct_1405d4030_this*)this)->count;  // src: GUESS (low) (field at +0x18 used as cleanup target)
        if (((Struct_1405d4030_this*)this)->entries) {
            // release the holder at +0x8 and clear its counter-like field at +0x18
            BSTArrayHeapAllocator_Deallocate(&((Struct_1405d4030_this*)this)->entries);
            slot = (char*)&((Struct_1405d4030_this*)this)->count;
            ((Struct_1405d4030_this*)this)->count = 0;
        }
        ((void (*)(char*))BSTArrayBase_dtor_e0ca0)(slot);
        BSTArrayHeapAllocator_dtor(&((Struct_1405d4030_this*)this)->entries);
        // reset the vtable pointer to this class's vtbl
        *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
        return (void**)MagicTarget_ForEachActiveEffectVisitor_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140955ba0  name: ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: GUESS (confidence: medium) (teardown comment and member release order)
void** MagicTarget__ForEachActiveEffectVisitor::Destruct_140955ba0() {
    SKD_FN(140955ba0);
    Struct_140955ba0_self* self /* src: GUESS (high) */ = (Struct_140955ba0_self*)this;
    BSTHashMap_dtor(&self->unk58);
    BSTHashMap_dtor_55990(&self->unk28);
    FreeBlockAndNull((void**)self + 1);
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    return (void**)MagicTarget_ForEachActiveEffectVisitor_vftable;
}

// sub_1409ecf30  name: ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
void** MagicTarget__ForEachActiveEffectVisitor::ForEachActiveEffectVisitor() {
    SKD_FN(1409ecf30);
    BSFixedString_Release((clib::BSFixedString*)((Struct_1409ecf30_this*)this)->name);
    *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    return (void**)MagicTarget_ForEachActiveEffectVisitor_vftable;
}

// sub_1405d46c0  name: MagicTarget::ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: EXE (RTTI MagicTarget::ForEachActiveEffectVisitor; scalar deleting destructor stores vtbl_141840138)
// MagicTarget::ForEachActiveEffectVisitor scalar deleting dtor (vtbl store, delete if flags&1, size 0x28).
_A0x9a252de4__DispelBoundItemEffects* MagicTarget__ForEachActiveEffectVisitor::Destruct_1405d46c0(char flags /* src: GUESS (high) bit 0 selects delete */) {
    SKD_FN(1405d46c0);
    _A0x9a252de4__DispelBoundItemEffects* self = (_A0x9a252de4__DispelBoundItemEffects*)this;
    *(char**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(self, 0x28);
    return self;
}

namespace {
// the visitor's destructor: the two tables and the description, then the base
struct VisitorBase_9566e0 {
    void* vtbl;
    ~VisitorBase_9566e0() { vtbl = MagicTarget_ForEachActiveEffectVisitor_vftable; }
};
struct VisitorText_9566e0 {
    void* text;
    unsigned char unk08[0x18];
    ~VisitorText_9566e0() { FreeBlockAndNull(&text); }
};
struct VisitorCards_9566e0 {
    unsigned char unk00[0x30];
    ~VisitorCards_9566e0() { BSTHashMap_dtor_55990(this); }
};
struct VisitorEffects_9566e0 {
    unsigned char unk00[0x8];
    ~VisitorEffects_9566e0() { BSTHashMap_dtor(this); }
};
struct VisitorDtor_9566e0 : VisitorBase_9566e0 {
    VisitorText_9566e0 effectDescription;  // 08
    VisitorCards_9566e0 cardsBySpell;      // 28
    VisitorEffects_9566e0 effectsByCard;   // 58
};
// the class's operator delete
inline void DeleteAddEffectVisitor(void* object) noexcept { operator_delete_sized((void**)object, 0x88); }
}

// sub_1409566e0  name: MagicTarget::ForEachActiveEffectVisitor::~ForEachActiveEffectVisitor  // src: EXE (RTTI MagicTarget::ForEachActiveEffectVisitor; scalar deleting destructor stores vtbl_141840138)
// MagicTarget::ForEachActiveEffectVisitor scalar-deleting dtor: member teardown, vtable store, optional sized free.
// body: MUDCRAB (unmapped/support/Obj9566e0.cpp)
MagicMenuAddActiveEffectVisitor* MagicTarget__ForEachActiveEffectVisitor::Destruct_1409566e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409566e0);
    ((VisitorDtor_9566e0*)this)->~VisitorDtor_9566e0();
    // flags bit 0 = free the object after teardown (scalar deleting dtor)
    if (flags & 1)
        DeleteAddEffectVisitor(this);
    return (MagicMenuAddActiveEffectVisitor*)this;  // src: GUESS (low)
}
