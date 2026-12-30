// TweenMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TweenMenu.h
#include "types/GFxMovieView.h"
#include "types/GMemoryHeap.h"
#include "types/PlayerCamera.h"
#include "types/IMenu.h"
#include <windows.h>
#include "types/TweenMenu.h"
#include "skd_ints.h"
#include "types/BSScaleformManager.h"
#include <stdint.h>
#include <new>
#include "types/HUDData.h"
#include "types/UIMessage.h"
#include "types/UIBlurManager.h"
#include "types/UIMessageQueue.h"
#include "types/UserEvents.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveLoadManager.h"
#include "types/PlayerCharacter.h"
#include <stddef.h>

namespace {
// Struct_GFxTempStr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxTempStr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140987c00_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140987c00_base {
    unsigned char _pad_0[0x8];
    char* modelPath;  // 08  src: GUESS (medium)
};
}
struct UIBlurManager;
extern "C" char DAT_1419818b8[];
extern "C" char DAT_141981910[];
extern "C" UIBlurManager* DAT_143230018;
extern "C" void SendHUDMessage_PopHUDMode(const void* a);  // 1409350a0
extern "C" void UIBlurManager_DecrementBlurCount(void* a);  // 14098caa0
extern "C" void sub_140988ea0(void* self);
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void** DAT_143275ae0;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char vtbl_1419818b8[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void* IMenu_ctor(void* self);  // 14116ed40
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void dtor_14116edb0(void* self);
extern "C" void dtor_140ce0cc0(void* self);
extern "C" void dtor_140988780(void* self);
namespace {
struct BaseIMenu {
    void* vptr;
    char pad[0x28];
    __forceinline BaseIMenu() { IMenu_ctor(this); }
    __forceinline ~BaseIMenu() { dtor_14116edb0(this); }
};

struct HeapAlloc {
    char data[0x10];
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~HeapAlloc() { dtor_140ce0cc0(this); }
};

struct ArrayBase {
    char data[0x08];
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
};

struct AllocFunctor {
    void* vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vptr = vtbl_1417e1408; }
};

struct SubArray : HeapAlloc, ArrayBase {
    void* unk48;
    __forceinline SubArray() {
        {
            AllocFunctor func((HeapAlloc*)this);
            BSTArrayBase_InitialReserve((ArrayBase*)this, (void***)&func, 3, 0x10);
        }
        unk48 = nullptr;
    }
    __forceinline ~SubArray() { dtor_140988780(this); }
};

struct TweenMenu_140987ac0 : BaseIMenu {
    SubArray arr;
    __forceinline TweenMenu_140987ac0() {
        vptr = vtbl_1419818b8;
    }
};
}
namespace {
// Struct_140987c00_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140987c00_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_140987c00_DAT_1431a5720) == 0x24, "Struct_140987c00_DAT_1431a5720 layout");
}
namespace {
// Struct_140987c00_arrBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140987c00_arrBase_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140987c00_arrBase_2) == 0x14, "Struct_140987c00_arrBase_2 layout");
}
namespace {
// Struct_140987c00_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140987c00_data {
    unsigned char _pad_0[0x18];
    void* eventName;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140987c00_data) == 0x20, "Struct_140987c00_data layout");
}
namespace {
// Struct_140987c00_ev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140987c00_ev {
    unsigned char _pad_0[0x10];
    void* userEvent;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140987c00_ev) == 0x18, "Struct_140987c00_ev layout");
}
namespace {
// Struct_140987c00_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140987c00_arrBase {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140987c00_arrBase) == 0xC, "Struct_140987c00_arrBase layout");
}
// Opaque_140987c00_id: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140987c00_id;
namespace {
// Struct_140987c00_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140987c00_elem {
    void* model;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140987c00_elem) == 0x10, "Struct_140987c00_elem layout");
}
namespace {
struct Provider;
struct IAllocatorFunctor;
}
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void TaskQueueInterface_QueueMenuTextureDegrade(char* self, int a2, int a3);  // 140669250
extern "C" long long PlayerCamera_StartTweenMenuMode(char* self);  // 1408f9910
extern "C" void sub_1408f99c0(char* a, __int64 aw2);
extern "C" char PlayerCamera_StopTweenMenuMode(char* self);  // 1408f9a00
extern "C" float PlayerCamera_ResetFOVToDefaults(char* a);  // 1408fb210
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" HUDData* HUDMenu_PrepHudForHide();  // 140935550
extern "C" void sub_14095f6f0(char* a, char* b, char* c);
extern "C" void sub_14095f710(char* a, float b, float c);
extern "C" void TweenMenu_StartMenuOpenAnim(IMenu* self);  // 140988710
extern "C" void sub_140988b40(TweenMenu* self);
extern "C" void TweenMenu_OpenHighlightedMenu(TweenMenu* self, int action);  // 140988ba0
extern "C" void UIMessageQueue_PostIntMessage_8df90(void* src, int type, int* value);  // 14098df90
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void EmptyFunction_66fe0(char* a1, unsigned char a2);  // 140a66fe0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" __int64 IMenu_ProcessMessage(IMenu* self, UIMessage* message);  // 14116ede0
extern "C" int Menu_CenterCursorAndHide(char* self);  // 14117a120
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* vtbl_14196f560[];
extern "C" char* DAT_1420bb920[];
extern "C" float DAT_1420bba70;
extern "C" float DAT_1420bba88;
extern "C" char DAT_1420bbab0[];
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_1431dfd78;
extern "C" UserEvents* DAT_1432048d0;
extern "C" char* DAT_143210e38;
extern "C" char* DAT_1432113e8;
extern "C" int DAT_143230774;
extern "C" char* DAT_143242650;
namespace {

struct GFxValueElem {
    char pad[0x18];
    __forceinline GFxValueElem() { GFxValue_ctor_75550(pad); }
    __forceinline ~GFxValueElem() { GFxValue_Release(pad); }
};

struct FxResponseArgs0 {
    void* vtbl;
    GFxValueElem vals[1];
    unsigned int idx;
    unsigned int pad;
    __forceinline FxResponseArgs0() : vtbl(vtbl_14196f560), idx(1) {}
    __forceinline ~FxResponseArgs0() {}
};

struct AllocFunctor_140987c00 {
    void* vtbl;
    void* array;
    __forceinline AllocFunctor_140987c00(void* a) : vtbl(((void**)vtbl_1417e16e8)), array(a) {}
    __forceinline ~AllocFunctor_140987c00() { vtbl = ((void**)vtbl_1417e1408); }
};

struct RectData {
    int a;
    int b;
    unsigned char c;
    int d;
    short e;
};

struct ShaderPropDesc {
    int a;
    int b;
    int c;
};

}
extern "C" void* GString_ctor_fc860(void* out, const char* str);  // 140cfc860
extern "C" void TweenMenu_GFxCallback_StartAction();  // 140988440
extern "C" void sub_140988460();
extern "C" void sub_140988480();
extern "C" void UIMessageQueue_AddMessage_On_884a0();  // 1409884a0
extern "C" void TweenMenu_OpenAnimFinished();  // 1409884d0
extern "C" char str_141981920[];
extern "C" char str_141981938[];
extern "C" char str_141981948[];
extern "C" char str_14196f4b0[];
extern "C" char str_141981958[];
namespace {

struct GFxTempStr {
    uintptr_t ptr;

    __forceinline GFxTempStr(const char* s) {
        GString_ctor_fc860(&ptr, s);
    }

    __forceinline ~GFxTempStr() {
        uintptr_t p = ptr & ~uintptr_t(3);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((Struct_GFxTempStr_p*)p)->unk08[0]), -1) == 1) {
            void* heap = (*(void**)&GMemory_pGlobalHeap);
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)p);
        }
    }
};

struct HandlerReg {
    virtual void vfunc0();
    virtual void Register(const GFxTempStr& name, void (*fn)());
};

}
struct BGSSaveLoadManager;
struct MemoryManager;
extern "C" void sub_140665f80();
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BGSSaveLoadRequest_ctor(void* p, unsigned int flags, int arg);  // 140632b30
extern "C" void BGSSaveLoadManager_QueueRequest(BGSSaveLoadManager* dst, void* src);  // 1406259e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_1420bbaa0;
extern "C" char DAT_143258ab0;
extern "C" BGSSaveLoadManager* DAT_143223e60;
namespace {
struct RefGuard {
    long long h;
    __forceinline ~RefGuard() {
        if (h) {
            if (_InterlockedExchangeAdd((volatile long*)(h + 8), -1) == 1)
                ((PolymorphicObject*)h)->DeletingDtor(1);
        }
    }
};
}
struct Provider_140988710;
extern "C" int Calendar_GetTimeDateString(long long* self, char* buffer, unsigned bufSize, char withEraTail);  // 140646170
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0
extern "C" long long CharacterProgression_GetLevelInfo(void* self, void* outValue, void* outFloat);  // 14078dc60
extern "C" bool CharacterProgression_IsReadyToLevelUp(void* a1);  // 14078e250
extern "C" bool IsSurvivalModeEnabled();  // 1409924d0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" char vtbl_14196f5f0[];
extern "C" float DAT_141b5bf14;
extern "C" long long* DAT_1421a05d0;
extern "C" PlayerCharacter* DAT_143230778;
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        bool BValue;
        const char* pString;
        uint64_t DataAux;
    };

    GFxValue() {
        ((void* (*)(void* self))GFxValue_ctor_75550)(this);
    }
    ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    __forceinline GFxValue(bool v) : pObjectInterface(nullptr), Type(2) {
        BValue = v;
    }
    __forceinline GFxValue(const char* v) : pObjectInterface(nullptr), Type(4) {
        pString = v;
    }
    __forceinline GFxValue(double v) : pObjectInterface(nullptr), Type(3) {
        NValue = v;
    }

    __forceinline void Clear() {
        if (Type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, (int*)DataAux);
            pObjectInterface = nullptr;
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& src) {
        if (this != &src) {
            Clear();
            Type = src.Type;
            DataAux = src.DataAux;
            if (src.Type & 0x40) {
                pObjectInterface = src.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, this, (int*)DataAux);
            }
        }
        return *this;
    }
};

struct TempGFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        bool BValue;
        const char* pString;
        uint64_t DataAux;
    };

    __forceinline TempGFxValue(bool v) : pObjectInterface(nullptr), Type(2) {
        BValue = v;
    }
    __forceinline TempGFxValue(const char* v) : pObjectInterface(nullptr), Type(4) {
        pString = v;
    }
    __forceinline TempGFxValue(double v) : pObjectInterface(nullptr), Type(3) {
        NValue = v;
    }
    __forceinline ~TempGFxValue() {
        if (Type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, (int*)DataAux);
        }
    }
};

struct FxResponseArgs4 {
    void* vftable;
    GFxValue args[5];
    unsigned int index;
    unsigned int pad8C;

    __forceinline FxResponseArgs4() : vftable(vtbl_14196f5f0), index(1) {}
    __forceinline ~FxResponseArgs4() {}

    __forceinline void Add(const TempGFxValue& v) {
        if (index <= 4) {
            args[index++] = *(const GFxValue*)&v;
        }
    }
};

}
struct GFxValue_140988ba0;
namespace {
// Struct_140988ba0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140988ba0_node {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140988ba0_node) == 0x10, "Struct_140988ba0_node layout");
}
namespace {

struct ValueArrayHolder {
    char data[0x18];
    __forceinline ValueArrayHolder();
    __forceinline ~ValueArrayHolder();
};

struct Provider_140988ba0 {
    void* vftable;
    ValueArrayHolder values;
    int count;

    __forceinline Provider_140988ba0();
    __forceinline ~Provider_140988ba0() {}
};

}
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" long long ShowFaderMenu(char a1, char a2, float a3, char a4, float a5);  // 14098dd00
// 1415a7fc4
namespace {

__forceinline ValueArrayHolder::ValueArrayHolder() {
    EHVectorConstructorIterator(data, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
}

__forceinline ValueArrayHolder::~ValueArrayHolder() {
    CRT_EHVectorDestructorIterator(data, 0x18, 1, (void (*)(void*))GFxValue_Release);
}

__forceinline Provider_140988ba0::Provider_140988ba0() : vftable(((char*)vtbl_14196f560)), values(), count(1) {}

}
struct MenuControls;

// sub_140987ba0  name: TweenMenu::~TweenMenu  // src: LE_MAP (??1TweenMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 8.0)
void TweenMenu::Destruct() {
    SKD_FN(140987ba0);
    (*(void**)this) = TweenMenu_vftable;
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    SendHUDMessage_PopHUDMode(str_TweenMode);
    sub_140988ea0(&this->perkData);
    ((IMenu*)this)->Destruct();
}

// sub_140988250  name: TweenMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_140988250: if (a1->+0x10) { sub_1408f8680(DAT_1431a5478); return a1->+0x10->vfunc[0x130](); } return <uninit>
long long TweenMenu::PostDisplay_140988250() {
    SKD_FN(140988250);
    s64 ret;  // src: GUESS (low) (uninitialised on the fall-through path)
    if (this->uiMovie) {
        PlayerCamera_pInstance->PlayerCamera::Update();
        void* movie = this->uiMovie;  // src: GUESS (medium) (GFxMovieView, slot 0x130 is called on it)
        return ((long long (*)(void*))(*(const GFxMovieView_vtbl**)movie)->Display)(movie);
    }
    return ret;  // src: GUESS (low)
}

// sub_140988f20  name: TweenMenu::~TweenMenu  // src: COMMONLIB (vtable slot 0x0: ~TweenMenu() override)
// sub_140988f20: TweenMenu ctor (vtable store, init calls, flag-driven tail); returns this.
TweenMenu* TweenMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140988f20);
    (*(void**)this) = TweenMenu_vftable;
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    SendHUDMessage_PopHUDMode(str_TweenMode);
    sub_140988ea0(&this->perkData);
    ((IMenu*)this)->Destruct();
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void** obj = GMemory_pGlobalHeap;  // src: GUESS (low)
            // slot 0x60 (index 12) is not in TweenMenu_vtbl; called through the global's vtable
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, this);
            return this;
        }
        crt_global_delete(this, 0x50);
    }
    return this;
}

// sub_140987ac0  name: TweenMenu::TweenMenu  // src: LE_MAP (??0TweenMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 7.1)
// sub_140987ac0: TweenMenu constructor
IMenu* TweenMenu::Construct_140987ac0() {
    SKD_FN(140987ac0);
    IMenu* self = (IMenu*)this;
    __assume(self != nullptr);
    new ((char*)self) TweenMenu_140987ac0();
    // +0x1C: menu flags
    self->menuFlags = 0xCC01;
    // +0x10: uiMovie, loaded via BSScaleformManager::LoadMovie (sub_14116fda0)
    BSScaleformManager_pInstance->LoadMovie(self, &self->uiMovie, "TweenMenu", 2, 0.0f);
    // +0x20: input context
    self->inputContext = 1;
    // +0x18: depth priority
    self->depthPriority = 0;
    return self;
}

// sub_140987c00  name: TweenMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_140987c00: TweenMenu::ProcessMessage (IMenu vfunc)
__int64 TweenMenu::ProcessMessage(UIMessage* uiMessage /* src: GUESS (medium) */) {
    SKD_FN(140987c00);
    TweenMenu* const self_ = this;
    unsigned int res = 0;
    int msgType = uiMessage->type;
    if (msgType == 0) {
        if (*(void**)uiMessage == ((void*)g_pInterfaceStrings->tweenMenu.data)) {
            TweenMenu_StartMenuOpenAnim(this);
            if (g_pUIBlurManager->blurCount <= 0) {
                g_pUIBlurManager->IncrementBlurCount();
            }
            sub_140988b40(this);
            EmptyFunction_66fe0(g_MainInitializeAfterDataLoad_ptr, 1);
        } else {
            return 2;
        }
    } else if (msgType == 1) {
        if (((Struct_140987c00_DAT_1431a5720*)VATS_pInstance)->mode != 0) {
            return 1;
        }
        PlayerCamera_StartTweenMenuMode((*(char**)&PlayerCamera_pInstance));
        SendHUDMessage_PushHUDMode("TweenMode");
        HUDMenu_PrepHudForHide();
        g_pUIBlurManager->IncrementBlurCount();
        TaskQueueInterface_QueueMenuTextureDegrade(TaskQueueInterface_pInstance, 4, 0xA00000);
        Struct_140987c00_arrBase* arrBase = (Struct_140987c00_arrBase*)&this->perkData;
        char** names = g_pszInterfaceINTPerkSkydomeNif;
        for (s64 i = 3; i != 0; --i, ++names) {
            char* name = *names;
            unsigned int idx;
            {
                AllocFunctor_140987c00 fn(((char*)arrBase));
                idx = BSTArrayBase_AddUninitialized(&((Struct_140987c00_arrBase_2*)arrBase)->count, reinterpret_cast<IAllocatorFunctor*>(&fn), arrBase->capacity, 0x10);
            }
            if (idx != 0xFFFFFFFF) {
                Struct_140987c00_elem* elem = &((Struct_140987c00_elem*)(*(char**)arrBase))[(unsigned long long)idx];
                elem->model = nullptr;
                elem->name = name;
            }
        }
        TweenMenu_StartMenuOpenAnim(this);
        sub_14095f6f0(g_pMenuControls, (char*)&this->storedKeyRepeatShort, (char*)&this->storedKeyRepeatLong);
        sub_14095f710(g_pMenuControls, fTweenShortRepeatRate_Interface, fTweenLongRepeatRate_Interface);
        Menu_CenterCursorAndHide(g_UIManager_ctor_pMenuCursorState);
    } else if (msgType == 3) {
        PlayerCamera_StopTweenMenuMode((*(char**)&PlayerCamera_pInstance));
        sub_14095f710(g_pMenuControls, self_->storedKeyRepeatShort, self_->storedKeyRepeatLong);
    } else if (msgType == 7) {
        Struct_140987c00_data* data = (Struct_140987c00_data*)*(char**)&uiMessage->data;
        if (data) {
            Opaque_140987c00_id* id = (Opaque_140987c00_id*)data->eventName;
            if (id == ((void*)g_pInterfaceStrings->menuTextureDegradeEvent.data)) {
                long long off1 = 0;
                long long off2 = 0;
                for (s64 count = 3; count != 0; --count) {
                    ShaderPropDesc desc;
                    desc.a = 0;
                    desc.b = 3;
                    desc.c = 0x1010001;
                    char* base = (char*)self_->perkData.data;
                    BSModelDB_Request(((Struct_140987c00_base*)((char*)base + off1))->modelPath, base + off2, &desc, 1);
                    off2 += 0x10;
                    off1 += 0x10;
                }
            } else if (id == ((void*)g_pUserEvents->tweenMenu.data)) {
                RectData r;
                r.a = 5;
                r.b = 9;
                r.c = 0;
                r.d = 0;
                r.e = 0;
                void* view = self_->uiMovie;
                ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)view)->HandleEvent)(view, &r);
            }
        }
    } else if (msgType == 12) {
        char* ev = (char*)uiMessage->data;
        if (ev) {
            void* evtName = ((Struct_140987c00_ev*)ev)->userEvent;
            UserEvents* strHolder = g_pUserEvents;
            if (evtName == (void*)strHolder->quickStats.data) {
                TweenMenu_OpenHighlightedMenu(this, 1);
                Menu_SendUserEvent(ev + 0x18, 1);
            } else if (evtName == (void*)strHolder->quickMagic.data) {
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->magicMenu, 1, nullptr);
                {
                    FxResponseArgs0 args;
                    FxValue_AssignAndInvokeCall(self_->uiMovie, (int*)"HideMenu", reinterpret_cast<Provider*>(&args));
                    sub_14095f710(g_pMenuControls, self_->storedKeyRepeatShort, self_->storedKeyRepeatLong);
                    void* view = self_->uiMovie;
                    ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)view)->HandleEvent)(view, g_TweenMenu_data);
                    sub_1408f99c0((*(char**)&PlayerCamera_pInstance), 6);
                    EmptyFunction_66fe0(g_MainInitializeAfterDataLoad_ptr, 0);
                }
                Menu_SendUserEvent(ev + 0x18, 1);
            } else if (evtName == (void*)strHolder->quickInventory.data) {
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->inventoryMenu, 1, nullptr);
                {
                    FxResponseArgs0 args;
                    FxValue_AssignAndInvokeCall(self_->uiMovie, (int*)"HideMenu", reinterpret_cast<Provider*>(&args));
                    sub_14095f710(g_pMenuControls, self_->storedKeyRepeatShort, self_->storedKeyRepeatLong);
                    void* view = self_->uiMovie;
                    ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)view)->HandleEvent)(view, g_TweenMenu_data);
                    sub_1408f99c0((*(char**)&PlayerCamera_pInstance), 7);
                    EmptyFunction_66fe0(g_MainInitializeAfterDataLoad_ptr, 0);
                }
                Menu_SendUserEvent(ev + 0x18, 1);
            } else if (evtName == (void*)strHolder->quickMap.data) {
                int tmp = hPlayer;
                UIMessageQueue_PostIntMessage_8df90(&g_pInterfaceStrings->mapMenu, 1, &tmp);
                ((void (*)(char* a))UIBlurManager_DecrementBlurCount)((char*)g_pUIBlurManager);
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 3, nullptr);
                PlayerCamera_StopTweenMenuMode((*(char**)&PlayerCamera_pInstance));
                PlayerCamera_ResetFOVToDefaults((*(char**)&PlayerCamera_pInstance));
                {
                    FxResponseArgs0 args;
                    FxValue_AssignAndInvokeCall(self_->uiMovie, (int*)"HideMenu", reinterpret_cast<Provider*>(&args));
                    sub_14095f710(g_pMenuControls, self_->storedKeyRepeatShort, self_->storedKeyRepeatLong);
                    void* view = self_->uiMovie;
                    ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)view)->HandleEvent)(view, g_TweenMenu_data);
                    sub_1408f99c0((*(char**)&PlayerCamera_pInstance), 8);
                    EmptyFunction_66fe0(g_MainInitializeAfterDataLoad_ptr, 0);
                }
                Menu_SendUserEvent(ev + 0x18, 1);
            } else {
                if (evtName == ((void*)g_pInterfaceStrings->closeMenu.data)) {
                    RectData r;
                    r.a = 5;
                    r.b = 9;
                    r.c = 0;
                    r.d = 0;
                    r.e = 0;
                    void* view = self_->uiMovie;
                    ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)view)->HandleEvent)(view, &r);
                }
                Menu_SendUserEvent(ev + 0x18, 1);
            }
        }
    } else {
        return (unsigned int)IMenu_ProcessMessage(this, uiMessage);
    }
    return res;
}

// sub_140988290  name: TweenMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140988290: registers 5 GFx callback functions on a handler registration interface
void TweenMenu::Accept_140988290(void* a2__p) {
    SKD_FN(140988290);
    HandlerReg* a2 = (HandlerReg*)a2__p;
    (void)((void*)this);
    a2->Register(GFxTempStr(str_OpenHighlightedMenu), TweenMenu_GFxCallback_StartAction);
    a2->Register(GFxTempStr(str_HighlightMenu), sub_140988460);
    a2->Register(GFxTempStr(str_StartCloseMenu), sub_140988480);
    a2->Register(GFxTempStr(str_CloseMenu), UIMessageQueue_AddMessage_On_884a0);
    a2->Register(GFxTempStr(str_OpenAnimFinished), TweenMenu_OpenAnimFinished);
}

// sub_1409884d0  name: TweenMenu::OpenAnimFinished  // src: EXE (FxDelegate callback "OpenAnimFinished" registered by sub_140988290, vtable slot of that class)
// One-time guarded init: fetch refcounted object via factory, publish it, release local ref, clear init flag.
// static
void TweenMenu::OpenAnimFinished() {
    SKD_FN(1409884d0);
    sub_140665f80();
    if (g_TweenMenu_OpenAnimFinished_flag) {
        {
            RefGuard guard;  // src: GUESS (high) holds the local ref released on scope exit
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            long long obj = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) factory result
            if (obj)
                obj = (long long)BGSSaveLoadRequest_ctor((void*)obj, 0xF0000040u, uTweenSaveDelay_Interface);
            guard.h = obj;
            if (obj)
                _InterlockedIncrement((volatile long*)(obj + 8));
            BGSSaveLoadManager_QueueRequest(pSaveLoadManager, &guard.h);
        }
        g_TweenMenu_OpenAnimFinished_flag = 0;
    }
}

// sub_140988710  name: TweenMenu::StartMenuOpenAnim  // src: LE_MAP (?StartMenuOpenAnim@TweenMenu@@IAEXXZ, matched by unique string "StartOpenMenuAnim")
// sub_140988710: builds FxResponseArgs<4> with player/level data and invokes "StartOpenMenuAnim"
void TweenMenu::StartMenuOpenAnim() {
    SKD_FN(140988710);
    IMenu* menu /* src: GUESS (high) */ = (IMenu*)this;
    FxResponseArgs4 resp;  // src: GUESS (medium)

    bool canOpen = CharacterProgression_IsReadyToLevelUp(g_pPlayer->skills) && !IsSurvivalModeEnabled();  // src: GUESS (low)
    resp.Add(TempGFxValue(canOpen));

    char nameBuf[0x200];  // src: GUESS (high)
    Calendar_GetTimeDateString(Calendar_pInstance, nameBuf, 0x200u, 1);
    resp.Add(TempGFxValue(nameBuf));

    float xpPct = 0.0f;  // src: GUESS (medium)
    float curXP = 0.0f;  // src: GUESS (medium)
    float maxXP = 0.0f;  // src: GUESS (medium)
    CharacterProgression_GetLevelInfo(g_pPlayer->skills, &curXP, &maxXP);

    unsigned short level = Actor_GetLevel((char*)g_pPlayer);  // Actor::GetLevel  // src: GUESS (medium)
    resp.Add(TempGFxValue((double)level));

    if (maxXP != 0.0f) {
        xpPct = (curXP / maxXP) * kFloat_100;
    }
    resp.Add(TempGFxValue((double)xpPct));

    ((void (*)(void* ctx, void* val, Provider_140988710* prov, void* unused))FxValue_AssignAndInvokeCall)(menu->uiMovie, "StartOpenMenuAnim", (Provider_140988710*)&resp, nullptr);
}

// sub_140988ba0  name: TweenMenu::OpenHighlightedMenu  // src: LE_MAP (?OpenHighlightedMenu@TweenMenu@@SAXABVFxDelegateArgs@@@Z, matched by unique string "ResetStatsButton")
// sub_140988ba0: StatsMenu confirmation callback for skill reset and level-up actions
// static
void TweenMenu::OpenHighlightedMenu(TweenMenu* self, int action /* src: GUESS (medium) */) {
    SKD_FN(140988ba0);
    switch (action) {
    case 1: {
        Struct_140988ba0_node* node = (Struct_140988ba0_node*)*(char**)self->perkData.data;  // src: GUESS (medium)
        float mult;  // src: GUESS (medium)
        if (node && (((node->flags & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
            mult = kFloat_0p5_copy3;
        } else {
            mult = kFloat_1_copy10;
        }
        ShowFaderMenu(1, 1, mult, 1, 0.0f);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->statsMenu, 1, nullptr);
        {
            Provider_140988ba0 args;  // src: GUESS (low)
            ((void (*)(void* ctx, const void* val, Provider_140988ba0* prov))FxValue_AssignAndInvokeCall)(self->uiMovie, "ResetStatsButton", &args);
        }
        break;
    }
    case 2:
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->magicMenu, 1, nullptr);
        break;
    case 3:
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->inventoryMenu, 1, nullptr);
        break;
    case 4: {
        int val = hPlayer;  // src: GUESS (medium)
        ((void (*)(void* self, int count, void* outVal))UIMessageQueue_PostIntMessage_8df90)(&g_pInterfaceStrings->mapMenu, 1, &val);
        ((void (*)(void* blurManager /* src: GUESS (medium) */))UIBlurManager_DecrementBlurCount)((*(char**)&g_pUIBlurManager));
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 3, nullptr);
        ((char (*)(void* camera /* src: GUESS (low) */))PlayerCamera_StopTweenMenuMode)((*(char**)&PlayerCamera_pInstance));
        ((float (*)(void* a))PlayerCamera_ResetFOVToDefaults)((*(char**)&PlayerCamera_pInstance));
        break;
    }
    default:
        break;
    }

    Provider_140988ba0 hideArgs;  // src: GUESS (medium)
    ((void (*)(void* ctx, const void* val, Provider_140988ba0* prov))FxValue_AssignAndInvokeCall)(self->uiMovie, "HideMenu", &hideArgs);
    ((void (*)(void* a, float b, float c))sub_14095f710)(g_pMenuControls, self->storedKeyRepeatShort, self->storedKeyRepeatLong);
    void* movie = self->uiMovie;  // src: GUESS (medium)
    ((void (*)(void*, void*))(*(const GFxMovieView_vtbl**)movie)->HandleEvent)(movie, g_TweenMenu_data);
    ((void (*)(void* a, int b))sub_1408f99c0)((*(char**)&PlayerCamera_pInstance), (short)(action + 4));
    ((void (*)(void* self, int arg))EmptyFunction_66fe0)(g_MainInitializeAfterDataLoad_ptr, 0);
}

// sub_140988b40  name: TweenMenu::ResetKeyRepeatSettings  // src: GUESS (confidence: low) (passes stored key-repeat fields by address, then sets two float constants on the same input object)
// Passes the stored key-repeat fields by address; the callee writes through them.
// sub_140988b40: calls sub_14095f6f0 on this+0x48/+0x4C, then tail-calls sub_14095f710 with two float constants.
void TweenMenu::ResetKeyRepeatSettings() {
    SKD_FN(140988b40);
    ((void (*)(void* a, void* b, void* c))sub_14095f6f0)(g_pMenuControls, &this->storedKeyRepeatShort, &this->storedKeyRepeatLong);
    ((void (*)(void* a, float b, float c))sub_14095f710)(g_pMenuControls, fTweenShortRepeatRate_Interface, fTweenLongRepeatRate_Interface);
}
