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
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14056fc10_base) == 0x40, "Struct_14056fc10_base layout");
}
extern "C" char DAT_1418eec08[];
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" void ImageLoader_Construct(char* a) throw(...);  // 140576720
extern "C" void ContentMenu_ResetLogin(char* a) throw(...);  // 140572ee0
extern "C" void ImageLoader_Destruct(void* p);  // 1405767b0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_ReleaseRefEntries(void* p, char b);  // 140575d80
extern "C" void BSTArrayRecord0x40_Clear(void* p, char b);  // 140575e30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
// a movie value: a managed one holds a reference on its object
struct MovieValue_14056fac0 {
    void* object;
    unsigned type;
    unsigned long long data;
    __forceinline MovieValue_14056fac0() : object(0), type(0) {}
    __forceinline ~MovieValue_14056fac0() {
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(object, (char*)&object, (int*)data);
    }
};
struct Block_14056fac0 {
    void* data;
    unsigned count;
    __forceinline Block_14056fac0() : data(0), count(0) {}
    __forceinline ~Block_14056fac0() { FreeBlockAndNull(&data); }
};
struct ArrayStorage_14056fac0 {
    unsigned char bytes[0x10];
    __forceinline ArrayStorage_14056fac0() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayStorage_14056fac0() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize_14056fac0 {
    unsigned long long size;
    __forceinline ArraySize_14056fac0() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArraySize_14056fac0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array_14056fac0 : ArrayStorage_14056fac0, ArraySize_14056fac0 {
    __forceinline Array_14056fac0() {}
};
struct Loader_14056fac0 {
    unsigned char bytes[8];
    __forceinline Loader_14056fac0() { ImageLoader_Construct((char*)this); }
    __forceinline ~Loader_14056fac0() { ImageLoader_Destruct(this); }
};
struct Flags_14056fac0 {
    unsigned char bytes[4];
    __forceinline Flags_14056fac0() { *(__unaligned unsigned*)bytes = 0; }
};
struct MenuBase_14056fac0 {
    void* vtbl;
    __forceinline MenuBase_14056fac0() { vtbl = ContentMenu_vftable; }
    __forceinline ~MenuBase_14056fac0() {}
};
struct Menu_14056fac0 : MenuBase_14056fac0 {
    unsigned char unk08[0x38];
    void* unk40;
    void* movieView;
    MovieValue_14056fac0 eventHandler;   // 50
    MovieValue_14056fac0 loginScreen;    // 68
    MovieValue_14056fac0 libraryArray;   // 80
    MovieValue_14056fac0 dataObject;     // 98
    Array_14056fac0 eulaPages;           // B0
    Array_14056fac0 eulaPageReadFlags;   // C8
    Array_14056fac0 images;              // E0
    unsigned short unkF8;                // F8
    unsigned char unkFA;
    Flags_14056fac0 unkFB;               // FB
    unsigned char unkFF;                 // FF
    Block_14056fac0 pair100;             // 100
    Block_14056fac0 pair110;             // 110
    unsigned unk120;                     // 120
    Block_14056fac0 userName;            // 128
    Block_14056fac0 password;            // 138
    Block_14056fac0 defaultEmail;        // 148
    unsigned long long unk158;
    Loader_14056fac0 loader;             // 160
    __forceinline Menu_14056fac0() : unk40(0), movieView(0), unkF8(0), unkFF(0), unk120(0) {
        ContentMenu_ResetLogin((char*)this);
    }
};
}

// body: MUDCRAB (skyrim/ui/ContentMenu_56fac0.cpp)
// sub_14056fac0  name: ContentMenu::ContentMenu  // src: GUESS (confidence: low) (ctor: vtable store, field zeroing, member ctors, returns this)
// ContentMenu-like object constructor (sub_14056fac0): vtable + field init + member ctors, returns this.
ContentMenu* ContentMenu::Construct() {
    SKD_FN(14056fac0);
    ((Menu_14056fac0*)this)->Menu_14056fac0::Menu_14056fac0();
    return this;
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
    void* slot = base->callback;  // src: GUESS (medium)
    if (slot) {
        ret = ((long long (*)(void*, char))(*(StdFunctionImpl_vtbl**)slot)->DeleteThis)(slot, slot != (void*)base);
        base->callback = 0;
    }
    return ret;  // src: GUESS (low)
}
