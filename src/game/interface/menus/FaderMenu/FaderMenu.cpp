// FaderMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FaderMenu.h
#include "types/GFxMovieView.h"
#include "polymorphic_object.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/FaderMenu.h"
#include <windows.h>
#include <intrin.h>
#include "types/IMenu.h"
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "types/FaderData.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
struct TaggedRef {
    unsigned char _pad_0[0x8];
    long refCount;
};  // 08; src: SHAPE
}

namespace {
// Struct_14092be70_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092be70_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14092be70_refObj) == 0x10, "Struct_14092be70_refObj layout");
}

namespace {
// Struct_14092c4a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092c4a0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14092c4a0_refObj) == 0x10, "Struct_14092c4a0_refObj layout");
}

namespace {
// Struct_14092c4f0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092c4f0_rc {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14092c4f0_rc) == 0x10, "Struct_14092c4f0_rc layout");
}

// Opaque_14092bfb0_taggedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092bfb0_taggedRef;
extern "C" char DAT_141974c00[];
extern "C" char DAT_141974c48[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void IMenu_AdvanceMovie(IMenu* self, double t, unsigned currentTime);  // 14116ee30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" float DAT_14327560c;
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    double NValue;

    __forceinline GFxValue(double v) : pObjectInterface(0), Type(3), NValue(v) {}
    __forceinline ~GFxValue() {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, *(int**)&NValue);
        }
    }
};

}
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void FaderMenu_FadeDone(char* self);  // 14092c020
extern "C" char DAT_141974a38[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void crt_global_delete(void*, unsigned long long size);  // 141177a80
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_14092bdf0  name: FaderMenu::FaderMenu  // src: EXE (RTTI FaderMenu; constructor stores vtbl_141974c00)
// FaderMenu::FaderMenu(this) - base ctor, vtable set, register with menu manager, returns this
FaderMenu* FaderMenu::Construct() {
    SKD_FN(14092bdf0);
    FaderMenu* self = this;
    self->IMenu::Construct();
    *(void**)self = FaderMenu_vftable;  // install FaderMenu vtable
    self->fadeCallback = 0;
    *(unsigned short*)&self->isActive = 0;
    BSScaleformManager_pInstance->LoadMovie(self, &self->uiMovie, str_FaderMenu, 2, 0.0f);  // register/load movie
    self->menuFlags = 0x8802;  // menu flags
    return self;
}

// sub_14092be70  name: FaderMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
int FaderMenu::ProcessMessage(UIMessage* message /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(14092be70);
    int state = message->type;  // src: GUESS (medium)
    if (state == 0) {
        FaderData* data = (FaderData*)(*(void**)&message->data);  // src: GUESS (low)
        if (data && (*(char*)&this->menuFlags & 0x40)) {
            this->InitFade(data, false);
            return 0;
        }
        return 2;
    }
    if (state == 1) {
        FaderData* data = (FaderData*)(*(void**)&message->data);  // src: GUESS (low)
        if (data && !this->isActive) {
            this->InitFade(data, true);
            return 0;
        }
        return 2;
    }
    if (state != 3)
        return 2;
    // state 3 (hide): clear the flag and drop the held reference
    this->isActive = false;
    Struct_14092be70_refObj* refObj = (Struct_14092be70_refObj*)this->fadeCallback;  // src: GUESS (low)
    if (refObj) {
        this->fadeCallback = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    return 0;
}

// sub_14092bf20  name: FaderMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
void FaderMenu::AdvanceMovie(double interval /* src: GUESS (medium) */, unsigned currentTime /* src: GUESS (medium) */) {
    SKD_FN(14092bf20);
    FaderMenu* self = this;
    IMenu_AdvanceMovie(self, interval, currentTime);
    if (self->isActive) {
        GFxValue val((double)g_TweenMenuCameraState_Update_float);  // src: GUESS (low)
        void* view = self->uiMovie;  // src: GUESS (medium) (GFxMovieView from the uiMovie field)
        ((GFxMovieView*)view)->vtbl->Invoke((GFxMovieView*)view, "mc_FaderMenu.updateFade", nullptr, &val, 1);
    }
}

// sub_14092bfb0  name: FaderMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_14092bfb0: query via vtable+8 into a tagged ref, drop refcount, call global vtbl+0x60 on last release
long long FaderMenu::Accept_14092bfb0(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (high) */) {
    SKD_FN(14092bfb0);
    try {
        Opaque_14092bfb0_taggedRef* taggedRef;  // src: GUESS (medium)
        GString_ctor_fc860((void**)&taggedRef, str_FadeDone);
        // processor is the CallbackProcessor; vtable+8 fills taggedRef with a tagged pointer
        processor->Process(&taggedRef, (void*)FaderMenu_FadeDone);
        // low 2 bits are tag bits; the refcount lives at +8 of the untagged object
        long refCountBefore = _InterlockedExchangeAdd((volatile long*)&((TaggedRef*)((unsigned long long)taggedRef & ~3ULL))->refCount, -1);  // src: GUESS (medium)
        if (refCountBefore == 1) {
            // last reference released: hand the object to the global handler
            GMemoryHeap* handler = GMemory_pGlobalHeap;  // src: GUESS (low)
            return ((long long (*)(void*, void*))handler->vtbl->Free)(handler, (void*)((unsigned long long)taggedRef & ~3ULL));
        }
        return refCountBefore;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14092c4a0  name: FaderMenu::~FaderMenu  // src: EXE (RTTI FaderMenu; destructor stores vtbl_141974c00)
void FaderMenu::Destruct() {
    SKD_FN(14092c4a0);
    void** self = (void**)this;
    *self = FaderMenu_vftable;
    Struct_14092c4a0_refObj* refObj = (Struct_14092c4a0_refObj*)self[6];  // src: GUESS (medium) member at +0x30, refcounted object
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    IMenu_dtor_6ed80(self);
}

// sub_14092c4f0  name: FaderMenu::~FaderMenu  // src: COMMONLIB (vtable slot 0x0: virtual ~FaderMenu())
FaderMenu* FaderMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14092c4f0);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = FaderMenu_vftable;
    // retail: mov rcx,[rcx+0x30]; lock xadd [rcx+0x8] -- the count is the dword at +8 (was `long* rc; rc + 1` = +4,
    // cellfix4: atomic_audit --offsets)
    Struct_14092c4f0_rc* rc = (Struct_14092c4f0_rc*)((FaderMenu*)self)->fadeCallback;  // src: GUESS (medium) refcounted object at +0x30
    if (rc) {
        if (_InterlockedExchangeAdd((volatile long*)&rc->refCount, -1) == 1) {
            ((PolymorphicObject*)rc)->DeletingDtor(1);
        }
    }
    IMenu_dtor_6ed80(self);
    // bit 0 of flags requests freeing self
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void** mm = (void**)GMemory_pGlobalHeap;  // src: GUESS (medium) global manager, freed via vtable +0x60
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self);
            return (FaderMenu*)self;
        }
        crt_global_delete(self, 0x40);  // retail mov edx,0x40 (sized delete)
    }
    return (FaderMenu*)self;
}

// sub_14092c590  name: FaderMenu::FaderMenu  // src: FO4_PDB (??0FaderMenu@@QEAA@AEBVUIMessage@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.7 above the next one)
// Allocates and initialises a FaderMenu (0x40 bytes) under a TLS tag guard; returns it or null.
FaderMenu* FaderMenu::Construct_14092c590() {
    SKD_FN(14092c590);
    TagScope tagScope(0x46);  // src: GUESS (medium) (RAII guard that sets the alloc tag for this call)
    FaderMenu* rawAlloc = (FaderMenu*)((void* (*)(void*, unsigned int, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x40, 0);  // src: GUESS (medium) (raw allocator vtable call, size 0x40)
    FaderMenu* faderMenu = rawAlloc;  // src: GUESS (medium) (the allocated FaderMenu instance)
    if (faderMenu) {
        faderMenu->IMenu::Construct();  // src: GUESS (low) (base-class init of the menu object)
        *(void**)faderMenu = FaderMenu_vftable;
        faderMenu->fadeCallback = 0;
        *(unsigned short*)&faderMenu->isActive = 0;
        BSScaleformManager_pInstance->LoadMovie(faderMenu, &faderMenu->uiMovie, str_FaderMenu, 2, 0.0f);  // BSScaleformManager::LoadMovie (src: GUESS (low))
        faderMenu->menuFlags = 0x8802;
        return faderMenu;  // src: GUESS (low) (returns the initialised menu)
    }
    return nullptr;
}
