// ContentMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContentMenu.h
#include "public_slots.h"
#include "types/GFxMovieView.h"
#include "types/ContentMenu.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056fac0_m0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056fac0_m0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14056fac0_m0) == 0x18, "Struct_14056fac0_m0 layout");
}

namespace {
// Struct_14056fac0_m1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056fac0_m1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14056fac0_m1) == 0x18, "Struct_14056fac0_m1 layout");
}

namespace {
// Struct_14056fac0_m2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056fac0_m2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14056fac0_m2) == 0x18, "Struct_14056fac0_m2 layout");
}

namespace {
// Struct_14056fac0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14056fac0_this {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x8];  // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14056fac0_this) == 0x168, "Struct_14056fac0_this layout");
}

namespace {
// Struct_14056fc10_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056fc10_base {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14056fc10_base) == 0x40, "Struct_14056fc10_base layout");
}
extern "C" char DAT_1418eec08[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void ImageLoader_Construct(char* a);  // 140576720
extern "C" void ContentMenu_ResetLogin(char* a);  // 140572ee0
extern "C" void ImageLoader_Destruct(void* p);  // 1405767b0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_ReleaseRefEntries(void* p, char b);  // 140575d80
extern "C" void BSTArrayRecord0x40_Clear(void* p, char b);  // 140575e30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

// sub_14056fac0  name: ContentMenu::ContentMenu  // src: GUESS (confidence: low) (ctor: vtable store, field zeroing, member ctors, returns this)
// ContentMenu-like object constructor (sub_14056fac0): vtable + field init + member ctors, returns this.
ContentMenu* ContentMenu::Construct() {
    SKD_FN(14056fac0);
    try {
        unsigned long long zero64 = 0;  // src: GUESS (medium)
        unsigned int zero32 = 0;  // src: GUESS (medium)
        *(void**)this = ContentMenu_vftable;
        // zero the plain value fields (offsets not yet named in the header)
        *(unsigned long long*)&this->unk40 = zero64;
        *(unsigned long long*)&this->movieView = zero64;
        *(unsigned long long*)&this->eventHandler = zero64;
        this->eventHandlerType = zero32;
        *(unsigned long long*)&this->loginScreen = zero64;
        this->loginScreenType = zero32;
        *(unsigned long long*)&this->libraryArray = zero64;
        this->libraryArrayType = zero32;
        *(unsigned long long*)&this->dataObject = zero64;
        this->dataObjectType = zero32;
        // three embedded sub-objects, each 0x18 bytes, constructed in place
        Struct_14056fac0_m0* m0 = (Struct_14056fac0_m0*)&this->eulaPages[0];  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)m0);
        BSTArrayBase_ctor((char*)&m0->unk10);
        Struct_14056fac0_m1* m1 = (Struct_14056fac0_m1*)&this->eulaPageReadFlags;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)m1);
        BSTArrayBase_ctor((char*)&m1->unk10);
        Struct_14056fac0_m2* m2 = (Struct_14056fac0_m2*)&this->images;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)m2);
        BSTArrayBase_ctor((char*)&m2->unk10);
        this->unkF8 = zero64;
        *(unsigned int*)&this->unkFB = zero32;
        this->unkFF = zero64;
        this->unk100 = zero64;
        *(unsigned int*)&this->unk108 = zero32;
        this->unk110 = zero64;
        *(unsigned int*)&this->unk118 = zero32;
        this->unk120 = zero32;
        this->userName = zero64;
        *(unsigned int*)&this->unk130 = zero32;
        this->password = zero64;
        *(unsigned int*)&this->unk140 = zero32;
        this->defaultEmail = zero64;
        *(unsigned int*)&this->unk150 = zero32;
        ImageLoader_Construct((char*)((Struct_14056fac0_this*)this)->unk160);  // src: GUESS (low)
        ContentMenu_ResetLogin((char*)this);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14056fc10  name: ContentMenu::~ContentMenu  // src: GUESS (confidence: medium) (vtable reset, member teardown, refcount releases)
// ContentMenu teardown: reset vtable, destroy members, release refcounted slots, call virtuals.
long long ContentMenu::Destruct() {
    SKD_FN(14056fc10);
    long long ret;  // src: GUESS (medium)
    *(void**)this = ContentMenu_vftable;
    ImageLoader_Destruct(((Struct_14056fac0_this*)this)->unk160);
    FreeBlockAndNull((void**)&this->defaultEmail);
    FreeBlockAndNull((void**)&this->password);
    FreeBlockAndNull((void**)&this->userName);
    FreeBlockAndNull((void**)&this->unk110);
    FreeBlockAndNull((void**)&this->unk100);
    BSTArray_ReleaseRefEntries(&this->images, 1);
    BSTArrayBase_dtor_e0ca0(&this->images.size);
    BSTArrayHeapAllocator_dtor(&this->images);
    if (this->eulaPageReadFlags.data != nullptr) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->eulaPageReadFlags);
        this->eulaPageReadFlags.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->eulaPageReadFlags.size);
    BSTArrayHeapAllocator_dtor(&this->eulaPageReadFlags);
    BSTArrayRecord0x40_Clear(&this->eulaPages[0], 1);
    BSTArrayBase_dtor_e0ca0(&this->unkC0[0]);
    BSTArrayHeapAllocator_dtor(&this->eulaPages[0]);
    // Each refcounted slot is released only when its flag bit 6 is set.
    if (((this->dataObjectType) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->dataObject, (char*)&this->dataObject, (int*)*(long long*)&this->unkA8);
        this->dataObject = nullptr;
    }
    if (((this->libraryArrayType) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->libraryArray, (char*)&this->libraryArray, (int*)*(long long*)&this->unk90);
        this->libraryArray = nullptr;
    }
    if (((this->loginScreenType) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->loginScreen, (char*)&this->loginScreen, (int*)*(long long*)&this->unk78);
        this->loginScreen = nullptr;
    }
    ret = (this->eventHandlerType) >> 6;
    if (((this->eventHandlerType) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->eventHandler, (char*)&this->eventHandler, (int*)*(long long*)&this->unk60);
        this->eventHandler = nullptr;
    }
    GFxMovieView* subObj = (GFxMovieView*)this->movieView;  // src: GUESS (medium)
    if (subObj)
        ret = ((long long (*)(void*))subObj->vtbl->Release)(subObj);
    Struct_14056fc10_base* base = (Struct_14056fc10_base*)&this->unk08;  // src: GUESS (medium)
    void* slot = base->unk38;  // src: GUESS (medium)
    if (slot) {
        ret = ((long long (*)(void*, char))(*(StdFunctionImpl_vtbl**)slot)->DeleteThis)(slot, slot != (void*)base);
        base->unk38 = 0;
    }
    return ret;  // src: GUESS (low)
}
