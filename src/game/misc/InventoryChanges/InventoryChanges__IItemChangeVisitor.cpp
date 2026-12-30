// InventoryChanges__IItemChangeVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges__IItemChangeVisitor.h
#include "types/InventoryChanges__IItemChangeVisitor.h"
#include <intrin.h>
#include "types/InventoryUtils___A0x3f954fdf__IsFavoriteVisitor.h"
#include "global_names.h"  // global names
struct BipedAnim;

namespace {
// Struct_1405d5df0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d5df0_this {
    unsigned char _pad_0[0x18];
    unsigned char allocator[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int entryCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405d5df0_this) == 0x38, "Struct_1405d5df0_this layout");
}

namespace {
// Struct_14073aa20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14073aa20_this {
    unsigned char _pad_0[0x20];
    unsigned char allocator[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long entries;                    // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int entryCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14073aa20_this) == 0x40, "Struct_14073aa20_this layout");
}

namespace {
// Struct_140955bf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955bf0_this {
    unsigned char _pad_0[0x10];
    unsigned char itemChanges[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140955bf0_this) == 0x18, "Struct_140955bf0_this layout");
}
extern "C" char vtbl_141805898[];
extern "C" void ArrayRecords_Destroy(void* p);  // 140240130
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
// sub_1405d5df0: conditional scrap-array teardown + zero dword at +0x30, call helper, set vtable at [this]
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
// sub_14073aa20: IItemChangeVisitor reset; conditional array teardown, then vtable store, returns vtable.
struct ScrapArray_14073aa20;
extern "C" long long BSTHashMap_unsigned_int_ItemChange_dtor(void*);  // 140955810

// sub_140240230  name: InventoryChanges::~InventoryChanges  // src: GUESS (confidence: medium) (destroys member at +0x10 via ArrayRecords::Destroy, then resets vptr; destructor body)
// sub_140240230 -- sub_140240130(p+0x10); then set vptr at p[0] (IItemChangeVisitor-style).
void InventoryChanges__IItemChangeVisitor::Destruct_140240230() {
    SKD_FN(140240230);
    ArrayRecords_Destroy((char*)this + 0x10);
    ((void**)this)[0] = vtbl_141805898;
}

// sub_140240680  name: InventoryChanges::IItemChangeVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GIItemChangeVisitor@InventoryChanges@@UAEPAXI@Z, matched by vtable slot 0x0 of InventoryChanges::IItemChangeVisitor)
// IItemChangeVisitor scalar deleting dtor: set vptr, conditionally free (size 8).
InventoryChanges__IItemChangeVisitor* InventoryChanges__IItemChangeVisitor::Destruct_140240680(char flags /* src: GUESS (high) */) {
    SKD_FN(140240680);
    InventoryChanges__IItemChangeVisitor* self /* src: GUESS (high) */ = this;
    *(char**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;  // src: GUESS (low)
}

// sub_1403cb660  name: IItemChangeVisitor::~IItemChangeVisitor  // src: GUESS (confidence: low) (vtable DAT_141805898 set on exit, releases +0x18 ref)
void** InventoryChanges__IItemChangeVisitor::Destruct_1403cb660() {
    SKD_FN(1403cb660);
    volatile long* refItem = (volatile long*)((void**)this)[3];  // src: GUESS (medium) (refcount at +0x18)
    if (refItem && _InterlockedExchangeAdd(refItem, -1) == 1) {
        BipedAnim_dtor((BipedAnim*)refItem);
        // last reference dropped: sized free of the item (size 0x2778)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)refItem, 0x2778);
        ((void**)this)[0] = InventoryChanges_IItemChangeVisitor_vftable;
        return (void**)InventoryChanges_IItemChangeVisitor_vftable;
    } else {
        ((void**)this)[0] = InventoryChanges_IItemChangeVisitor_vftable;
        return (void**)InventoryChanges_IItemChangeVisitor_vftable;
    }
}

// sub_1405d5df0  name: InventoryChanges::~InventoryChanges  // src: GUESS (confidence: medium) (tears down the scrap array at +0x18, calls a base teardown, then restores the vtable at [this])
// sub_1405d5df0: conditional scrap-array teardown + zero dword at +0x30, call helper, set vtable at [this]
void** InventoryChanges__IItemChangeVisitor::Destruct_1405d5df0() {
    SKD_FN(1405d5df0);
    try {
        // +0x20 is a pointer; when set, tear down the scrap array at +0x18 and clear the dword at +0x30
        if (((Struct_1405d5df0_this*)this)->entries) {
            BSScrapArrayAllocator_Deallocate(((Struct_1405d5df0_this*)this)->allocator);
            ((Struct_1405d5df0_this*)this)->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        *(void**)this = InventoryChanges_IItemChangeVisitor_vftable;
        return (void**)InventoryChanges_IItemChangeVisitor_vftable;
    } catch (...) {
        throw;
    }
}

// sub_14073aa20  name: IItemChangeVisitor::Reset  // src: GUESS (confidence: medium) (conditionally tears down the scrap array at visitor+0x20, zeroes a field, then stores the vtable wit)
// sub_14073aa20: IItemChangeVisitor reset; conditional array teardown, then vtable store, returns vtable.
void** InventoryChanges__IItemChangeVisitor::Reset() {
    SKD_FN(14073aa20);
    try {
        // Tear down the scrap array only if its list head is set.
        if (((Struct_14073aa20_this*)this)->entries) {
            BSScrapArrayAllocator_Deallocate(((Struct_14073aa20_this*)this)->allocator);
            ((Struct_14073aa20_this*)this)->entryCount = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&((Struct_14073aa20_this*)this)->entryCount);
        *(void**)this = InventoryChanges_IItemChangeVisitor_vftable;
        return (void**)InventoryChanges_IItemChangeVisitor_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140955bf0  name: InventoryChanges::~InventoryChanges  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// sub_140955bf0: constructor; runs base ctor on this+0x10, sets vptr at [this], returns vftable.
void** InventoryChanges__IItemChangeVisitor::InventoryChanges_140955bf0() {
    SKD_FN(140955bf0);
    BSTHashMap_unsigned_int_ItemChange_dtor(((Struct_140955bf0_this*)this)->itemChanges);
    *(void**)this = InventoryChanges_IItemChangeVisitor_vftable;
    return (void**)InventoryChanges_IItemChangeVisitor_vftable;
}

// sub_1402406b0  name: InventoryChanges::IItemChangeVisitor::~IItemChangeVisitor  // src: LE_MAP (??1IItemChangeVisitor@InventoryChanges@@UAE@XZ, grow rv6 G3)
InventoryUtils___A0x3f954fdf__IsFavoriteVisitor* InventoryChanges__IItemChangeVisitor::Destruct_1402406b0(char flags /* src: GUESS (high) */) {
    SKD_FN(1402406b0);
    InventoryUtils___A0x3f954fdf__IsFavoriteVisitor* self = (InventoryUtils___A0x3f954fdf__IsFavoriteVisitor*)this;
    // Store the IItemChangeVisitor vtable pointer at offset 0.
    *((void**)self) = InventoryChanges_IItemChangeVisitor_vftable;
    // Bit 0 of flags requests freeing the object (deleting destructor).
    if ((flags & 1) != 0)
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(self, 0x18);
    return self;  // src: GUESS (low)
}
