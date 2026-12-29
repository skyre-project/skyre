// IMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMenu.h
#include "types/GFxMovieView.h"
#include "types/BSUIScaleformData.h"
#include "types/MessageBoxMenu.h"
#include "types/UIMessage.h"
#include "types/UIMessageQueue.h"
#include <stdint.h>
#include "types/IMenu.h"
#include <intrin.h>
#include "mem_tag_scope_field64.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "types/InterfaceStrings.h"
#include "types/GFxStateBag.h"
#include "types/FxDelegate.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
// Struct_140963530_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140963530_unk20_el {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140963530_unk20_el) == 0x10, "Struct_140963530_unk20_el layout");
}

namespace {
// Struct_140963530_msg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140963530_msg {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    Struct_140963530_unk20_el* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned char _pad_40[0x8];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x4];
    bool unk4D;                         // 4D
    bool unk4E;                         // 4E
    bool unk4F;                         // 4F
};
static_assert(sizeof(Struct_140963530_msg) == 0x50, "Struct_140963530_msg layout");
}
namespace {
struct Provider;
}
extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f3b0[];
extern "C" char vtbl_14196f548[];
extern "C" char vtbl_14196f5d8[];
extern "C" char DAT_141b58020[];
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143204b30;
extern "C" unsigned char DAT_1432583d8[];
extern "C" void** DAT_143258408;
extern "C" unsigned int DAT_143258418;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long ReleaseGFxValueArray(char* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" void MessageBoxMenu_RemoveMessageFromQueue(void* self, void* message);  // 140963410
struct GFxValue;
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, GFxValue* t, int* p);  // 140cf6890
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a9a1f0[];
extern "C" char vtbl_141973850[];
extern "C" void RefCountImpl_Release(void*) throw(...);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void*) throw(...);  // 140cf3100
namespace {
struct Value {
    void* obj;
    int type;
    double num;
    ~Value() {
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(obj, (GFxValue*)this, (int*)(*(unsigned long long*)&num));
    }
};
}
extern "C" void crt_global_delete() throw(...);  // 141177a80
extern "C" char DAT_141a9a1f0[];
extern "C" char DAT_141973850[];
struct FxDelegate;
namespace {
// Struct_14116f2a0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14116f2a0_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14116f2a0_unk10) == 0x18, "Struct_14116f2a0_unk10 layout");
}
// Opaque_14116f2a0_rawMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14116f2a0_rawMem;
extern "C" void* FxDelegate_ctor(void*);  // 14117a900
extern "C" long long FxDelegate_RegisterHandler(FxDelegate*, void*);  // 14117a940
extern "C" long long sub_14117b8c0(void*);
namespace {
struct TagScope_14116f2a0 {
    unsigned old;
    TagScope_14116f2a0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    ~TagScope_14116f2a0() { core1_tlsAllocTag = old; }
};
}

// sub_14116ed40  name: IMenu::IMenu  // src: GUESS (confidence: high) (stores base vtable then derived vtable, initializes fields; all callers are menu constructors/Create)
// sub_14116ed40: IMenu constructor
IMenu* IMenu::Construct() {
    SKD_FN(14116ed40);
    (*(void**)this) = vtbl_1418ef390;
    // barrier keeps the two vtable stores ordered (base vtable, then derived)
    _ReadWriteBarrier();
    (*(void**)this) = vtbl_141a9a1f0;
    this->_refCount = 1;
    this->uiMovie = nullptr;
    this->menuFlags = 0;
    this->depthPriority = 3;
    this->inputContext = 0x13;
    this->fxDelegate = nullptr;
    return this;
}

// sub_14116ed80  name: IMenu::~IMenu  // src: GUESS (confidence: high) (Sets vtable, releases +0x28 object and movie view at +0x10, then chains to base dtor; 59 callers are)
// sub_14116ed80 -- IMenu dtor body: drop the held object (+0x28) and the movie view (+0x10, vslot
// 0x228), then chain to the FxDelegateHandler base dtor.
void IMenu::Destruct() {
    SKD_FN(14116ed80);
    ((void**)this)[0] = vtbl_141a9a1f0;
    try {
        if (this->fxDelegate) RefCountImpl_Release(this->fxDelegate);
        if (this->uiMovie) ((GFxMovieView*)this->uiMovie)->vtbl->Release((GFxMovieView*)this->uiMovie);
    } catch (...) { throw; }
    ((void**)this)[0] = vtbl_141973850;
    GRefCountImplCore_dtor_f3100(this);
}

// sub_14116ede0  name: IMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: virtual UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message))
// sub_14116ede0: validate a2->count==6 and both pointer chains, dispatch vfunc+0x168 on a1->p->..., return 0 else 2.
__int64 IMenu::ProcessMessage(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(14116ede0);
    // Reject messages without the expected count field (6).
    if (message->type != 6)
        return 2;
    char* movie = (char*)this->uiMovie;  // src: GUESS (medium)
    if (!movie)
        return 2;
    char* payload = (char*)message->data;  // src: GUESS (low)
    if (!payload)
        return 2;
    ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)movie)->HandleEvent)(movie, ((BSUIScaleformData*)payload)->scaleformEvent);
    return 0;
}

// sub_14116ee30  name: IMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: virtual void AdvanceMovie(float a_interval, std::uint32_t a_currentTime))
// sub_14116ee30: fetch the "CurrentTime" member of the owned movie object into a local value,
// then call its virtual +0x128 with the time argument; the local value releases itself
// (sub_140cf6890) at scope exit if its managed flag (bit 6) is set.
void IMenu::AdvanceMovie(float interval /* src: GUESS (high) */, unsigned currentTime /* src: GUESS (high) */) {
    SKD_FN(14116ee30);
    void* movie = this->uiMovie;  // src: GUESS (medium) GFxMovieView*, no header
    if (movie) {
        Value value;  // src: GUESS (medium) GFxValue local
        value.obj = 0;
        value.type = 3;
        value.num = currentTime;
        ((void (*)(void*, const char*, Value*, int))(*(const GFxMovieView_vtbl**)movie)->SetVariable)(movie, "CurrentTime", &value, 0);
        void* movieAfter = this->uiMovie;  // src: GUESS (medium) reloaded after the call
        ((GFxMovieView*)movieAfter)->vtbl->Advance((GFxMovieView*)movieAfter, interval, 2);
    }
}

namespace {
struct ScaleformHeapDeleteMenu {
    static void operator delete(void* menu) { GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, menu); }
};
struct GlobalSizedDeleteMenu {
    static void operator delete(void* menu, size_t size) { ((void (*)(void*, unsigned))crt_global_delete)(menu, (unsigned)size); }
};
// FxDelegateHandler, the counted base of a menu; src: SHAPE
struct MenuHandlerPart {
    void* vtbl;                    // 00
    ~MenuHandlerPart() {
        vtbl = FxDelegateHandler_vftable;
        GRefCountImplCore_dtor_f3100(this);
    }
};
struct MovieViewPointer {
    void* view;
    ~MovieViewPointer() {
        if (view)
            (*(void (**)(void*))(*(char**)view + 0x228))(view);
    }
};
struct DelegatePointer {
    FxDelegate* delegate;
    ~DelegatePointer() {
        if (delegate)
            RefCountImpl_Release(delegate);
    }
};
struct MenuPart : MenuHandlerPart {
    unsigned long long unk08;      // 08
    MovieViewPointer uiMovie;      // 10
    unsigned char _pad_18[0x10];
    DelegatePointer fxDelegate;    // 28
    ~MenuPart() { vtbl = IMenu_vftable; }
};
}

// sub_14116f370  name: IMenu::~IMenu  // src: COMMONLIB (vtable slot 0x0: ~IMenu() override = default)
// IMenu/FxDelegateHandler scalar-deleting-style dtor (sub_14116f370)
// body: MUDCRAB (skyrim/interface/IMenu_116f370.cpp)
IMenu* IMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14116f370);
    ((MenuPart*)this)->~MenuPart();
    if (flags & 1) {
        if (!(flags & 4))
            ScaleformHeapDeleteMenu::operator delete(this);
        else
            GlobalSizedDeleteMenu::operator delete(this, 0x30);
    }
    return this;
}

// sub_14116f2a0  name: IMenu::RegisterDelegate  // src: LE_MAP (?RegisterDelegate@IMenu@@IAEXAAVGFxMovieView@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 9.6)
// sub_14116f2a0 -- under alloc tag 0x46: allocate a 0x20-byte helper object (sub_14117a900), swap it into a1+0x28 (releasing
// the old one), initialise it (sub_14117a940), notify a2's sub-object (a2+0x10, vslot 0x10, code 9), then return
// sub_14117b8c0(a2).
long long IMenu::RegisterDelegate(GFxMovieRoot* ctx /* src: GUESS (low) */) {
    SKD_FN(14116f2a0);
    TagScope_14116f2a0 ts(0x46);
    void* heap = (*(void**)&GMemory_pGlobalHeap);  // src: GUESS (medium) allocator global
    Opaque_14116f2a0_rawMem* rawMem = (Opaque_14116f2a0_rawMem*)((void* (*)(void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)heap)->Alloc_A)(heap, 0x20, 0);  // src: GUESS (medium) allocation result
    FxDelegate* helperObj;  // src: GUESS (medium) new helper, or null if allocation failed
    if (rawMem)
        helperObj = (FxDelegate*)FxDelegate_ctor(rawMem);
    else
        helperObj = 0;
    FxDelegate* oldDelegate = this->fxDelegate;  // src: GUESS (low)
    if (oldDelegate)
        RefCountImpl_Release(oldDelegate);  // src: GUESS (low)
    this->fxDelegate = helperObj;
    FxDelegate_RegisterHandler(helperObj, this);
    ((void (*)(void*, unsigned, void*))(*(const GFxStateBag_vtbl**)(&ctx->unk10))->SetState)(&ctx->unk10, 9, this->fxDelegate);
    return sub_14117b8c0(ctx);
}

// sub_14057b470  name: IMenu::PostDisplay  // src: GUESS (confidence: high) (by vtable slot: slot 0x6 of IMenu; 12 of 12 other functions in this slot, and Fallout 4's class declares it; against LE's vtable: DisplayMovie; LE: DisplayMovie)
// locals: src: GUESS (confidence: medium) (named from their use)
void IMenu::PostDisplay() {
    SKD_FN(14057b470);
    IMenu* a = (IMenu*)this;
    char* movie = (char*)a->uiMovie;
    if ((unsigned long long)(unsigned long long)(movie) == 0) {
        return;
    }
    char* vtable = *(char**)(movie);
    ((void (*)(char*))((const GFxMovieView_vtbl*)vtable)->Display)(movie);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}
