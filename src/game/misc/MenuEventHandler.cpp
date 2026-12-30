// MenuEventHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuEventHandler.h
#include "polymorphic_object.h"
#include "types/MenuEventHandler.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14093d8c0_sharedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093d8c0_sharedRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14093d8c0_sharedRef) == 0x10, "Struct_14093d8c0_sharedRef layout");
}

namespace {
// Struct_14093d8c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093d8c0_this {
    unsigned char _pad_0[0x40];
    unsigned char extraList[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int modelCapacity;                          // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    char* models;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0xD8];
    unsigned int modelCount;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0xC];
    char* sharedResource;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14093d8c0_this) == 0x160, "Struct_14093d8c0_this layout");
}
struct Inventory3DManager;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f02e0[];
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTSmallArray_LoadedInventoryModel_7_DestroyItems(void* p, unsigned int z, unsigned int n);  // 14093f8d0
extern "C" char DAT_1419778d8[];
extern "C" Inventory3DManager* DAT_1432309f8;

// sub_140582480  name: MenuEventHandler::~MenuEventHandler  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// sub_140582480: MenuEventHandler scalar deleting destructor (set vtable; if (flags&1) free(this, 0x10)).
MenuEventHandler* MenuEventHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140582480);
    MenuEventHandler* self /* src: GUESS (high) */ = this;
    // Reset the vtable to the MenuEventHandler base before optional free.
    *(void**)self = MenuEventHandler_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}

// sub_14093d8c0  name: MiscObject::~MiscObject  // src: GUESS (confidence: low) (resets vtable twice, releases refcounted ref at +0x158, frees buffer at +0x68, returns base vtable; )
void* MenuEventHandler::Destruct_14093d8c0() {
    SKD_FN(14093d8c0);
    *(void**)this = Inventory3DManager_vftable;
    Struct_14093d8c0_sharedRef* sharedRef = (Struct_14093d8c0_sharedRef*)((Struct_14093d8c0_this*)this)->sharedResource;  // src: GUESS (low)
    if (sharedRef && _InterlockedExchangeAdd((volatile long*)&sharedRef->refCount, -1) == 1)
        ((PolymorphicObject*)sharedRef)->DeletingDtor(1);
    char* buf = (char*)&((Struct_14093d8c0_this*)this)->models;  // src: GUESS (low)
    if (((Struct_14093d8c0_this*)this)->modelCapacity >= 0)
        buf = ((Struct_14093d8c0_this*)this)->models;
    unsigned* count = &((Struct_14093d8c0_this*)this)->modelCount;  // src: GUESS (low)
    if (buf) {
        BSTSmallArray_LoadedInventoryModel_7_DestroyItems(&((Struct_14093d8c0_this*)this)->modelCapacity, 0, *count);
        BSTSmallArrayHeapAllocatorCore_Deallocate(&((Struct_14093d8c0_this*)this)->modelCapacity);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&((Struct_14093d8c0_this*)this)->modelCount);
    ExtraDataList_dtor_57470(((Struct_14093d8c0_this*)this)->extraList);
    *(void**)this = MenuEventHandler_vftable;
    g_pInventory3DManager = 0;
    return MenuEventHandler_vftable;
}
