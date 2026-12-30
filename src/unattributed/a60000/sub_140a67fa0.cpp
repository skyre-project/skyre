// name: ReleaseHolderPairsAndFreeChild  // src: GUESS (confidence: low) (releases two holder pairs at +0x10/+0x28, frees child at +8 with size 0x130, clears global)
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6aac0.h"
#include "types/Struct_140a67fa0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a67fa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a67fa0_self {
    unsigned char _pad_0[0x10];
    unsigned char firstBuffer[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstCount[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondBuffer[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondCount[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a67fa0_self) == 0x40, "Struct_140a67fa0_self layout");
}
extern "C" long long* BSPlatform_InitContentCatalog(void* p);  // 140a6a810
extern "C" long long sub_140a6cb10(void* p);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long DAT_1421a36f8;

// Teardown of object at obj: releases two holder pairs, frees child at +8, clears global.
// sub_140a6a810 = BSPlatform::InitContentCatalog (called first, before the holders are released)
// sub_140ce0ed0 = BSTArrayBase::FreeBuffer (applied to each holder that is non-null)
// sub_140a6cb10 = CleanupSubobject (applied to the child before it is freed)
extern "C" void sub_140a67fa0(Struct_140a6aac0* obj /* src: GUESS (medium) */) {
    Struct_140a67fa0* const self_ = (Struct_140a67fa0*)obj;
    Struct_140a67fa0_self* self = (Struct_140a67fa0_self*)obj;
    BSPlatform_InitContentCatalog(obj);
    if (self_->unk28) {
        BSTArrayHeapAllocator_Deallocate(&self->secondBuffer);
        self_->unk38 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->secondCount);
    BSTArrayHeapAllocator_dtor(&self->secondBuffer);
    if (self_->entries) {
        BSTArrayHeapAllocator_Deallocate(&self->firstBuffer);
        self_->entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->firstCount);
    BSTArrayHeapAllocator_dtor(&self->firstBuffer);
    Struct_140a6caa0* child = (Struct_140a6caa0*)*(void**)&self_->contentCatalog;  // src: GUESS (medium)
    if (child) {
        sub_140a6cb10(child);
        operator_delete_sized(child, 0x130u);
    }
    g_Main_Init_ptr = 0;
}
