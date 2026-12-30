// RaceSexMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RaceSexMenu.h
#include "types/MenuControls.h"
#include "types/GFxMovieView.h"
#include "types/GMemoryHeap.h"
#include "polymorphic_object.h"
#include "types/InputEvent.h"
#include "types/MenuEventHandler.h"
#include "types/RaceSexCamera.h"
#include "types/BSFaceGenNiNode.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESNPC.h"
#include "types/NiAVObject.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/BSScaleformManager.h"
#include "types/UIMessageQueue.h"
#include "types/TESForm.h"
#include "types/RaceSexMenu.h"
#include "types/BSWin32SystemUtility.h"
#include "types/IMenu.h"
#include <xmmintrin.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/ButtonEvent.h"
#include <string.h>
#include "types/NiObjectNET.h"
#include "types/PlayerCharacter.h"
#include "types/ControlMap.h"
#include "types/UserEvents.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/TESFullName.h"
#include "types/Actor.h"
#include "types/FxDelegateArgs.h"
#include "types/GFxValue.h"
#include "types/AIProcess.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_14101e4e0.h"
#include "types/NiNode.h"
#include "types/TESRace.h"
#include "types/ConfirmDestructiveChangesCallback.h"
#include "types/Struct_14075ceb0.h"
#include "types/Struct_14043c530.h"
#include "types/Struct_1403be3c0.h"
#include "types/NiSourceTexture.h"
#include "types/BSShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSTriShape.h"
#include "types/NiRefObject.h"
#include "types/Struct_1403c86b0.h"
#include "array_element.h"

namespace {
// Struct_140968010_msgData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140968010_msgData {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* evStr;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140968010_msgData) == 0x20, "Struct_140968010_msgData layout");
}

namespace {
// Struct_140968830_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140968830_p {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140968830_p) == 0x10, "Struct_140968830_p layout");
}

namespace {
// Struct_140968830_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140968830_DAT_143230778 {
    unsigned char _pad_0[0x38];
    unsigned char graphManagerHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140968830_DAT_143230778) == 0x40, "Struct_140968830_DAT_143230778 layout");
}

namespace {
// Struct_140972f20_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140972f20_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140972f20_vftable) == 0x10, "Struct_140972f20_vftable layout");
}

namespace {
// Struct_14096b140_cam: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096b140_cam {
    unsigned char _pad_0[0x7C];
    unsigned char unk7C[0x10];          // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x10];          // 8C  src: SHAPE (embedded object: address only)
    float unk9C;                        // 9C
};
static_assert(sizeof(Struct_14096b140_cam) == 0xA0, "Struct_14096b140_cam layout");
}
struct MenuControls;

// Opaque_1409718d0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409718d0_unusedArg;

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" float sub_1403bf300(char* a, char* b);
extern "C" bool sub_14060e990(int id);
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void PlayerCharacter_Show1stPerson(char* self, unsigned char b);  // 140748d10
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" void RaceSexMenu_ResetPlayer3D(char* self);  // 14096bcf0
extern "C" void UI_PostStringMessage(void* a1, const char* src);  // 140971fd0
extern "C" void sub_1409720b0();
extern "C" void* ConfirmAndNameCallback_delete(void* self, char deleteFlags);  // 140972e50
extern "C" void* ConfirmCloseRaceSexMenuCallback_delete(void* self, char flags);  // 140972e80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void ControlMap_SetTextEntryMode(char* self, unsigned int inc);  // 140cefd60
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(char* a);  // 140cf98b0
extern "C" void NiAVObject_Update(void** self, void* arg);  // 140ee0930
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" float DAT_1417ed6a8;
extern "C" void* vtbl_14197ee98[];
extern "C" void* vtbl_14197eeb0[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1420abc78;
extern "C" void* DAT_1420abcc0;
extern "C" const char* DAT_1420af0f8;
extern "C" const char* DAT_1420af140;
extern "C" float DAT_1420bb830;
extern "C" float DAT_1420bb894;
extern "C" float DAT_1420bb898;
extern "C" float DAT_1420bb89c;
extern "C" __m128 DAT_1420bb8a0;
extern "C" float DAT_1420bb8b0;
extern "C" float DAT_1420bb8b4;
extern "C" float DAT_1420bb8b8;
extern "C" char DAT_1420bb8bc[];
extern "C" float DAT_1420bb8cc;
extern "C" float DAT_1420bb8d0;
extern "C" unsigned char DAT_1420bb8d4;
extern "C" float DAT_14219e5f0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" ControlMap* DAT_1431a5690;  // class: ControlMap (te: singleton (methods retail calls on it))
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" char* DAT_143204b30;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" unsigned char DAT_143258470;
extern "C" float* DAT_143258478;
extern "C" float* DAT_143258480;
extern "C" float DAT_143258488;
extern "C" void* DAT_1432584f0;
extern "C" float DAT_143258500[];
extern "C" float DAT_143258520[];
extern "C" float DAT_143258560[];
extern "C" float DAT_14327560c;
extern "C" int DAT_143275610;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" BSScaleformManager* DAT_14369b060;
namespace {

struct BSStringHolder : BSStr {
    __forceinline BSStringHolder(const char* s) {
        data = nullptr;
        *(uint32_t*)&len = 0;
        BSString_Set_0d710(this, s, 0);
    }
    __forceinline ~BSStringHolder() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct AllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() { vptr = vtbl_1417e1408; }
};

struct StrArray {
    char alloc[16];
    char base[8];
    __forceinline StrArray() {
        BSTArrayHeapAllocator_ctor(alloc);
        BSTArrayBase_ctor(base);
        AllocFunctor fn(alloc);
        BSTArrayBase_InitialReserve(base, (void***)&fn, 2, 0x10);
    }
    __forceinline ~StrArray() {
        BSTArray_BSString_dtor(alloc);
    }
};

struct CallbackObj {
    void** vptr;
    volatile long refCount;
    int pad;
    void* menu;
};

struct CallbackPtr {
    CallbackObj* p;
    __forceinline CallbackPtr(CallbackObj* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~CallbackPtr() {
        CallbackObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct VirtualKeyboardData {
    uint64_t unk00;
    void (*doneCb)(void*, const char*);
    void (*cancelCb)();
    uint64_t userParam;
    uint32_t maxChars;
    uint16_t unk24;
    uint16_t pad26;
};

struct Pair64 {
    float f;
    int i;
};

}
struct Provider;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSFaceGenManager_ClearModelCache(char* self);  // 1404327b0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long AppResourceCaching_Resume(void);  // 14063bf70
extern "C" void** RaceSexMenu_AllowHeadTracking(char* self);  // 14096b930
extern "C" void* sub_140971640(char* a1);
extern "C" void MemoryManager_CleanPools(char* a);  // 140cdd6b0
extern "C" void MemoryManager_CompactCompactingStore(MemoryManager* self);  // 140cdd740
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" __m128* NiQuaternion_Conjugate(void* self, void* out);  // 140ef8b10
extern "C" void IMenu_AdvanceMovie(char* self, double t, unsigned currentTime);  // 14116ee30
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* vtbl_14196f398[];
extern "C" void* vtbl_14196f560[];
extern "C" void* vtbl_14197ee58[];
extern "C" char str_14197f0f8[];
extern "C" const char* DAT_1420bb878;
extern "C" char* DAT_14219e5e0;
extern "C" char** DAT_1432584a0;
extern "C" unsigned int DAT_1432584b0;
extern "C" char** DAT_1432584b8;
extern "C" unsigned int DAT_1432584c8;
extern "C" char** DAT_1432584d0;
extern "C" unsigned int DAT_1432584e0;
extern "C" float DAT_143258540;
extern "C" float DAT_143258544;
extern "C" float DAT_143258548;
extern "C" float DAT_14325854c;
extern "C" float DAT_143258550;
extern "C" float DAT_143258554;
extern "C" float DAT_143258558;
extern "C" float DAT_14325856c;
extern "C" float DAT_143258570;
extern "C" float DAT_143258574;
extern "C" float DAT_143258578;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
        if (!s) {
            char** empty = (char**)InputEvent_QUserEvent_7eed0();
            BSFixedString_assign_b11e0(&data, empty);
        }
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct ThumbstickEventLocal {
    void* vftable;
    int unk08;
    int unk0c;
    unsigned long long unk10;
    char* str18;
    unsigned int unk20;
    unsigned int pad24;
    unsigned long long unk28;

    __forceinline ThumbstickEventLocal() {
        __m128i zero = _mm_setzero_si128();
        _mm_storeu_si128((__m128i*)&unk10, zero);
        unk20 = 0xFFFFFFFF;
        vftable = vtbl_14197ee58;
        unk28 = 0;
        unk08 = 2;
        unk0c = 3;
    }
    __forceinline ~ThumbstickEventLocal() {
        BSFixedString_Release((clib::BSFixedString*)&str18);
    }
};

struct FxResponseArgs0 {
    void* vftable;
    char values[0x18];
    int count;
    int pad;

    __forceinline FxResponseArgs0() {
        vftable = vtbl_14196f560;
        EHVectorConstructorIterator(values, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        count = 1;
    }
    __forceinline ~FxResponseArgs0() {
        CRT_EHVectorDestructorIterator(values, 0x18, 1, (void (*)(void*))GFxValue_Release);
        vftable = vtbl_14196f398;
    }
};

}
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void PlayMenuAcceptSound(void* self);  // 140991e00
extern "C" void RaceSexMenu_ZoomPC(void* self);  // 1409691e0
extern "C" unsigned long long RaceSexMenu_ShowVirtualKeyboard(char* self);  // 140969360
extern "C" long long RaceSexMenu_ChangeName_69430(void* self);  // 140969430
extern "C" void RaceSexMenu_ChangeRace(void* a1);  // 1409694c0
extern "C" void RaceSexMenu_ChangeSex(void* a1);  // 140969710
extern "C" void RaceSexMenu_ChangeWeight(void* a1);  // 140969860
extern "C" void RaceSexMenu_ChangeFaceDetails(char* self);  // 140969af0
extern "C" __int64 RaceSexMenu_ChangeMorph(char* self);  // 140969b80
extern "C" long long RaceSexMenu_ChangeDoubleMorph(char* self);  // 140969c10
extern "C" void RaceSexMenu_ChangePreset_69d80(void* a1);  // 140969d80
extern "C" void RaceSexMenu_ChangeHeadPreset_69ea0(void* a1);  // 140969ea0
extern "C" void RaceSexMenu_ChangeHeadPart(char* self);  // 140969ca0
extern "C" void RaceSexMenu_ChangeHairColorPreset(void* self);  // 14096a120
extern "C" void RaceSexMenu_ChangeTintingMask(void* a1);  // 14096a1e0
extern "C" void RaceSexMenu_ChangeMask(void* self);  // 14096a320
extern "C" void RaceSexMenu_ChangeMaskColor(char* self);  // 14096a390
extern "C" void RaceSexMenu_AcceptCallback();  // 14096a400
extern "C" void RaceSexMenu_ConfirmDone(void* self);  // 14096a420
extern "C" char str_14184ce08[];
extern "C" char str_14197eed8[];
extern "C" char str_14197eee0[];
extern "C" char str_14197eef8[];
extern "C" char str_14197ef08[];
extern "C" char str_14197ef18[];
extern "C" char str_14197ef28[];
extern "C" char str_14197ef38[];
extern "C" char str_14197ef50[];
extern "C" char str_14197ef60[];
extern "C" char str_14197ef78[];
extern "C" char str_14197ef88[];
extern "C" char str_14197ee40[];
extern "C" char str_14197efa0[];
extern "C" char str_14197efb8[];
extern "C" char str_14197efd0[];
extern "C" char str_14197efe0[];
extern "C" char str_14197eff0[];
extern "C" char str_14197f008[];
extern "C" void* DAT_143275ae0;
namespace {

struct GStr {
    void* ptr;
    __forceinline GStr(const char* s) {
        GString_ctor_fc860(&ptr, s);
    }
    __forceinline ~GStr() {
        uintptr_t p = (uintptr_t)ptr & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)p);
        }
    }
};

struct CallbackProcessor {
    struct Vtbl {
        void* dtor;
        void (*Process)(CallbackProcessor*, const GStr&, void*);
    };
    Vtbl* vtbl;
};

}
extern "C" char BSInputManager_IsGamepadConnected(void*);  // 140cf9840
extern "C" char* Actor_GetLookingAtLocation(void* self, float* out3);  // 140692c20
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
extern "C" long long AIProcess_SetHeadtrackTarget(void* self, void* obj, float* value);  // 140723510
namespace {
inline float F(unsigned bits) {
    float f;
    memcpy(&f, &bits, 4);
    return f;
}
}
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14196f3b0[];
extern "C" void TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void UpdateTaggedString(void* a, const char* b);  // 14020d150
extern "C" void GFxValueArray_PushBack(void* a, void* b);  // 140905790
extern "C" void* RaceSexMenuEvent_GetNameChangedEventSource();  // 1409676e0
extern "C" void BSTEventSource_SendEvent_742a0(void* a, void* b);  // 1409742a0
extern "C" void ReleaseGFxValueArray(void* a, void* b);  // 140905220
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x65; }
    ~TagScope() { *slot = old; }
};
struct Args {
    void** vt;
    unsigned long long lo;
    unsigned long long hi;
    unsigned long long extra;
};
struct Slot {
    void* p;
    unsigned flags;
    unsigned pad;
    void* q;
};
}
extern "C" MenuControls* DAT_1431dfd78;
extern "C" char DAT_14197edb0[];
extern "C" char DAT_14197ee00[];
extern "C" char DAT_14197ed90[];
extern "C" char DAT_1418f02e0[];
extern "C" char DAT_1432584f8[];
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableBool(void* graphHolder /* src: GUESS (medium) */, void* varName /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */);  // 140553560
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(void* graphHolder /* src: GUESS (medium) */, void* varName /* src: GUESS (medium) */, float value /* src: GUESS (medium) */);  // 1405535a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void RaceSexMenu_ReleasePreloadedAssets();  // 14096ada0
extern "C" void TESCamera_dtor_58cf0(void* p);  // 140558cf0
extern "C" void BSTArray_dtor_72740(void* p);  // 140972740
extern "C" void BSTArray_BGSHeadPart_BSTArrayHeapAllocator_dtor(void* p);  // 140390cf0
struct Actor;
struct TESActorBase;
struct TESNPC;
namespace {
// Struct_1409694c0_actor_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409694c0_actor_el {
    unsigned int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
};
static_assert(sizeof(Struct_1409694c0_actor_el) == 0x18, "Struct_1409694c0_actor_el layout");
}
namespace {
// Struct_1409694c0_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409694c0_actor {
    unsigned char _pad_0[0x10];
    void* uiMovie;  // 10  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_18[0x170];
    unsigned int selIndex;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0xC];
    unsigned int sex;  // 198  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_19C[0x4];
    unsigned char isClosing;  // 1A0  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_1A1[0x2];
    unsigned char raceChangePending;  // 1A3  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_1A4[0x4];
};
static_assert(sizeof(Struct_1409694c0_actor) == 0x1A8, "Struct_1409694c0_actor layout");
}
struct ScrapArray {
    void* data;
    void* unk8;
    unsigned int size;
    unsigned int pad14;
    void* allocator;
};
struct Provider_1409694c0 {
    void* vt;
    char* p0;
    long long p1;
    long long p2;
};
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" void TESNPC_GenerateFlattenedHeadPartArray(TESNPC* self, void* a2);  // 1403c39c0
extern "C" void RaceSexMenu_RefreshHeadParts();  // 14096ab10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char vtbl_14196f3b0[];
extern "C" char str_14197f018[];
namespace {
struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    const char* str;

    __forceinline GFxVal() : p0(nullptr), type(1), str(nullptr) {}
    __forceinline GFxVal(const char* s) : p0(nullptr), type(4), str(s) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(p0, this, (int*)str);
            p0 = nullptr;
        }
    }
};

struct ScrapArrayScope {
    ScrapArray arr;
    __forceinline ScrapArrayScope() {
        arr.data = nullptr;
        arr.unk8 = nullptr;
        arr.size = 0;
        ((char* (*)(void* a))BSTArrayBase_ctor)(&arr.allocator);
    }
    __forceinline ~ScrapArrayScope() {
        if (arr.unk8) {
            BSScrapArrayAllocator_Deallocate(&arr);
            *(unsigned int*)&arr.allocator = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct ResponseArgsScope {
    Provider_1409694c0 prov;
    __forceinline ResponseArgsScope() {
        prov.vt = vtbl_14196f3b0;
        prov.p0 = nullptr;
        prov.p1 = 0;
        prov.p2 = 0;
    }
    __forceinline ~ResponseArgsScope() {
        ((long long (*)(void* a1, long long a2))ReleaseGFxValueArray)(prov.p0, prov.p1);
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, prov.p0);
        prov.vt = ((char*)vtbl_14196f398);
    }
};
}
struct AIProcess;
namespace {
// HeadPartArray: a BSScrapArray, {allocator, data, size}; src: SHAPE (class not known)
struct HeadPartArray;
}
extern "C" void TESActorBaseData_SetFlagBit(TESActorBaseData* self, unsigned int flagMask, char setValue, char notifyOwner);  // 1401dd2c0
extern "C" int Actor_GetSex(Actor* actor);  // 140675bc0
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* process, void* flags);  // 140724600
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {
struct HeadPartArray {
    void* allocator;                    // 00
    void* data;                         // 08
    unsigned int capacity;              // 10
    unsigned int _pad_14;
    unsigned int size;  // 18
    unsigned int _pad_1C;
    __forceinline HeadPartArray() : allocator(nullptr), data(nullptr), capacity(0) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
    __forceinline ~HeadPartArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
static_assert(sizeof(HeadPartArray) == 0x20, "HeadPartArray layout");

__forceinline TESNPC* PlayerBase() {
    return (TESNPC*)((TESActorBase * (*)(Actor * actor)) Actor_GetActorBase)(g_pPlayer);
}
}
struct BipedAnim;
struct NiNode;
namespace {
// Struct_140969860_menuData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140969860_menuData {
    unsigned char _pad_0[0x188];
    unsigned int sexIndex;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0xC];
    unsigned int raceIndex;  // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_140969860_menuData) == 0x19C, "Struct_140969860_menuData layout");
}
namespace {
// Struct_140969860_sliderArgs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969860_sliderArgs {
    unsigned char _pad_0[0x10];
    double sliderValue;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    double index;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140969860_sliderArgs) == 0x30, "Struct_140969860_sliderArgs layout");
}
extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
extern "C" void BipedAnim_RemoveAllParts(void* self);  // 140217e30
extern "C" void BSFaceGenNiNode_ApplyMorphToChildren(NiNode* self, unsigned int a, unsigned int b, float d);  // 14043a170
extern "C" void BSFaceGenUtils_CopyBaseVertsToBackBuffer(BSFaceGenNiNode* param_1);  // 14043d080
extern "C" void AIProcess_Update3DModel_Impl(AIProcess* self, void* actor);  // 1406f6720
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" ImageSpaceManager* DAT_1433d40a0;
namespace {
struct RefObj {
    volatile long refCount;
};

struct Ptr {
    RefObj* p;

    __forceinline Ptr(RefObj* r) : p(r) {
        if (r) {
            _InterlockedIncrement(&r->refCount);
        }
    }

    // Last reference drop destroys the BipedAnim and frees it.
    __forceinline ~Ptr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                BipedAnim_dtor((BipedAnim*)p);
                operator_delete_sized((__int64)p);
            }
        }
    }

    __forceinline void assign(RefObj* r) {
        if (r != p) {
            RefObj* old = p;
            p = r;
            if (r) {
                _InterlockedIncrement(&r->refCount);
            }
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    BipedAnim_dtor((BipedAnim*)old);
                    operator_delete_sized((__int64)old);
                }
            }
        }
    }
};
}
extern "C" unsigned int TESRace_GetMorphPresetAtIndex(void* self, int sex, int group, unsigned int n);  // 1403e84f0
// class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
namespace {
// RaceMenuSlider / RaceMenuCategory: the menu's slider tables, one category array per sex; src: SHAPE (class not known)
struct RaceMenuSlider {
    unsigned char _pad_0[0x124];
    int presetGroup;  // 124
    unsigned char _pad_128[0x8];
    float value;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(RaceMenuSlider) == 0x138, "RaceMenuSlider layout");
struct RaceMenuCategory {
    unsigned char _pad_0[0x8];
    RaceMenuSlider* sliders;  // 08
    unsigned char _pad_10[0x8];
    unsigned int sliderCount;  // 18
    unsigned char _pad_1C[0x5];
    unsigned char edited;  // 21  the player changed something a new preset would overwrite
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(RaceMenuCategory) == 0x28, "RaceMenuCategory layout");

__forceinline RaceMenuCategory* CurrentCategory(RaceSexMenu* menu) {
    return *(RaceMenuCategory**)&menu->racesBySex[menu->sex] + (unsigned int)menu->raceIndex;
}

// The two numbers the menu movie passes, as GFxValues; src: GUESS (high)
struct SliderArgs {
    unsigned char _pad_0[0x10];
    double value;  // 10
    unsigned char _pad_18[0x10];
    double slider;  // 28
};
static_assert(sizeof(SliderArgs) == 0x30, "SliderArgs layout");
}
struct MessageBoxMenu;
namespace {
struct BSStr_140969ea0;
}
extern "C" long long RaceSexMenu_ChangeHeadPreset_6ae30(RaceSexMenu* self, char flag, unsigned int index, unsigned int slot);  // 14096ae30
extern "C" void UIMessageQueue_AddScaleformEvent(void* src, void* a2);  // 14116eca0
extern "C" char* BSInputEventPool_AddMouseEvent(void* self, int a, int b, float c, float d, float e, int f);  // 141172c40
extern "C" void* vtbl_14197eec8[];
extern "C" const char* DAT_1420af110;
extern "C" char* DAT_143210e30;
extern "C" void* DAT_143210e38;
namespace {
// RaceMenuSlider_140969ea0 / RaceMenuCategory_140969ea0: the menu's slider tables, one category array per sex; src: SHAPE (class not known)
struct RaceMenuSlider_140969ea0 {
    unsigned char _pad_0[0x124];
    int presetGroup;  // 124
    unsigned char _pad_128[0x8];
    float value;  // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(RaceMenuSlider_140969ea0) == 0x138, "RaceMenuSlider layout");
struct RaceMenuCategory_140969ea0 {
    unsigned char _pad_0[0x8];
    RaceMenuSlider_140969ea0* sliders;  // 08
    unsigned char _pad_10[0x8];
    unsigned int sliderCount;  // 18
    unsigned char _pad_1C[0x5];
    unsigned char edited;  // 21  the player changed something a new preset would overwrite
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(RaceMenuCategory_140969ea0) == 0x28, "RaceMenuCategory layout");

__forceinline RaceMenuCategory_140969ea0* CurrentCategory_140969ea0(RaceSexMenu* menu) {
    return *(RaceMenuCategory_140969ea0**)&menu->racesBySex[menu->sex] + (unsigned int)menu->raceIndex;
}

// The two numbers the menu movie passes, as GFxValues; src: GUESS (high)
struct SliderArgs_140969ea0 {
    unsigned char _pad_0[0x10];
    double value;  // 10
    unsigned char _pad_18[0x10];
    double slider;  // 28
};
static_assert(sizeof(SliderArgs_140969ea0) == 0x30, "SliderArgs layout");
}
namespace {
struct BSStr_140969ea0 {
    char* data;
    uint32_t sizes;
    uint32_t pad;
    __forceinline BSStr_140969ea0(const char* src) : data(nullptr), sizes(0) {
        ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(this, src, 0);
    }
    __forceinline ~BSStr_140969ea0() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
};

struct AllocFunctor_140969ea0 {
    void** vptr;
    void* alloc;
};

struct ButtonArray {
    char alloc[16];
    char base[8];
    __forceinline ButtonArray() {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(alloc);
        ((char* (*)(void* a))BSTArrayBase_ctor)(base);
        AllocFunctor_140969ea0 functor = {vtbl_1417e16e8, alloc};
        ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(base, &functor.vptr, 2, 0x10);
        functor.vptr = vtbl_1417e1408;
    }
    __forceinline ~ButtonArray() { ((void (*)(void* self))BSTArray_BSString_dtor)(alloc); }
};

struct CallbackPtr_140969ea0 {
    ConfirmDestructiveChangesCallback* p;
    __forceinline CallbackPtr_140969ea0(ConfirmDestructiveChangesCallback* callback) : p(callback) {
        if (callback)
            _InterlockedIncrement((volatile long*)&callback->_refCount);
    }
    __forceinline ~CallbackPtr_140969ea0() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

__forceinline ConfirmDestructiveChangesCallback* CreateCallback(RaceSexMenu* menu, unsigned int preset, unsigned int slider) {
    ConfirmDestructiveChangesCallback* callback =
        (ConfirmDestructiveChangesCallback*)MemoryManager_Allocate_0b9f0(sizeof(ConfirmDestructiveChangesCallback));
    if (callback) {
        callback->_refCount = 0;
        *(void***)callback = vtbl_14197eec8;
        callback->menu = menu;
        callback->preset = preset;
        callback->unk18 = slider;
    }
    return callback;
}
static_assert(sizeof(ConfirmDestructiveChangesCallback) == 0x20, "callback size");
}
struct RaceSexMenu;
struct TESForm;
namespace {
// Struct_14096a1e0_picker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096a1e0_picker {
    unsigned char _pad_0[0x10];
    double xIndex;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    double yIndex;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14096a1e0_picker) == 0x30, "Struct_14096a1e0_picker layout");
// Struct_14096a1e0_entry: a record only this function uses (0x138-byte slider entries); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14096a1e0_entry {
    unsigned char _pad_0[0x124];
    int tintType;  // 124  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    float currentValue;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14096a1e0_entry) == 0x138, "Struct_14096a1e0_entry layout");
// Struct_14096a1e0_group: a record only this function uses (0x28-byte elements of RaceSexMenu::racesBySex[page]); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14096a1e0_group {
    unsigned char _pad_0[0x8];
    Struct_14096a1e0_entry* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x11];
    uint8_t isDirty;  // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14096a1e0_group) == 0x28, "Struct_14096a1e0_group layout");
}
extern "C" long long sub_14096c340(RaceSexMenu* self, unsigned int a2, unsigned int a3);
extern "C" void TESNPC_CalculateBodyTintColor(TESNPC*, void*, void*, bool, bool);  // 1403bfe40
extern "C" long long BSFaceGenUtils_UpdateBodyTintOnActor(TESForm* self, void* a2);  // 14043d430
extern "C" long long RaceSexMenu_OnTintingDataChanged(void*);  // 14096be70
// 14096be70
namespace {
struct OutVec3 {
    uint64_t xy;
    uint32_t z;
};
}
namespace {
// Struct_14096ae30_optionList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096ae30_optionList {
    unsigned char _pad_0[0xA8];
    void* sliderArray;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_14096ae30_optionList) == 0xB0, "Struct_14096ae30_optionList layout");
}
namespace {
// Struct_14096ae30_sliderArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096ae30_sliderArray {
    void* presets;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int presetCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14096ae30_sliderArray) == 0x18, "Struct_14096ae30_sliderArray layout");
}
// Updates flag at a1+0x175 based on input floats at a2+0x28 and a2+0x2C and a time ratio check.
namespace {
// Struct_14096b480_DAT_143210e38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096b480_DAT_143210e38 {
    unsigned char _pad_0[0x4];
    float cursorX;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096b480_DAT_143210e38) == 0x8, "Struct_14096b480_DAT_143210e38 layout");
}
namespace {
// Struct_14096b480_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096b480_a2 {
    unsigned char _pad_0[0x28];
    float buttonValue;                        // 28  src: GUESS (medium)
    float heldSeconds;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096b480_a2) == 0x30, "Struct_14096b480_a2 layout");
}
namespace {
// Struct_14096b480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096b480_a1 {
    unsigned char _pad_0[0x164];
    float screenWidth;  // 164  src: GUESS (low)
    unsigned char _pad_168[0xD];
    bool isRotating;  // 175  src: GUESS (low)
    unsigned char _pad_176[0x2];
};
static_assert(sizeof(Struct_14096b480_a1) == 0x178, "Struct_14096b480_a1 layout");
}
extern "C" const float DAT_141b5be10;
extern "C" void BSAnimationGraphManager_ForEachAnimationGraph_723f0(void* a, void* b);  // 1409723f0
extern "C" int sub_140972150(char** a1);
namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        if (p) {
            char* obj = (char*)p;  // src: GUESS (high) (the guarded object, released in the dtor)
            if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_14096be70_match_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096be70_match_2 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14096be70_match_2) == 0x80, "Struct_14096be70_match_2 layout");
}
namespace {
// Struct_14096be70_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096be70_match {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0xA0];          // 78  src: SHAPE (embedded object: address only)
    unsigned char headPartName[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14096be70_match) == 0x120, "Struct_14096be70_match layout");
}
namespace {
// Struct_14096be70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096be70_entry {
    unsigned char _pad_0[0x6C];
    int headPartType;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096be70_entry) == 0x70, "Struct_14096be70_entry layout");
}
namespace {
// Struct_14096be70_slotTex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096be70_slotTex {
    unsigned char _pad_0[0x48];
    unsigned long long rendererTexture;  // 48  src: GUESS (low) (field of NiSourceTexture)
};
static_assert(sizeof(Struct_14096be70_slotTex) == 0x50, "Struct_14096be70_slotTex layout");
}
namespace {
// Struct_14096be70_faceRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096be70_faceRec {
    unsigned char _pad_0[0xA0];
    void* tintTexture;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14096be70_faceRec) == 0xA8, "Struct_14096be70_faceRec layout");
}
struct ScrapArray_14096be70 {
    void* a;
    void** data;
    int n;
};
struct Obj {
    char d[0x130];
};
struct Node {
    char d[0x80];
};
extern "C" char DAT_1433d49d8[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_14197f028[];
extern "C" NiSourceTexture* NiSourceTexture_Create_f3b40(void* arg);  // 140ef3b40
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" Node* sub_14100dd60(char* self, unsigned idx);
extern "C" Struct_1403be3c0* GetActiveTintingTextureArray(void* a);  // 14073f650
extern "C" unsigned char BSFaceGenUtils_GenerateFaceTintTexture(Struct_14043c530* a, int b);
namespace {
// Struct_1409713a0_defOpt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409713a0_defOpt {
    unsigned char _pad_0[0x30];
    unsigned int color;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409713a0_defOpt) == 0x38, "Struct_1409713a0_defOpt layout");
}
namespace {
// Struct_1409713a0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409713a0_elem {
    unsigned char _pad_0[0x2];
    unsigned char tintType;  // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1409713a0_elem) == 0x8, "Struct_1409713a0_elem layout");
}
namespace {
// Struct_1409713a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409713a0_item {
    unsigned char _pad_0[0x8];
    unsigned int targetId;                 // 08  src: GUESS (low)
    float targetVal;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1409713a0_item) == 0x10, "Struct_1409713a0_item layout");
}
namespace {
// Struct_1409713a0_raceEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409713a0_raceEntry {
    unsigned char _pad_0[0x90];
    void* tintAssets;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409713a0_raceEntry) == 0x98, "Struct_1409713a0_raceEntry layout");
}
namespace {
// Struct_1409713a0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409713a0_cur {
    unsigned short tintIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x16];
    void* defOpt;                        // 18  src: GUESS (low)
    void* presetColors;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int presetCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* presetAlphas;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409713a0_cur) == 0x40, "Struct_1409713a0_cur layout");
}
extern "C" void* RaceSexMenu_FindNthEntryByByte_73930(TESForm* self, int slot, int byteValue, int wantedIndex);  // 140973930
extern "C" Struct_1403c86b0* TESNPC_FindTintLayerById(void* self, unsigned short id);
namespace {
struct PtrArr {
    void** data;
    uint64_t unk08;
    uint32_t size;
};

__forceinline int getRaceSexIndex(char* p) {
    return ((int (*)(char*))Actor_GetSex)(p);
}

__forceinline uint32_t findPtr(PtrArr* a, void* v) {
    uint32_t idx = 0xFFFFFFFFu;
    uint32_t i = 0;
    uint32_t n = a->size;
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu)
                break;
            idx = i;
            if (a->data[i] != v)
                idx = 0xFFFFFFFFu;
            ++i;
        } while (i < n);
    }
    return idx;
}
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_140973750 {
    unsigned old;
    TagScope_140973750() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x46;
    }
    ~TagScope_140973750() { core1_tlsAllocTag = old; }
};
}
struct ControlMap;
namespace {
struct Struct_140969430_nameArg;
}
namespace {
// Struct_140969430_nameArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140969430_nameArg {
    Struct_140969430_nameArg* unk00;  // 00
};
static_assert(sizeof(Struct_140969430_nameArg) == 0x8, "Struct_140969430_nameArg layout");
}
namespace {
// Struct_140969430_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969430_entry {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140969430_entry) == 0x18, "Struct_140969430_entry layout");
}
namespace {
// Struct_140969430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969430_self {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* args;                        // 28  src: GUESS (medium)
    int argCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140969430_self) == 0x38, "Struct_140969430_self layout");
}
namespace {
// Struct_140969af0_owner_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140969af0_owner_hh {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x8];  // 140
};
}
namespace {
// Struct_140969af0_owner_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140969af0_owner_el_b {
    char* unk00;                        // 00
    unsigned char _pad_8[0x10];         // 08
};
}
namespace {
// Struct_140969af0_owner_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140969af0_owner_h {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x8];  // 140
};
}
namespace {
// Struct_140969af0_x140_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140969af0_x140_el {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0xC];         // 1C
};
}
namespace {
// Struct_140969af0_owner_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140969af0_owner_el {
    char* unk00;                        // 00
    unsigned char _pad_8[0x10];         // 08
};
}
namespace {
// Struct_140969af0_result_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140969af0_result_el {
    unsigned char _pad_0[0x21];
    unsigned char unk21[0x7];  // 21  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140969af0_result_el) == 0x28, "Struct_140969af0_result_el layout");
}
// Opaque_140969af0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140969af0_result;
namespace {
// Struct_140969af0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969af0_owner {
    unsigned char _pad_0[0x188];
    unsigned int unk188;  // 188
    unsigned char _pad_18C[0xC];
    unsigned int unk198;  // 198
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_140969af0_owner) == 0x1A0, "Struct_140969af0_owner layout");
}
namespace {
// Struct_140969af0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969af0_src {
    unsigned char _pad_0[0x10];
    double sliderValue;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    double index;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140969af0_src) == 0x30, "Struct_140969af0_src layout");
}
extern "C" void RaceSexMenu_SetSliderValue_6cf10(RaceSexMenu* self, float v, unsigned int idx);  // 14096cf10
namespace {
// Struct_140969b80_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969b80_owner {
    unsigned char _pad_0[0x188];
    unsigned int raceIndex;  // 188  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_18C[0xC];
    unsigned int sex;  // 198  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_140969b80_owner) == 0x1A0, "Struct_140969b80_owner layout");
}
extern "C" void RaceSexMenu_SetSliderValue_6c470(void* self, float v, unsigned int idx);  // 14096c470
namespace {
// Struct_140969c10_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140969c10_unk00_el {
    unsigned char _pad_0[0x18];
    unsigned int optionCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];         // 1C
};
}
namespace {
// Struct_140969c10_entryBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140969c10_entryBase_el {
    unsigned char _pad_0[0x21];
    signed char isDirty;                  // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];         // 22
};
}
namespace {
// Struct_140969c10_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969c10_menu {
    unsigned char _pad_0[0x188];
    unsigned int entryIndex;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0xC];
    unsigned int tableIndex;  // 198  src: GUESS (low)
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_140969c10_menu) == 0x1A0, "Struct_140969c10_menu layout");
}
namespace {
// Struct_140969c10_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969c10_req {
    unsigned char _pad_0[0x10];
    double sliderValue;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    double index;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140969c10_req) == 0x30, "Struct_140969c10_req layout");
}
extern "C" void RaceSexMenu_SetOptionSliderValue(RaceSexMenu* self /* src: GUESS (medium) */, float v /* src: GUESS (low) */, unsigned int idx /* src: GUESS (medium) */);  // 14096c5e0
// 14096c5e0
namespace {
// Struct_140969c10_menu_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_140969c10_menu_a_e140 {
    void* sliderGroups;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140969c10_menu_a_e140) == 0x18, "Struct_140969c10_menu_a_e140 layout");
}
struct BGSHeadPart;
namespace {
// Struct_140969ca0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140969ca0_owner {
    unsigned char _pad_0[0x188];
    unsigned int raceIndex;  // 188  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_18C[0xC];
    unsigned int sex;  // 198  src: GUESS (low) (field of RaceSexMenu)
};
static_assert(sizeof(Struct_140969ca0_owner) == 0x19C, "Struct_140969ca0_owner layout");
}
struct PlayerCharacter;
namespace {
// Struct_140969ca0_slotEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140969ca0_slotEntry {
    unsigned char _pad_0[0x10];
    double cellId;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    double index;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140969ca0_slotEntry) == 0x30, "Struct_140969ca0_slotEntry layout");
}
extern "C" long long RaceSexMenu_ApplyHeadPartSelection(void* self, unsigned int cellId /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, void* out1 /* src: GUESS (low) */, void* out2 /* src: GUESS (low) */);  // 14096c230
extern "C" void BSFaceGenUtils_ReplaceHeadPartOnActor(Actor* h /* src: GUESS (low) */, const BGSHeadPart* a /* src: GUESS (low) */, const BGSHeadPart* b /* src: GUESS (low) */);  // 14043d6e0
namespace {
// Struct_14096a120_entry_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096a120_entry_el {
    unsigned char _pad_0[0x130];
    float sliderValue;                       // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];        // 134
};
}
namespace {
// Struct_14096a120_sliderGroupsRefresh_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096a120_sliderGroupsRefresh_el {
    unsigned char _pad_0[0x21];
    signed char isDirty;                  // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];         // 22
};
}
namespace {
// Struct_14096a120_sliderGroups_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096a120_sliderGroups_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}
namespace {
// Struct_14096a120_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14096a120_owner {
    unsigned char _pad_0[0x188];
    unsigned int innerIndex;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0xC];
    unsigned int outerIndex;  // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_14096a120_owner) == 0x19C, "Struct_14096a120_owner layout");
}
namespace {
// Struct_14096a120_eventArgs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096a120_eventArgs {
    unsigned char _pad_0[0x10];
    double index;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    double subIndex;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14096a120_eventArgs) == 0x30, "Struct_14096a120_eventArgs layout");
}
extern "C" void* sub_14096ca90(RaceSexMenu* owner /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, unsigned int subIndex /* src: GUESS (low) */);
namespace {
// Struct_14096a120_owner_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14096a120_owner_a_e140 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14096a120_owner_a_e140) == 0x18, "Struct_14096a120_owner_a_e140 layout");
// Struct_14096a120_owner_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14096a120_owner_a {
    unsigned char _pad_0[0x140];
    Struct_14096a120_owner_a_e140 racesBySex[1];  // 140  src: GUESS (low) (field of RaceSexMenu)
};
}
namespace {
// Struct_14096a320_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096a320_child {
    unsigned char _pad_0[0x188];
    unsigned int raceIndex;  // 188  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_18C[0xC];
    unsigned int sex;  // 198  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_19C[0x4];
};
static_assert(sizeof(Struct_14096a320_child) == 0x1A0, "Struct_14096a320_child layout");
}
namespace {
// Struct_14096a320_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096a320_data {
    unsigned char _pad_0[0x10];
    double presetValue;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    double sliderIndex;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14096a320_data) == 0x30, "Struct_14096a320_data layout");
}
extern "C" void* RaceSexMenu_SetSliderValue(RaceSexMenu* self, float x, unsigned int y);  // 14096cbd0
namespace {
// Struct_14096a390_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14096a390_info {
    unsigned char _pad_0[0x10];
    double color;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    double maskIndex;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14096a390_info) == 0x30, "Struct_14096a390_info layout");
}
struct MemoryManager;
struct Opaque_14096a420_target;
namespace {
struct BSStr_14096a420 {
    char* data;
    unsigned int size_cap;

    __forceinline BSStr_14096a420(const char* src);
    __forceinline ~BSStr_14096a420();
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

__forceinline BSStr_14096a420::BSStr_14096a420(const char* src) : data(nullptr), size_cap(0) {
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(this, src, 0);
}

__forceinline BSStr_14096a420::~BSStr_14096a420() {
    char* p = data;
    if (p)
        MMFree(p);
}

struct AllocFunctor_14096a420 {
    void* vtbl;
    void* alloc;

    __forceinline AllocFunctor_14096a420(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor_14096a420() { vtbl = vtbl_1417e1408; }
};

struct ArrAlloc {
    char data[16];
    __forceinline ArrAlloc() { ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(data); }
};

struct ArrBase {
    char data[8];
    __forceinline ArrBase() { ((char* (*)(void* a))BSTArrayBase_ctor)(data); }
};

struct StrArr : ArrAlloc, ArrBase {
    __forceinline StrArr() {
        AllocFunctor_14096a420 f(ArrAlloc::data);
        ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(ArrBase::data, &f, 2, 0x10);
    }
    __forceinline ~StrArr() {
        ((void (*)(void* self))BSTArray_BSString_dtor)(ArrAlloc::data);
    }
    __forceinline void push(void* s) {
        ((unsigned int (*)(void* arr, const void* src))BSTArray_AppendStringSlot)(ArrAlloc::data, s);
    }
};

struct CallbackBase {
    void* vtbl;
    volatile long refCount;
    void* target;

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p) noexcept {
        MMFree(p);
    }
};

struct ConfirmCloseCallback : CallbackBase {
    __forceinline ConfirmCloseCallback(void* t) {
        refCount = 0;
        vtbl = vtbl_14197eeb0;
        target = t;
    }
};

struct ConfirmAndNameCallback : CallbackBase {
    __forceinline ConfirmAndNameCallback(void* t) {
        refCount = 0;
        vtbl = vtbl_14197ee98;
        target = t;
    }
};

struct CallbackPtr_14096a420 {
    CallbackBase* p;

    __forceinline CallbackPtr_14096a420(CallbackBase* cb) : p(cb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
    }
    __forceinline ~CallbackPtr_14096a420() {
        CallbackBase* cb = p;
        if (cb && _InterlockedExchangeAdd(&cb->refCount, -1) == 1) {
            ((PolymorphicObject*)cb)->DeletingDtor(1);
        }
    }
};

}
namespace {
// Struct_14096c230_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c230_unk00_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
}
namespace {
// Struct_14096c230_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14096c230_entries {
    unsigned char _pad_0[0x124];
    unsigned int partType;  // 124  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    float unk130;  // 130
};
}
namespace {
// Struct_14096c230_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c230_unk08 {
    unsigned char _pad_0[0x130];
    float unk130;  // 130
};
}
namespace {
// Struct_14096c230_resultPtr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14096c230_resultPtr_el {
    unsigned char _pad_0[0x8];
    char* sliders;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];        // 10
};
static_assert(sizeof(Struct_14096c230_resultPtr_el) == 0x28, "Struct_14096c230_resultPtr_el layout");
}
namespace {
// Struct_14096c230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14096c230_self {
    unsigned char _pad_0[0x188];
    unsigned int raceIndex;  // 188  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_18C[0xC];
    unsigned int sex;  // 198  src: GUESS (low) (field of RaceSexMenu)
};
static_assert(sizeof(Struct_14096c230_self) == 0x19C, "Struct_14096c230_self layout");
}
extern "C" void sub_1403c5eb0(TESNPC* a, int b);
namespace {
// Struct_14096c230_self_a_e40: an element of the array at 40, the fields this code uses; src: SHAPE (class not known)
struct Struct_14096c230_self_a_e40 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14096c230_self_a_e40) == 0x18, "Struct_14096c230_self_a_e40 layout");
// Struct_14096c230_self_a_e140: an element of the array at 140, the fields this code uses; src: SHAPE (class not known)
struct Struct_14096c230_self_a_e140 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14096c230_self_a_e140) == 0x18, "Struct_14096c230_self_a_e140 layout");
// Struct_14096c230_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14096c230_self_a {
    unsigned char _pad_0[0x40];
    Struct_14096c230_self_a_e40 headPartsByType[1];  // 40  src: GUESS (low) (field of RaceSexMenu)
    unsigned char _pad_58[0xE8];
    Struct_14096c230_self_a_e140 racesBySex[1];  // 140  src: GUESS (low) (field of RaceSexMenu)
};
}

// sub_140968010  name: RaceSexMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
__int64 RaceSexMenu::ProcessMessage(UIMessage* msg /* src: GUESS (high) */) {
    SKD_FN(140968010);
    IMenu* const self_ = this;
    unsigned int res = 2;
    unsigned char b1a3 = ((char*)this)[0x1A3];
    if (b1a3 || ((char*)this)[0x1A4])
        res = 0;

    if (!msg)
        return res;

    int msgType = msg->type;
    if (msgType != 0) {
        int subType = msgType - 6;
        if (subType == 0) {
            if (((char*)this)[0x1A0])
                return res;
            char* gfxView = (char*)self_->uiMovie;
            if (!gfxView)
                return res;
            Struct_140968010_msgData* msgData = (Struct_140968010_msgData*)*(char**)&msg->data;
            if (!msgData)
                return res;
            int* keyEvent = (int*)msgData->unk10;
            if (res == 2 || *keyEvent == 3) {
                ((void (*)(char*, int*))(*(const GFxMovieView_vtbl**)gfxView)->HandleEvent)(gfxView, keyEvent);
            }
            return 0;
        }
        if (subType != 1) {
            if (!b1a3 && !((char*)this)[0x1A4])
                return (unsigned int)self_->IMenu::ProcessMessage(msg);
            return res;
        }

        Struct_140968010_msgData* msgData = (Struct_140968010_msgData*)*(char**)&msg->data;
        if (!msgData)
            return res;
        void* evStr = msgData->evStr;
        void* cancelStr = g_pUserEvents->xButton.data;
        if (evStr == cancelStr && ControlMap_pInstance->byTextEntryCount <= 0) {
            if (g_RaceSexMenu_flag_2) {
                BSStringHolder str(sRSMFinishedWarning);
                StrArray arr;
                BSTArray_AppendStringSlot((long long*)arr.alloc, sOk);
                BSTArray_AppendStringSlot((long long*)arr.alloc, sCancel);
                CallbackObj* cb = (CallbackObj*)MemoryManager_Allocate_0b9f0(0x18);
                if (cb) {
                    cb->refCount = 0;
                    cb->vptr = vtbl_14197eeb0;
                    cb->menu = this;
                } else {
                    cb = nullptr;
                }
                CallbackPtr cbPtr(cb);
                MessageBoxMenu_Create_62940((const char**)&str, (char**)&cbPtr.p, false, 0x19, 0xA, arr.alloc);
                res = 1;
            } else {
                BSStringHolder str(sRSMConfirm);
                StrArray arr;
                BSTArray_AppendStringSlot((long long*)arr.alloc, sOk);
                BSTArray_AppendStringSlot((long long*)arr.alloc, sCancel);
                CallbackObj* cb = (CallbackObj*)MemoryManager_Allocate_0b9f0(0x18);
                if (cb) {
                    cb->refCount = 0;
                    cb->vptr = vtbl_14197ee98;
                    cb->menu = this;
                } else {
                    cb = nullptr;
                }
                CallbackPtr cbPtr(cb);
                MessageBoxMenu_Create_62940((const char**)&str, (char**)&cbPtr.p, false, 0x19, 0xA, arr.alloc);
                res = 1;
            }
            return res;
        }

        if (evStr != ((void*)g_pUserEvents->accept.data) && evStr != cancelStr)
            return res;

        const char* name1 = (const char*)g_pPlayer->GetDisplayFullName();
        size_t len = -1;
        do {
            ++len;
        } while (name1[len] != 0);

        s64 idx = (int64_t)len - 1;
        unsigned char isSpace = 1;
        while (idx >= 0) {
            const char* name2 = (const char*)g_pPlayer->GetDisplayFullName();
            const char* p = name2 + idx;
            --idx;
            unsigned char next = 0;
            if (*p == ' ')
                next = isSpace;
            isSpace = next;
            if (!next)
                break;
        }
        return 0;
    }

    Struct_140968010_msgData* msgData = (Struct_140968010_msgData*)*(char**)&msg->data;
    if (msgData) {
        const char** pStr = (const char**)msgData->unk10;
        const char* strVal;
        bool flag;
        if (pStr) {
            const char* s = *pStr;
            strVal = s ? s : str_Empty_19;
            if (BSScaleformManager_pInstance->IsValidName((char*)strVal)) {
                flag = true;
            } else {
                flag = false;
            }
        } else {
            strVal = nullptr;
            flag = false;
        }

        bool isMatch = (msgData->evStr == g_strVirtualKeyboardCancelled_2);
        if (isMatch || flag) {
            if (isMatch) {
                ((char*)this)[0x1A0] = 0;
            } else {
                this->ChangeName(strVal);
            }
            ControlMap_SetTextEntryMode((char*)ControlMap_pInstance, 0);
            ((char*)this)[0x19D] = 0;
        } else {
            ((char*)this)[0x1A0] = 0;
            BSWin32SystemUtility* mgr = BSWin32SystemUtility_func();
            if (((char*)mgr)[0x208]) {
                VirtualKeyboardData vk;
                vk.unk00 = 0;
                vk.doneCb = nullptr;
                vk.userParam = 0;
                vk.cancelCb = nullptr;
                vk.maxChars = 0x14;
                vk.unk24 = 0;
                TESNPC* base = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);
                char* subObj = (char*)&static_cast<TESFullName&>(*base);
                vk.unk00 = (*(uint64_t (**)(char*))(*(char**)subObj + 0x28))(subObj);
                vk.doneCb = &UI_PostStringMessage;
                vk.cancelCb = &sub_1409720b0;
                vk.maxChars = 0x1A;
                char* devMgr = (char*)BSInputDeviceManager_QVkeyboard(g_Main_ctor_ptr);
                (*(void (**)(char*, VirtualKeyboardData*))(*(char**)devMgr + 0x58))(devMgr, &vk);
            }
        }
    }

    unsigned char b1a0 = ((char*)this)[0x1A0];
    if (b1a0 && !((char*)this)[0x19E]) {
        ((char*)this)[0x19E] = 1;
    } else {
        float* prevPosition = g_RaceSexMenu_vector_3;
        float* nextPosition;
        if (prevPosition && (nextPosition = g_RaceSexMenu_ptr) != nullptr) {
            float nextX = nextPosition[0];
            float nextY = nextPosition[1];
            float nextZ = nextPosition[2];
            __m128 nextRot = _mm_loadu_ps(nextPosition + 3);
            float prevX = prevPosition[0];
            float prevY = prevPosition[1];
            float prevZ = prevPosition[2];
            __m128 prevRot = _mm_loadu_ps(prevPosition + 3);
            g_RaceSexMenu_float = prevX;
            g_RaceSexMenu_float_2 = prevY;
            g_RaceSexMenu_float_3 = prevZ;
            g_RaceSexMenu_vector = prevRot;
            g_RaceSexMenu_float_4 = nextX;
            g_RaceSexMenu_float_5 = nextY;
            g_RaceSexMenu_float_6 = nextZ;
            _mm_storeu_ps((float*)g_RaceSexMenu_vector_2, nextRot);
            g_RaceSexMenu_float_8 = (float)(unsigned int)appTimer;
            g_RaceSexMenu_float_7 = g_RaceSexMenu_float_9;
            g_RaceSexMenu_flag = 0;
            _mm_storeu_si128((__m128i*)&g_RaceSexMenu_vector_3, _mm_setzero_si128());
            g_RaceSexMenu_float_9 = 0.0f;
        } else if (b1a0 && g_RaceSexMenu_flag) {
            if (((char*)this)[0x19F]) {
                PlayerCharacter_Show1stPerson((char*)g_pPlayer, 1);
            }
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->raceSexMenu, 3, nullptr);
        }
    }

    if (((char*)this)[0x19E] && !((char*)this)[0x1A0] && !sub_14060e990(1)) {
        TESNPC* actorBase = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);
        unsigned int maxInt = 0x7F7FFFFF;
        float fltMax = *(float*)&maxInt;
        unsigned long long chosenBase;
        if (sub_1403bf300((char*)actorBase, (char*)1) == fltMax) {
            chosenBase = 0;
        } else {
            chosenBase = Actor_GetActorBase((char*)g_pPlayer);
        }
        this->SetUpOptionSliders((TESNPC*)chosenBase, 0);
        RaceSexMenu_ResetPlayer3D((char*)this);
        ((char*)this)[0x19E] = 0;
        PlayerCharacter_Show1stPerson((char*)g_pPlayer, 0);
        g_RaceSexMenu_vector_3 = g_RaceSexMenu_float_15;
        g_RaceSexMenu_ptr = g_RaceSexMenu_flag_2 ? g_RaceSexMenu_data_2 : g_RaceSexMenu_data_3;
        g_RaceSexMenu_float_9 = fPlayerZoomTime_Interface;
        ((char*)this)[0x19C] = 0;
    } else {
        if (!((char*)this)[0x19C] && !((char*)this)[0x19E] && g_RaceSexMenu_flag)
            ((char*)this)[0x19C] = 1;
    }

    PlayerCharacter* pPlayer = g_pPlayer;
    ((TESObjectREFR*)pPlayer)->UpdateAnimation(g_TweenMenuCameraState_Update_float);

    pPlayer = g_pPlayer;
    BSFaceGenNiNode* faceNode = pPlayer->GetFaceNodeSkinned();
    if (faceNode) {
        char* faceAnimData = (char*)faceNode->animationData;
        if (faceAnimData)
            faceAnimData[0x218] = 1;
    }

    Pair64 pairArg;
    pairArg.f = fCellAppTime;
    pairArg.i = 0;
    pPlayer = g_pPlayer;
    NiAVObject* rootObject = pPlayer->Get3D2();
    NiAVObject_Update((void**)rootObject, &pairArg);

    RaceSexCamera* subE8 = (RaceSexCamera*)&this->camera;  // src: GUESS (confidence: medium) (read off the code: vcall RaceSexCamera)
    subE8->Update();

    return 0;
}

// sub_140968830  name: RaceSexMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140968830: updates loading menu camera/state, dispatches ThumbstickEvent and HideLoadingIcon, and tails to sub_14116ee30
void RaceSexMenu::AdvanceMovie(double interval /* src: GUESS (medium) */, unsigned int currentTime /* src: GUESS (medium) */) {
    SKD_FN(140968830);
    if (this->sexChangePending || this->raceChangePending) {
        unsigned int i = 0;
        unsigned int meshCount = g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase;
        for (; i < meshCount; ++i) {
            Struct_140968830_p* p = (Struct_140968830_p*)g_QueueSlotMeshesForPreload_BSTArrayHeapAllocator[i];
            if (p) {
                if ((((p->flags & 0x70000000u) + 0xF0000000u) & 0xEFFFFFFFu) == 0) {
                    IMenu_AdvanceMovie((char*)this, interval, currentTime);
                    return;
                }
                meshCount = g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase;
            }
        }

        unsigned int j = 0;
        unsigned int textureCount = g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase_2;
        for (; j < textureCount; ++j) {
            Struct_140968830_p* p = (Struct_140968830_p*)g_PreloadTextureStreams_BSTArrayHeapAllocator[j];
            if (p) {
                if ((((p->flags & 0x70000000u) + 0xF0000000u) & 0xEFFFFFFFu) == 0) {
                    IMenu_AdvanceMovie((char*)this, interval, currentTime);
                    return;
                }
                textureCount = g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase_2;
            }
        }

        unsigned int k = 0;
        unsigned int headPartCount = g_RaceSexMenu_BSTArrayBase;
        for (; k < headPartCount; ++k) {
            Struct_140968830_p* p = (Struct_140968830_p*)g_RaceSexMenu_PrecacheHeadPartData_BSTArrayHeapAllocator[k];
            if (p) {
                if ((((p->flags & 0x70000000u) + 0xF0000000u) & 0xEFFFFFFFu) == 0) {
                    IMenu_AdvanceMovie((char*)this, interval, currentTime);
                    return;
                }
                headPartCount = g_RaceSexMenu_BSTArrayBase;
            }
        }

        this->SetUpOptionSliders(0, 0);
        RaceSexMenu_ResetPlayer3D((char*)this);
        RaceSexMenu_AllowHeadTracking((char*)this);

        {
            const char* s = sPosePlayerRaceSexMenu_Interface;
            FixedStr fs(s);
            IAnimationGraphManagerHolder* obj = (IAnimationGraphManagerHolder*)((Struct_140968830_DAT_143230778*)g_pPlayer)->graphManagerHolder;
            obj->NotifyAnimationGraph(&fs.data);
        }

        PlayerCharacter* ref = g_pPlayer;  // src: GUESS (medium) (global holder ref, parent cell read)
        TESObjectCELL* parentCell = (TESObjectCELL*)(*(long long*)&ref->parentCell);
        if (parentCell) {
            parentCell->TestObjectAgainstMultibounds(ref, 1, 0);
        }

        float* src = this->sexChangePending ? g_RaceSexMenu_data_2 : g_RaceSexMenu_data_3;
        g_RaceSexMenu_float_10 = src[0];
        g_RaceSexMenu_AdvanceMovie_float = src[1];
        g_RaceSexMenu_AdvanceMovie_float_2 = src[2];
        _mm_storeu_ps(&g_RaceSexMenu_float_11, _mm_loadu_ps(&src[3]));

        sub_140971640((char*)this);

        float dot = (g_RaceSexMenu_float_16 * g_RaceSexMenu_float_11) + (g_RaceSexMenu_float_17 * g_RaceSexMenu_float_12) + (g_RaceSexMenu_float_18 * g_RaceSexMenu_float_13) + (g_RaceSexMenu_float_19 * g_RaceSexMenu_float_14);
        if (dot < 0.0f) {
            __m128 tmp;
            __m128* res = NiQuaternion_Conjugate(&g_RaceSexMenu_float_11, &tmp);
            _mm_storeu_ps(&g_RaceSexMenu_float_11, _mm_loadu_ps((const float*)res));
        }

        g_RaceSexMenu_vector_3 = &g_RaceSexMenu_float_10;
        g_RaceSexMenu_ptr = this->sexChangePending ? g_RaceSexMenu_data_2 : g_RaceSexMenu_data_3;
        (*(unsigned int*)&g_RaceSexMenu_float_9) = 0;

        ThumbstickEventLocal evt;
        MenuEventHandler* sink = &static_cast<MenuEventHandler&>(*this);
        sink->ProcessThumbstick((ButtonEvent*)&evt);

        BSFaceGenManager_ClearModelCache(BSFaceGenManager_pInstance);

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_CleanPools((char*)&MemoryManager_Instance_cbuffer);

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_CompactCompactingStore(&MemoryManager_Instance_cbuffer);

        {
            FxResponseArgs0 args;
            FxValue_AssignAndInvokeCall(this->uiMovie, str_HideLoadingIcon, (Provider*)&args, 0);
            AppResourceCaching_Resume();
            *(unsigned short*)&this->raceChangePending = 0;  // src: GUESS (confidence: medium) (read off the code: member unsigned short*)
        }
    }

    IMenu_AdvanceMovie((char*)this, interval, currentTime);
}

// sub_140968c50  name: RaceSexMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140968c50: registers 19 Scaleform callbacks on the processor in rdx
void RaceSexMenu::Accept(FxDelegateHandler__CallbackProcessor* processor__p) {
    SKD_FN(140968c50);
    CallbackProcessor* processor /* src: GUESS (high) */ = (CallbackProcessor*)processor__p;
    (void)((void*)this);
    processor->vtbl->Process(processor, GStr(str_PlaySound), (void*)PlayMenuAcceptSound);
    processor->vtbl->Process(processor, GStr(str_ZoomPC), (void*)RaceSexMenu_ZoomPC);
    processor->vtbl->Process(processor, GStr(str_ShowVirtualKeyboard), (void*)RaceSexMenu_ShowVirtualKeyboard);
    processor->vtbl->Process(processor, GStr(str_ChangeName), (void*)RaceSexMenu_ChangeName_69430);
    processor->vtbl->Process(processor, GStr(str_ChangeRace), (void*)RaceSexMenu_ChangeRace);
    processor->vtbl->Process(processor, GStr(str_ChangeSex), (void*)RaceSexMenu_ChangeSex);
    processor->vtbl->Process(processor, GStr(str_ChangeWeight), (void*)RaceSexMenu_ChangeWeight);
    processor->vtbl->Process(processor, GStr(str_ChangeFaceDetails), (void*)RaceSexMenu_ChangeFaceDetails);
    processor->vtbl->Process(processor, GStr(str_ChangeMorph), (void*)RaceSexMenu_ChangeMorph);
    processor->vtbl->Process(processor, GStr(str_ChangeDoubleMorph), (void*)RaceSexMenu_ChangeDoubleMorph);
    processor->vtbl->Process(processor, GStr(str_ChangePreset), (void*)RaceSexMenu_ChangePreset_69d80);
    processor->vtbl->Process(processor, GStr(str_ChangeHeadPreset), (void*)RaceSexMenu_ChangeHeadPreset_69ea0);
    processor->vtbl->Process(processor, GStr(str_ChangeHeadPart), (void*)RaceSexMenu_ChangeHeadPart);
    processor->vtbl->Process(processor, GStr(str_ChangeHairColorPreset), (void*)RaceSexMenu_ChangeHairColorPreset);
    processor->vtbl->Process(processor, GStr(str_ChangeTintingMask), (void*)RaceSexMenu_ChangeTintingMask);
    processor->vtbl->Process(processor, GStr(str_ChangeMask), (void*)RaceSexMenu_ChangeMask);
    processor->vtbl->Process(processor, GStr(str_ChangeMaskColor), (void*)RaceSexMenu_ChangeMaskColor);
    processor->vtbl->Process(processor, GStr(str_SetAllowTextInput), (void*)RaceSexMenu_AcceptCallback);
    processor->vtbl->Process(processor, GStr(str_ConfirmDone), (void*)RaceSexMenu_ConfirmDone);
}

// sub_14096b0d0  name: RaceSexMenu::CanProcess  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of MenuEventHandler; 15 of 15 other functions with a known name in this slot have it)
// sub_14096b0d0: vtable probe of a2 vs. global+0x2d8; else field checks on a2[2..3] and a call to sub_140cf9840.
char RaceSexMenu::IsTargetValid(int* obj /* src: GUESS (medium) */) {
    SKD_FN(14096b0d0);
    void* context /* src: GUESS (low) */ = this;
    (void)context;
    UserEvents* globals = g_pUserEvents;  // src: GUESS (low)
    s64* candidate = (s64*)((InputEvent*)obj)->QUserEvent();  // src: GUESS (low)
    if (*candidate == (long long)globals->rotate.data)
        return 1;
    int kind = obj[3];  // src: GUESS (low)
    if (kind == 0) {
        if (obj[2] == 1)
            return obj[8] == 0;  // src: GUESS (low)
        return 0;
    }
    if (kind != 1)
        return 0;
    // sub_140cf9840 is HasActiveInputDevice
    return BSInputManager_IsGamepadConnected(g_Main_ctor_ptr) == 0;
}

// sub_14096b140  name: RaceSexMenu::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_14096b140: build a camera-relative offset from the stick input event (+0x28 x, +0x2c y): two small rotation
// matrices from sincos of the scaled axes, multiplied with the camera matrix (+0x7c of vfunc 0x380 result) and a
// constant basis; when the stick is past the dead zone move the player ((char*)DAT_143230778) by the offset via
// sub_140723510; self+0x172 tracks "was moving". Always returns 1.
char RaceSexMenu::ProcessThumbstick(ButtonEvent* event) {
    SKD_FN(14096b140);
    RaceSexMenu* self /* src: GUESS (medium) */ = this;
    float lookAt[3];  // [rsp+0x30] // src: GUESS (medium)
    float target[3];  // [rsp+0x20] // src: GUESS (medium)
    float rotY[9];  // [rsp+0x40] // src: GUESS (medium)
    float rotX[9];  // [rsp+0x68] // src: GUESS (medium)
    float camMat[9];  // camera, [rbp-0x70] // src: GUESS (medium)
    float basis[9];  // constant basis, [rbp-0x48] // src: GUESS (medium)
    float tmp[44];  // [rbp-0x20] scratch for the matrix product // src: GUESS (medium)
    Actor_GetLookingAtLocation(g_pPlayer, lookAt);
    NiAVObject* cam = ((TESObjectREFR*)(*(void**)&g_pPlayer))->Get3D2();
    float stickY = event->heldDownSecs;  // src: GUESS (high)
    camMat[8] = cam->world.rotate.entry[2][2];
    memcpy(&camMat[4], &(*(unsigned char(*)[16])(&cam->world.rotate.entry[1][1])), 16);
    memcpy(&camMat[0], &(*(unsigned char(*)[16])(&cam->world.rotate.entry[0])), 16);
    basis[8] = F(0x3f800000);
    basis[4] = F(0xb33bbd2e);
    basis[5] = 0;
    basis[6] = 0;
    basis[7] = 0;
    basis[0] = F(0xb33bbd2e);
    basis[1] = F(0xbf800000);
    basis[2] = 0;
    basis[3] = F(0x3f800000);
    __m128 yawSc = sincosf_a8050(stickY * F(0x3f060a92));  // src: GUESS (medium)
    float stickX = event->value;  // src: GUESS (high)
    float sinY = yawSc.m128_f32[0];  // src: GUESS (medium)
    float cosY = yawSc.m128_f32[1];  // src: GUESS (medium)
    rotY[2] = -sinY;
    rotY[1] = 0;
    rotY[6] = sinY;
    rotY[0] = cosY;
    rotY[3] = 0;
    rotY[4] = F(0x3f800000);
    rotY[5] = 0;
    rotY[7] = 0;
    rotY[8] = cosY;
    __m128 pitchSc = sincosf_a8050(stickX * F(0xc0060a92));  // src: GUESS (medium)
    float sinX = pitchSc.m128_f32[0];  // src: GUESS (medium)
    float cosX = pitchSc.m128_f32[1];  // src: GUESS (medium)
    rotX[1] = sinX;
    rotX[3] = -sinX;
    rotX[5] = 0;
    rotX[6] = 0;
    rotX[7] = 0;
    rotX[8] = F(0x3f800000);
    rotX[2] = 0;
    rotX[0] = cosX;
    rotX[4] = cosX;
    float* rotated = NiMatrix3_times(rotY, tmp, rotX);  // src: GUESS (medium)
    float dirX = rotated[0] * F(0x42480000);  // src: GUESS (medium)
    float dirY = rotated[3] * F(0x42480000);  // src: GUESS (medium)
    float dirZ = rotated[6] * F(0x42480000);  // src: GUESS (medium)
    float* camRot = NiMatrix3_times(basis, tmp, camMat);  // src: GUESS (medium)
    float offX = (dirY * camRot[1] + dirX * camRot[0]) + dirZ * camRot[2];  // src: GUESS (medium)
    float offY = (dirY * camRot[4] + dirX * camRot[3]) + dirZ * camRot[5];  // src: GUESS (medium)
    float offZ = (dirY * camRot[7] + dirX * camRot[6]) + dirZ * camRot[8];  // src: GUESS (medium)
    if (stickX * stickX + stickY * stickY > F(0x3f7d70a4)) {
        target[0] = lookAt[0] + offX;
        target[1] = lookAt[1] + offY;
        target[2] = lookAt[2] + offZ;
        AIProcess_SetHeadtrackTarget(*(void**)&((PlayerCharacter*)(*(void**)&g_pPlayer))->currentProcess, g_pPlayer, target);
        ((char*)&self->unk170.data)[2] = 1;
        stickX = event->value;
    }
    if (stickX != 0.0f || event->heldDownSecs != 0.0f) {
        if (((char*)&self->unk170.data)[2])
            return 1;
    } else {
        if (((char*)&self->unk170.data)[2]) {
            ((char*)&self->unk170.data)[2] = 0;
            return 1;
        }
    }
    target[1] = lookAt[1] + offY;
    target[0] = offX + lookAt[0];
    target[2] = lookAt[2] + offZ;
    AIProcess_SetHeadtrackTarget(*(void**)&((PlayerCharacter*)(*(void**)&g_pPlayer))->currentProcess, g_pPlayer, target);
    return 1;
}

// sub_1409718d0  name: RaceSexMenu::ChangeName  // src: COMMONLIB (CommonLibSSE-po3)
// Sets the native name text on a response-args object, queues SetNameText via the Scaleform/Fx provider, and dispatches through the global vtable.
void RaceSexMenu::ChangeName(const char* name /* src: GUESS (high) */) {
    SKD_FN(1409718d0);
    RaceSexMenu* self /* src: GUESS (medium) */ = this;
    if (!name)
        return;
    TESNPC* uiObj = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    {
        // Thread-local slot is temporarily tagged while the name is copied.
        unsigned* tlsSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
        TagScope ts(tlsSlot);
        UpdateTaggedString(&uiObj->fullName, name);
    }
    self->hasCustomName = 1;
    TESForm* uiMgr = (TESForm*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    uiMgr->AddChange(0x20);
    Args fxArgs;  // src: GUESS (medium)
    fxArgs.vt = (void**)FxResponseArgsList_vftable;
    fxArgs.lo = 0;
    fxArgs.hi = 0;
    fxArgs.extra = 0;
    Slot slot1;  // src: GUESS (low)
    slot1.p = 0;
    slot1.flags = 1;
    slot1.q = 0;
    GFxValueArray_PushBack(&fxArgs.lo, &slot1);
    if ((unsigned char)(slot1.flags >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(slot1.p, (char*)&slot1, (int*)slot1.q);
        slot1.p = 0;
    }
    Slot slot2;  // src: GUESS (low)
    slot2.p = 0;
    slot2.flags = 4;
    slot2.q = (void*)name;
    GFxValueArray_PushBack(&fxArgs.lo, &slot2);
    if ((unsigned char)(slot2.flags >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(slot2.p, (char*)&slot2, (int*)slot2.q);
    Opaque_1409718d0_unusedArg* unusedArg;  // src: GUESS (low)
    // Queue SetNameText on the Fx provider using the args gathered above.
    FxValue_AssignAndInvokeCall(this->uiMovie, "SetNameText", (Provider*)&fxArgs, unusedArg);
    unsigned long long textId = ((unsigned long long (*)(char*))TESObjectREFR_GetBaseFullName)((char*)g_pPlayer);  // src: GUESS (low)
    void* textObj = RaceSexMenuEvent_GetNameChangedEventSource();  // src: GUESS (low)
    BSTEventSource_SendEvent_742a0(textObj, &textId);
    self->StartClose();
    ReleaseGFxValueArray((void*)fxArgs.lo, (void*)fxArgs.hi);
    // Final dispatch goes through the global object's vtable slot 0x60.
    ((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap))->vtbl->Free((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap), (void*)fxArgs.lo);
}

// sub_140972f20  name: RaceSexMenu::~RaceSexMenu  // src: COMMONLIB (vtable slot 0x0: ~RaceSexMenu() override)
// RaceSexMenu::RaceSexMenu-style ctor: vtables, subsystem init, handler registration, optional free.
RaceSexMenu* RaceSexMenu::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140972f20);
    RaceSexMenu* self /* src: GUESS (high) */ = this;
    try {
        *(void**)self = RaceSexMenu_vftable;
        *(void**)(&static_cast<MenuEventHandler&>(*self)) = RaceSexMenu_vftable_MenuEventHandler;
        ((void (*)(void* self))AppResourceCaching_Resume)(self);
        FixedStrings* strings = FixedStrings_GetSingleton();  // src: GUESS (medium)
        IAnimationGraphManagerHolder_SetGraphVariableBool(&static_cast<IAnimationGraphManagerHolder&>(*(g_pPlayer)), &strings->isnpc, 0);
        IAnimationGraphManagerHolder_SetGraphVariable(&static_cast<IAnimationGraphManagerHolder&>(*(g_pPlayer)), strLookAtOnGainC, this->lookAtOnGain);
        (*(int*)&g_pPlayer->actorState2.weaponState) &= ~8;
        g_pMenuControls->UnregisterHandler(&static_cast<MenuEventHandler&>(*self));
        (*(void (**)(void*, int))((Struct_140972f20_vftable*)this->camera.__vftable)->unk08)(&self->camera, 0);
        RaceSexMenu_ReleasePreloadedAssets();
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->faderMenu, 3, 0);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_CompactCompactingStore(&MemoryManager_Instance_cbuffer);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_CleanPools((char*)&MemoryManager_Instance_cbuffer);
        g_RaceSexMenu_flag_2 = 0;
        char* subobj;  // src: GUESS (low)
        if (this->unk170.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&self->unk170);
            subobj = (char*)&self->unk170.size;
            this->unk170.size = 0;
        } else {
            subobj = (char*)&self->unk170.size;
        }
        BSTArrayBase_dtor_e0ca0(subobj);
        BSTArrayHeapAllocator_dtor(&self->unk170);
        CRT_EHVectorDestructorIterator(&self->racesBySex[0], 0x18, 2, BSTArray_dtor_72740);
        this->camera.__vftable = RaceSexCamera_vftable;
        TESCamera_dtor_58cf0(&self->camera);
        CRT_EHVectorDestructorIterator(&self->headPartsByType[0], 0x18, 7, BSTArray_BGSHeadPart_BSTArrayHeapAllocator_dtor);
        *(void**)(&static_cast<MenuEventHandler&>(*self)) = MenuEventHandler_vftable;
        self->Destruct();
        if ((flags & 1) != 0) {
            if ((flags & 4) != 0)
                crt_global_delete(self, 0x1A8);
            else
                ((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap))->vtbl->Free((GMemoryHeap*)(*(char**)&GMemory_pGlobalHeap), self);
        }
    } catch (...) {
        throw;
    }
    return self;
}

// sub_1409694c0  name: RaceSexMenu::ChangeRace  // src: EXE (FxDelegate callback "ChangeRace" registered by sub_140968c50, vtable slot of that class)
// RaceSexMenu callback that selects a race and invokes SetRaceText on the Scaleform movie.
// static
void RaceSexMenu::ChangeRace(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(1409694c0);
    Struct_1409694c0_actor* actor = (Struct_1409694c0_actor*)*(char**)&self->_handler;  // src: GUESS (low) (owner pointer at menu+0x18)
    if (actor && self->_numArgs == 2 && !actor->isClosing) {
        AppResourceCaching_Pause();
        int idx_in = (int)(long long)*(double*)((char*)self->_args + 0x10);
        unsigned int clampedIdx = ((Struct_1409694c0_actor_el*)actor)[actor->sex + 0xEULL].count - 1;  // src: GUESS (low) (list count, clamp to last)
        if ((unsigned int)idx_in <= clampedIdx)
            clampedIdx = idx_in;
        uintptr_t selIndex = clampedIdx;  // src: GUESS (low) (selected race index)

        TESNPC* uiObj = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)(g_pPlayer);  // src: GUESS (low) (UI object from global)
        uiObj->ClearHeadParts();

        char* raceList = *(char**)((char*)actor + 0x18ULL * actor->sex + 0x140);  // src: GUESS (low) (race list base)
        (*(char**)&g_pPlayer->charGenRace) = *(char**)(raceList + 0x28 * selIndex);

        char* raceList2 = *(char**)((char*)actor + 0x18ULL * actor->sex + 0x140);  // src: GUESS (low) (same list, reloaded)
        g_pPlayer->SwitchRace((TESRace*)*(char**)(raceList2 + 0x28 * selIndex), 0);

        actor->selIndex = selIndex;

        ScrapArrayScope sa;
        TESNPC* movieA = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)(g_pPlayer);  // src: GUESS (low) (movie handle)
        TESNPC_GenerateFlattenedHeadPartArray(movieA, &sa.arr);
        TESNPC* movieB = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)(g_pPlayer);  // src: GUESS (low) (movie handle)
        movieB->CopyHeadPartsFrom((Struct_1403c5b80*)&sa.arr);
        RaceSexMenu_ReleasePreloadedAssets();
        RaceSexMenu_RefreshHeadParts();

        ResponseArgsScope args;
        {
            GFxVal val1;
            ((unsigned long long (*)(void* a1, const void* a2))GFxValueArray_PushBack)(&args.prov.p0, &val1);
        }
        TESNPC* npc = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)(g_pPlayer);  // src: GUESS (low) (selected race owner)
        TESFullName* raceObj = (TESFullName*)((char*)npc->race + 0x20);  // src: GUESS (low) (race sub-object)
        const char* raceText = raceObj->GetFullName();  // src: GUESS (medium) (race text getter)
        {
            GFxVal val2(raceText);
            ((unsigned long long (*)(void* a1, const void* a2))GFxValueArray_PushBack)(&args.prov.p0, &val2);
        }
        ((long long (*)(void* ctx, int* val, Provider_1409694c0* prov))FxValue_AssignAndInvokeCall)(actor->uiMovie, (int*)str_SetRaceText, &args.prov);
        actor->raceChangePending = 1;
    }
}

// sub_140969710  name: RaceSexMenu::ChangeSex  // src: EXE (FxDelegate callback "ChangeSex" registered by sub_140968c50, vtable slot of that class)
// sub_140969710: switches the player's sex and takes over the head parts the race has for it.
// static
void RaceSexMenu::ChangeSex(FxDelegateArgs* self /* src: GUESS (high) */) {
    SKD_FN(140969710);
    AppResourceCaching_Pause();
    RaceSexMenu* menu = (RaceSexMenu*)self->_handler;  // src: GUESS (high)
    int sex = 0;  // src: GUESS (high)
    if (self->_numArgs > 0) {
        sex = (int)(long long)(*(double*)&self->_args->Value);  // GFxValue number
        if (sex > 1)
            sex = 1;
        else if (sex < 0)
            sex = 0;
    }
    if (!menu || sex == Actor_GetSex(g_pPlayer))
        return;

    PlayerBase()->ClearHeadParts();
    TESActorBaseData_SetFlagBit(&static_cast<TESActorBaseData&>(*PlayerBase()), 1, sex == 1, 1);
    menu->sex = sex;
    AIProcess_Set3DUpdateFlag(g_pPlayer->currentProcess, (char*)0x20);

    HeadPartArray parts;
    TESNPC_GenerateFlattenedHeadPartArray(PlayerBase(), &parts);
    PlayerBase()->CopyHeadPartsFrom((Struct_1403c5b80*)&parts);
    RaceSexMenu_ReleasePreloadedAssets();
    RaceSexMenu_RefreshHeadParts();
    menu->sexChangePending = 1;
}

// sub_140969860  name: RaceSexMenu::ChangeWeight  // src: EXE (FxDelegate callback "ChangeWeight" registered by sub_140968c50, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140969860 (Scaleform slider value callback with refcounted handle update)
// static
void RaceSexMenu::ChangeWeight(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(140969860);
    Struct_140969860_menuData* menuData = (Struct_140969860_menuData*)*(char**)&self->_handler;  // src: GUESS (low)
    if (menuData && self->_numArgs == 2) {
        Struct_140969860_sliderArgs* sliderArgs = (Struct_140969860_sliderArgs*)*(char**)&self->_args;  // src: GUESS (medium)
        uint32_t idx = (uint32_t)(int64_t)sliderArgs->index;  // src: GUESS (medium)
        uint32_t raceIndex = menuData->raceIndex;
        char* raceBlock = *(char**)((char*)menuData + 0x18ULL * raceIndex + 0x140);
        uint32_t sexIndex = menuData->sexIndex;
        char* presetBlock = *(char**)(raceBlock + 0x28ULL * sexIndex + 8);
        size_t offset = 0x138ULL * idx;
        float curVal = *(float*)(presetBlock + offset + 0x130);

        float newVal = sliderArgs->sliderValue;
        newVal = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(newVal), _mm_setzero_ps()));
        newVal = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(newVal), _mm_set_ss(1.0f)));

        if (curVal != newVal) {
            float scaled = newVal * 100.0f;
            TESNPC* playerBase = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)(g_pPlayer);  // src: GUESS (low)
            playerBase->weight = scaled;

            PlayerCharacter* player = g_pPlayer;  // src: GUESS (low)
            BSFaceGenNiNode* reqObj = player->GetFaceNodeSkinned();  // src: GUESS (low)
            BSFaceGenNiNode_ApplyMorphToChildren(reqObj, 3, 0, curVal - newVal);
            BSFaceGenUtils_CopyBaseVertsToBackBuffer(reqObj);

            player = g_pPlayer;
            RefObj** slot0 = (RefObj**)((TESObjectREFR*)player)->GetBiped1(false);  // src: GUESS (low)
            Ptr ptr(*slot0);
            if (ptr.p) {
                BipedAnim_RemoveAllParts(ptr.p);  // BipedAnim::RemoveAllParts
            }

            player = g_pPlayer;
            RefObj** slot1 = (RefObj**)((TESObjectREFR*)player)->GetBiped1(true);  // src: GUESS (low)
            ptr.assign(*slot1);
            if (ptr.p) {
                BipedAnim_RemoveAllParts(ptr.p);  // BipedAnim::RemoveAllParts
            }

            PlayerCharacter* actor = g_pPlayer;  // src: GUESS (low)
            AIProcess_Set3DUpdateFlag(actor->currentProcess, (char*)0x13);
            AIProcess_Update3DModel_Impl(actor->currentProcess, g_pPlayer);  // AIProcess::Update3DModel_Impl

            uint32_t i198_2 = menuData->raceIndex;
            char* p140_2 = *(char**)((char*)menuData + 0x18ULL * i198_2 + 0x140);
            uint32_t i188_2 = menuData->sexIndex;
            char* p8_2 = *(char**)(p140_2 + 0x28ULL * i188_2 + 8);
            *(float*)(p8_2 + offset + 0x130) = newVal;

            ImageSpaceManager* imageSpace = ImageSpaceManager_pInstance;
            Struct_14101e4e0* taaShader = (Struct_14101e4e0*)imageSpace->BSImagespaceShaderISTemporalAA;  // src: GUESS (confidence: medium)
            if (taaShader && taaShader->isEnabled != 0) {
                taaShader->clearFlags = 8;
            }
        }

        uint32_t i198_3 = menuData->raceIndex;
        uint32_t i188_3 = menuData->sexIndex;
        char* p140_3 = *(char**)((char*)menuData + 0x18ULL * i198_3 + 0x140);
        *(char*)(p140_3 + 0x28ULL * i188_3 + 0x21) = 1;
    }
}

// sub_140969d80  name: RaceSexMenu::ChangePreset  // src: EXE (FxDelegate callback "ChangePreset" registered by sub_140968c50, vtable slot of that class)
// sub_140969d80: applies the n-th preset the race allows to one slider's face part and marks the category as edited.
// static
void RaceSexMenu::ChangePreset_140969d80(FxDelegateArgs* self /* src: GUESS (high) */) {
    SKD_FN(140969d80);
    RaceSexMenu* menu = (RaceSexMenu*)self->_handler;  // src: GUESS (high)
    if (!menu || self->_numArgs != 2)
        return;
    const SliderArgs* args = (const SliderArgs*)self->_args;  // src: GUESS (high)
    unsigned int choice = (unsigned int)(long long)args->value;  // src: GUESS (high)
    unsigned int sliderIndex = (unsigned int)(long long)args->slider;  // src: GUESS (high)
    RaceMenuSlider* sliders = CurrentCategory(menu)->sliders;  // src: GUESS (medium)
    TESRace* race = g_pPlayer->race;  // src: GUESS (high)
    int sex = Actor_GetSex(g_pPlayer);  // src: GUESS (high)
    unsigned int preset = TESRace_GetMorphPresetAtIndex(race, sex, sliders[sliderIndex].presetGroup, choice);  // src: GUESS (medium)
    if (sliderIndex < CurrentCategory(menu)->sliderCount)
        menu->ChangePreset(preset, sliderIndex);
    CurrentCategory(menu)->edited = 1;
}

// sub_140969ea0  name: RaceSexMenu::ChangeHeadPreset  // src: EXE (FxDelegate callback "ChangeHeadPreset" registered by sub_140968c50, vtable slot of that class)
// sub_140969ea0: picks a whole head preset; asks first when the player already changed parts of the face by hand.
// static
void RaceSexMenu::ChangeHeadPreset(FxDelegateArgs* self /* src: GUESS (high) */) {
    SKD_FN(140969ea0);
    RaceSexMenu* menu = (RaceSexMenu*)self->_handler;  // src: GUESS (high)
    if (!menu || self->_numArgs != 2)
        return;
    const SliderArgs_140969ea0* args = (const SliderArgs_140969ea0*)self->_args;  // src: GUESS (high)
    unsigned int preset = (unsigned int)(long long)args->value;  // src: GUESS (high)
    unsigned int sliderIndex = (unsigned int)(long long)args->slider;  // src: GUESS (high)
    RaceMenuCategory_140969ea0* category = CurrentCategory_140969ea0(menu);  // src: GUESS (medium)
    if ((float)preset == category->sliders[sliderIndex].value)
        return;
    if (!category->edited) {
        RaceSexMenu_ChangeHeadPreset_6ae30(menu, 1, preset, sliderIndex);
        return;
    }

    const float* fade = (const float*)g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low)
    char* message = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 3, 0, fade[1], fade[2], 0.0f, 0);  // src: GUESS (low)
    UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->raceSexMenu, message);

    BSStr_140969ea0 question(sRSMConfirmDestruction);
    ButtonArray buttons;
    ((unsigned int (*)(void* arr, const void* src))BSTArray_AppendStringSlot)(buttons.alloc, sOk);
    ((unsigned int (*)(void* arr, const void* src))BSTArray_AppendStringSlot)(buttons.alloc, sCancel);
    CallbackPtr_140969ea0 callback(CreateCallback(menu, preset, sliderIndex));
    ((unsigned char (*)(MessageBoxMenu* p1, void* p2, bool p3, unsigned int p4, int p5, void* p6))MessageBoxMenu_Create_62940)((MessageBoxMenu*)&question.data, &callback.p, false, 0x19, 0xA, buttons.alloc);
}

// sub_14096a1e0  name: RaceSexMenu::ChangeTintingMask  // src: EXE (FxDelegate callback "ChangeTintingMask" registered by sub_140968c50, vtable slot of that class)
// Reconstructed UI option handler (sub_14096a1e0)
// static
void RaceSexMenu::ChangeTintingMask(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(14096a1e0);
    RaceSexMenu* owner = (RaceSexMenu*)self->_handler;  // src: EXE (the FxDelegate handler: RaceSexMenu registers this callback)
    if (owner && self->_numArgs == 2) {
        Struct_14096a1e0_picker* picker = (Struct_14096a1e0_picker*)*(char**)&self->_args;  // src: GUESS (low)
        uint32_t pageIdx = owner->sex;  // src: COMMONLIB (RaceSexMenu +0x198)
        s64 yIdx = picker->yIndex;  // src: GUESS (low)
        uint32_t groupIdx = *(uint32_t*)&owner->raceIndex;  // src: GUESS (low)
        s64 xIdx = picker->xIndex;  // src: GUESS (low)

        // Page array holds per-page group tables; each entry is 0x138 bytes
        Struct_14096a1e0_group* pageArr = (Struct_14096a1e0_group*)owner->racesBySex[pageIdx].data;  // src: GUESS (low)
        Struct_14096a1e0_entry* entry = pageArr[groupIdx].entries;  // src: GUESS (low)
        int key = entry[(uint32_t)yIdx].tintType;  // src: GUESS (low)

        if ((float)(unsigned int)xIdx != entry[(uint32_t)yIdx].currentValue) {
            ::sub_14096c340(owner, xIdx, yIdx);
            if (key == 6) {
                // Skin is re-derived from the tint mask when the key is 6
                OutVec3 out;  // src: GUESS (medium)
                out.xy = 0;
                out.z = 0;
                Struct_14075ceb0* tintMask = (Struct_14075ceb0*)((PlayerCharacter*)(*(char**)&g_pPlayer))->GetTintMask(key, 0);  // src: GUESS (medium)
                TESNPC* npc = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)((Actor*)(*(char**)&g_pPlayer));  // src: GUESS (medium)
                ((void (*)(char*, float*, char*, bool, char))TESNPC_CalculateBodyTintColor)((char*)npc, (float*)&out, (char*)tintMask, true, 0);
                BSFaceGenUtils_UpdateBodyTintOnActor((TESForm*)(*(char**)&g_pPlayer), &out);
            }
            RaceSexMenu_OnTintingDataChanged(owner);
            pageIdx = owner->sex;
            groupIdx = *(uint32_t*)&owner->raceIndex;
        }
        // Mark the entry dirty so the menu redraws it
        Struct_14096a1e0_group* pageArr2 = (Struct_14096a1e0_group*)owner->racesBySex[pageIdx].data;  // src: GUESS (low)
        pageArr2[groupIdx].isDirty = 1;
    }
}

// sub_14096ae30  name: RaceSexMenu::ChangeHeadPreset  // src: LE_MAP (?ChangeHeadPreset@RaceSexMenu@@QAEX_NII@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_14096ae30: if flag, update float slot in table entry and refresh; else reset and tail-call sub_14096bcf0.
long long RaceSexMenu::ChangeHeadPreset_14096ae30(char flag /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (medium) */) {
    SKD_FN(14096ae30);
    if (flag) {
        char* raceData = (char*)g_pPlayer->race;  // src: GUESS (medium)
        int sexIdx = Actor_GetSex(g_pPlayer);  // src: GUESS (low)
        Struct_14096ae30_optionList* optionList = (Struct_14096ae30_optionList*)*(char**)(raceData + (long long)sexIdx * 8 + 0x4a8);  // src: GUESS (medium)
        if (optionList) {
            Struct_14096ae30_sliderArray* sliderArray = (Struct_14096ae30_sliderArray*)optionList->sliderArray;  // src: GUESS (medium)
            if (sliderArray && index < sliderArray->presetCount) {
                unsigned int activeIdx = *(unsigned int*)&this->raceIndex;  // src: GUESS (low)
                char* entryBase = *(char**)(((char*)this) + 0x18ULL * this->sex + 0x140);  // src: GUESS (low)
                char* sliderEntry = *(char**)(entryBase + 0x28ULL * activeIdx + 8);  // src: GUESS (low)
                float value = (float)(long long)index;  // src: GUESS (medium)
                if (value != *(float*)(sliderEntry + 0x138ULL * slot + 0x130)) {
                    *(float*)(sliderEntry + 0x138ULL * slot + 0x130) = value;
                    this->SetUpOptionSliders((TESNPC*)((void**)(sliderArray->presets))[index], true);
                    ((long long (*)(char* a))RaceSexMenu_ResetPlayer3D)((char*)this);
                }
            }
        }
        char* entry = *(char**)(((char*)this) + 0x18ULL * this->sex + 0x140);  // src: GUESS (low)
        *(char*)(entry + 0x28ULL * *(unsigned int*)&this->raceIndex + 0x21) = 0;
        return (long long)entry;
    }
    this->SetUpOptionSliders(0, false);
    return ((long long (*)(char* a))RaceSexMenu_ResetPlayer3D)((char*)this);
}

// sub_14096b480  name: RaceSexMenu::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// Updates flag at a1+0x175 based on input floats at a2+0x28 and a2+0x2C and a time ratio check.
bool RaceSexMenu::ProcessButton_14096b480(void* buttonEvent__p) {
    SKD_FN(14096b480);
    Struct_14096b480_a1* menu /* src: GUESS (medium) */ = (Struct_14096b480_a1*)this;
    const Struct_14096b480_a2* buttonEvent /* src: GUESS (medium) */ = (const Struct_14096b480_a2*)buttonEvent__p;
    float x = buttonEvent->buttonValue;
    if (x != 0.0f && buttonEvent->heldSeconds == 0.0f) {
        if (*(const float*)&((Struct_14096b480_DAT_143210e38*)(*(char**)&g_UIManager_ctor_pMenuCursorState))->cursorX / *(const float*)&menu->screenWidth > kFloat_0p45) {
            menu->isRotating = true;
            return false;
        }
    }
    if (x == 0.0f && buttonEvent->heldSeconds >= 0.0f) {
        menu->isRotating = false;
    }
    return false;
}

// sub_14096bcf0  name: RaceSexMenu::ResetPlayer3D  // src: LE_MAP (?ResetPlayer3D@RaceSexMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.4)
// sub_14096bcf0: init-time call on DAT_143230778 object, then locked ref-released out-param.
void RaceSexMenu::ResetPlayer3D() {
    SKD_FN(14096bcf0);
    RefGuard g;
    g.p = 0;
    // Lookup on the global object returns the object used for the +0x50 call.
    TESForm* lookupObj = (TESForm*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)(g_pPlayer);  // src: GUESS (low) (result of lookup on global object)
    lookupObj->AddChange(0x800);
    PlayerCharacter* menuObj = g_pPlayer;  // src: GUESS (medium) (same global object used above)
    menuObj->DoReset3D(true);
    IAnimationGraphManagerHolder* subObj = &static_cast<IAnimationGraphManagerHolder&>(*menuObj);  // src: GUESS (low) (sub-object at +0x38)
    // Out-param is filled through a locked ref-released interface call.
    if (subObj->GetAnimationGraphManagerImpl(&g.p))
        BSAnimationGraphManager_ForEachAnimationGraph_723f0(g.p, (void*)sub_140972150);
}

// sub_14096be70  name: RaceSexMenu::OnTintingDataChanged  // src: LE_MAP (?OnTintingDataChanged@RaceSexMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.3)
// sub_14096be70: scans a scrap array for an entry with type 1, then updates the player face-tint slot on a found record.
long long RaceSexMenu::OnTintingDataChanged() {
    SKD_FN(14096be70);
    // one BSScrapArray (retail rsp+0x28): {a, data, n(cap)} with the size at +0x18
    struct {
        ScrapArray_14096be70 s;
        int n[6];
    } arrObj;
    ScrapArray_14096be70& scrapArr = arrObj.s;  // src: GUESS (medium)
    int(&scrapSize)[6] = arrObj.n;  // src: GUESS (medium) size lives in n[0]
    scrapArr.a = 0;
    scrapArr.data = 0;
    scrapArr.n = 0;
    scrapSize[0] = 0;
    BSTArrayBase_ctor((char*)scrapSize);
    TESNPC* mgr = (TESNPC*)Actor_GetActorBase((char*)g_pPlayer);  // src: GUESS (low)
    ((void (*)(TESNPC* param_1, void** param_2, void* param_3, void* param_4))TESNPC_GenerateFlattenedHeadPartArray)(mgr, (void**)&scrapArr, 0, 0);
    unsigned i = 0;  // src: GUESS (high) loop index
    Struct_14096be70_match* match = 0;  // src: GUESS (high) first entry with type 1
    if (scrapSize[0]) {
        char** entries = (char**)scrapArr.data;  // src: GUESS (medium)
        for (;;) {
            Struct_14096be70_entry* entry = (Struct_14096be70_entry*)entries[i];  // src: GUESS (medium)
            if (entry->headPartType == 1) {
                match = (Struct_14096be70_match*)entry;
                break;
            }
            i = i + 1;
            if (i >= (unsigned)scrapSize[0]) break;
        }
    }
    if (match) {
        PlayerCharacter* gameObj = g_pPlayer;  // src: GUESS (medium)
        // virtual slot 0x308 resolves the owner object that holds the node
        NiAVObject* vfuncRes = (NiAVObject*)(((unsigned long long (*)(void*, void*))(*(const PlayerCharacter_vtbl**)(gameObj))->GetFaceNodeSkinned)(gameObj, scrapArr.data));
        NiObject* node = BSUtilities_GetObjectByName((Obj*)vfuncRes, &match->headPartName, true);  // src: GUESS (medium) result of GetNodeByName
        if (node) {
            BSTriShape* baseRec = node->AsTriShape();  // src: GUESS (low)
            if (baseRec) {
                BSShaderProperty* tintSrc = baseRec->shaderProperty;  // src: GUESS (low)
                if (tintSrc) {
                    if ((void*)tintSrc->GetRTTI() == (void*)BSLightingShaderProperty_ms_RTTI) {
                        Struct_14096be70_faceRec* faceRec = (Struct_14096be70_faceRec*)*(char**)((char*)((Struct_14096be70_match_2*)match)->unk78 - 0x78 + 0x78);  // src: GUESS (low)
                        faceRec = (Struct_14096be70_faceRec*)tintSrc->material;
                        Struct_14043c530* tintSlot = (Struct_14043c530*)GetActiveTintingTextureArray(&g_pPlayer->tintMasks);  // src: GUESS (medium)
                        if (BSFaceGenUtils_GenerateFaceTintTexture(tintSlot, 0)) {
                            char* texName;  // src: GUESS (medium) BSFixedString built from literal (its own slot in retail, rsp+0x70)
                            NiSourceTexture* sourceTex = NiSourceTexture_Create_f3b40(BSFixedString_ctor_b0f90(&texName, str_PlayerFaceTint));  // src: GUESS (high) NiSourceTexture::Create
                            NiRefObject* oldTex = (NiRefObject*)faceRec->tintTexture;  // src: GUESS (medium)
                            if ((volatile long*)oldTex != (volatile long*)sourceTex) {
                                if (sourceTex)
                                    _InterlockedIncrement((volatile long*)&sourceTex->_refCount);
                                faceRec->tintTexture = sourceTex;
                                // drop the reference on the previous texture, freeing it at zero
                                if (oldTex && _InterlockedExchangeAdd((volatile long*)&oldTex->_refCount, -1) == 1)
                                    oldTex->DeleteThis();
                            }
                            BSFixedString_Release((clib::BSFixedString*)&texName);
                            Struct_14096be70_slotTex* slotTex = (Struct_14096be70_slotTex*)faceRec->tintTexture;  // src: GUESS (medium)
                            slotTex->rendererTexture = (unsigned long long)sub_14100dd60(BSGraphics_gRenderer, 0xf);
                        }
                    }
                }
            }
        }
    }
    if (scrapArr.data) {
        ((void (*)(ScrapArray_14096be70* arr))BSScrapArrayAllocator_Deallocate)(&scrapArr);
        scrapSize[0] = 0;
    }
    return ((long long (*)(void*))BSTArrayBase_dtor_e0ca0)(scrapSize);
}

// sub_1409713a0  name: RaceSexMenu::FindTintIndex  // src: LE_MAP (?FindTintIndex@RaceSexMenu@@IAEXPAVTESNPC@@W4TintingMaskType@@AAM2@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 5.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409713a0: resolves preset index and option/weight index for a character customization entry
void RaceSexMenu::FindTintIndex(TESNPC* targetNpc /* src: GUESS (medium) */, unsigned int tintType /* src: GUESS (medium) */, float* outPresetIndex /* src: GUESS (medium) */, float* outWeightIndex /* src: GUESS (medium) */) {
    SKD_FN(1409713a0);
    void* menuSelf = (void*)this;
    (void)menuSelf;
    *outPresetIndex = -1.0f;
    bool found = false;
    *outWeightIndex = 0.0f;

    PlayerCharacter* g = g_pPlayer;
    TESForm* mgr = (TESForm*)(*(char**)&g->race);
    int idx0 = getRaceSexIndex((char*)g);
    Struct_1409713a0_cur* cur = (Struct_1409713a0_cur*)RaceSexMenu_FindNthEntryByByte_73930(mgr, idx0, tintType, 0);

    int step = 1;
    while (cur) {
        PlayerCharacter* playerRef = g_pPlayer;
        char* mgr1 = (char*)playerRef->race;
        int idx1 = getRaceSexIndex((char*)playerRef);
        Struct_1409713a0_raceEntry* raceEntry = (Struct_1409713a0_raceEntry*)*(char**)(mgr1 + (int64_t)idx1 * 8 + 0x4A8);
        uint32_t entryIdx = 0xFFFFFFFFu;
        if (raceEntry) {
            PtrArr* arr = (PtrArr*)raceEntry->tintAssets;
            if (arr) {
                uint32_t i = 0;
                while (i < arr->size) {
                    uint32_t cand = i;
                    if (arr->data[i] != cur)
                        cand = entryIdx;
                    ++i;
                    entryIdx = cand;
                    if (cand != 0xFFFFFFFFu)
                        break;
                }
            }
        }

        uint32_t targetId;
        float targetVal;
        if ((unsigned long long)targetNpc == Actor_GetActorBase((char*)g_pPlayer)) {
            Struct_1403be3c0* list = ((Struct_1403be3c0 * (*)(char* self)) GetActiveTintingTextureArray)((char*)&g_pPlayer->tintMasks);
            Struct_1409713a0_item* item = (Struct_1409713a0_item*)((char**)list->tintMasks)[(uint64_t)entryIdx];
            targetId = item->targetId;
            targetVal = item->targetVal;
        } else {
            Struct_1403c86b0* ov = TESNPC_FindTintLayerById(targetNpc, cur->tintIndex);
            if (ov) {
                targetId = ov->unk00;
                targetVal = (float)(ov->unk08) * 0.01f;
            } else {
                Struct_1409713a0_defOpt* defOpt = (Struct_1409713a0_defOpt*)cur->defOpt;
                targetId = defOpt ? defOpt->color : 0xFFFFFFFFu;
                uint32_t optIdx = findPtr((PtrArr*)&cur->presetColors, defOpt);
                if (optIdx != 0xFFFFFFFFu)
                    targetVal = ((float*)cur->presetAlphas)[optIdx];
                else
                    targetVal = 0.0f;
            }
        }

        uint32_t j = 1;
        while (!found && j < cur->presetCount) {
            Struct_1409713a0_defOpt* opt = (Struct_1409713a0_defOpt*)((char**)cur->presetColors)[j];
            if (opt->color == targetId &&
                targetVal == ((float*)cur->presetAlphas)[j]) {
                found = true;
                *outPresetIndex = (float)step - 1.0f;
                *outWeightIndex = (float)(int)j;
            }
            ++j;
        }

        PlayerCharacter* playerNext = g_pPlayer;
        char* mgr2 = (char*)playerNext->race;
        int idx2 = getRaceSexIndex((char*)playerNext);
        int matchCount = 0;
        cur = nullptr;
        Struct_1409713a0_raceEntry* raceEntry2 = (Struct_1409713a0_raceEntry*)*(char**)(mgr2 + (int64_t)idx2 * 8 + 0x4A8);
        if (raceEntry2) {
            PtrArr* arr2 = (PtrArr*)raceEntry2->tintAssets;
            if (arr2) {
                uint32_t k = 0;
                while (k < arr2->size) {
                    Struct_1409713a0_elem* elem = (Struct_1409713a0_elem*)arr2->data[k];
                    if (elem->tintType == tintType) {
                        if (matchCount == step)
                            cur = (Struct_1409713a0_cur*)elem;
                        else
                            ++matchCount;
                    }
                    ++k;
                    if (cur)
                        break;
                }
            }
        }

        ++step;
        if (found)
            break;
    }
}

// sub_140973750  name: RaceSexMenu::Create  // src: GUESS (confidence: medium) (allocates 0x1a8 bytes and passes the block to the RaceSexMenu constructor)
// Allocates 0x1a8 bytes via the global allocator under a TLS tag scope, then runs sub_140967950 on the result.
// static
long long RaceSexMenu::Create() {
    SKD_FN(140973750);
    TagScope_140973750 g;  // src: GUESS (low)
    GMemoryHeap* obj = (*(GMemoryHeap**)&GMemory_pGlobalHeap);  // src: GUESS (medium) (allocator object; vtbl slot 0x50 allocates)
    RaceSexMenu* result = (RaceSexMenu*)((long long (*)(void*, unsigned, int))obj->vtbl->Alloc_A)(obj, 0x1A8u, 0);  // src: GUESS (medium) (allocation result) [retyped result -> RaceSexMenu: GUESS (confidence: low), read off the code]
    if (result)
        result = result->Construct();
    return (long long)result;
}

namespace {
// a name slot of the menu's entry: a managed name is reached through one more pointer
struct NameValue_140969430 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    union {
        const char* text;
        const char* const* managed;
    } unk10;  // 10
    bool IsManaged() const { return (unk08 >> 6) & 1; }
    const char* GetText() const { return IsManaged() ? *unk10.managed : unk10.text; }
};
}

// sub_140969430  name: RaceSexMenu::ChangeName  // src: EXE (FxDelegate callback "ChangeName" registered by sub_140968c50, vtable slot of that class)
// sub_140969430: conditional dispatch on a1 fields, then tail-call sub_140cefd60(qword_1431A5690, 0).
// body: MUDCRAB (unmapped/support/FreeFunction_969430.cpp)
long long RaceSexMenu::ChangeName_140969430() {
    SKD_FN(140969430);
    Struct_140969430_self* self = (Struct_140969430_self*)this;
    RaceSexMenu* target = (RaceSexMenu*)self->menu;  // src: GUESS (low)
    if (target && self->argCount == 1) {
        NameValue_140969430* entry = (NameValue_140969430*)self->args;  // src: GUESS (low)
        // IsValidName check before the rename
        if (BSScaleformManager_pInstance->IsValidName((char*)entry->GetText())) {
            // the entry is read again after the check, as the original does
            NameValue_140969430* entry2 = (NameValue_140969430*)self->args;  // src: GUESS (low)
            target->ChangeName(entry2->GetText());
        }
    }
    return ((long long (*)(void* a, int b))ControlMap_SetTextEntryMode)(ControlMap_pInstance, 0);
}

namespace {
// one 0x28-byte entry; the dirty flag is at +0x21
struct FaceDetailsEntry_140969af0 {
    unsigned char unk00[0x18];
    unsigned int limit;       // 18
    unsigned char _pad1C[0x5];
    bool dirty;               // 21
    unsigned char _pad22[0x6];
};
// one 0x18-byte group: pointer to its entries, then 16 bytes of other data
struct FaceDetailsGroup_140969af0 {
    FaceDetailsEntry_140969af0* entries;  // 00
    unsigned char _pad08[0x10];
};
// the state the handler points to; groups at 140, selected at 188, active at 198
struct FaceDetailsState_140969af0 {
    unsigned char _pad000[0x140];
    FaceDetailsGroup_140969af0 groups[3];  // 140
    unsigned int selected;                 // 188
    unsigned char _pad18C[0xC];
    unsigned int active;                   // 198
};
// the entry picked by `active` (group) and `selected` (entry)
FaceDetailsEntry_140969af0& FaceDetailsCurrent_140969af0(FaceDetailsState_140969af0* s) {
    return s->groups[s->active].entries[s->selected];
}
}

// sub_140969af0  name: RaceSexMenu::ChangeFaceDetails  // src: EXE (FxDelegate callback "ChangeFaceDetails" registered by sub_140968c50, vtable slot of that class)
// sub_140969af0: conditional sub_14096cf10 call, then set byte flag at entry+0x21 in table selected by a1->v1 fields
// body: MUDCRAB (unmapped/support/FreeFunction_969af0.cpp)
void RaceSexMenu::ChangeFaceDetails() {
    SKD_FN(140969af0);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    FaceDetailsState_140969af0* state = (FaceDetailsState_140969af0*)self->_handler;  // src: GUESS (medium) (event->+0x18 used as owner object)
    if (state && self->_numArgs == 2) {
        Struct_140969af0_src* src = (Struct_140969af0_src*)self->_args;  // src: GUESS (medium) (event payload)
        const unsigned int index = (unsigned int)src->index;  // src: GUESS (medium) (index from payload)
        // the slider is only changed for a valid index; the callee may change active and selected
        if (index < FaceDetailsCurrent_140969af0(state).limit)
            RaceSexMenu_SetSliderValue_6cf10((RaceSexMenu*)state, (float)src->sliderValue, index);  // RaceSexMenu::ChangePreset
        FaceDetailsCurrent_140969af0(state).dirty = true;  // mark the entry picked after the call
    }
}

// sub_140969b80  name: RaceSexMenu::ChangeMorph  // src: EXE (FxDelegate callback "ChangeMorph" registered by sub_140968c50, vtable slot of that class)
// sub_140969b80: guarded sub_14096c470 call, then set a flag byte in the selected slot; returns slot base.
__int64 RaceSexMenu::ChangeMorph() {
    SKD_FN(140969b80);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140969b80_owner* owner = (Struct_140969b80_owner*)*(char**)&self->_handler;  // src: GUESS (medium)
    // forward the value only when the index is in range and the mode equals 2
    if (owner && self->_numArgs == 2 &&
        (unsigned int)(long long)*(double*)((char*)self->_args + 0x28) <
            *(unsigned int*)(*(char**)((char*)owner + 0x18 * (size_t)owner->sex + 0x140) + 0x28 * (size_t)owner->raceIndex + 0x18)) {
        RaceSexMenu_SetSliderValue_6c470(owner, *(double*)((char*)self->_args + 0x10),
                                         (unsigned int)(long long)*(double*)((char*)self->_args + 0x28));
    }
    char* slotBase = *(char**)((char*)owner + 0x18 * (size_t)owner->sex + 0x140);  // src: GUESS (medium)
    *(char*)(slotBase + 0x28 * (size_t)owner->raceIndex + 0x21) = 1;  // selected slot flag
    return (__int64)slotBase;
}

// sub_140969c10  name: RaceSexMenu::ChangeDoubleMorph  // src: EXE (FxDelegate callback "ChangeDoubleMorph" registered by sub_140968c50, vtable slot of that class)
// Guarded table-entry flag update: optional sub_14096c5e0 refresh, then set byte +0x21 to 1.
long long RaceSexMenu::ChangeDoubleMorph() {
    SKD_FN(140969c10);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140969c10_menu* menu = (Struct_140969c10_menu*)*(char**)&self->_handler;  // src: GUESS (low)
    long long entryBase;  // src: GUESS (low)
    if (menu && self->_numArgs == 2) {
        unsigned tableIdx = menu->tableIndex;  // src: GUESS (low)
        unsigned entryIdx = menu->entryIndex;  // src: GUESS (low)
        Struct_140969c10_req* req = (Struct_140969c10_req*)*(char**)&self->_args;  // src: GUESS (low)
        unsigned idx = (unsigned)(long long)req->index;  // src: GUESS (medium)
        if (idx < *(unsigned*)&ARRAY_ELEMENT(Struct_140969c10_unk00_el, (*(char**)&ARRAY_ELEMENT(Struct_140969c10_menu_a_e140, ((RaceSexMenu*)menu)->racesBySex, tableIdx)->sliderGroups), entryIdx)->optionCount) {
            RaceSexMenu_SetOptionSliderValue((RaceSexMenu*)menu, req->sliderValue, idx);
            tableIdx = menu->tableIndex;
            entryIdx = menu->entryIndex;
        }
        entryBase = *(long long*)&ARRAY_ELEMENT(Struct_140969c10_menu_a_e140, ((RaceSexMenu*)menu)->racesBySex, tableIdx)->sliderGroups;
        ARRAY_ELEMENT(Struct_140969c10_entryBase_el, entryBase, entryIdx)->isDirty = 1;
    }
    return entryBase;  // src: GUESS (low)
}

// sub_140969ca0  name: RaceSexMenu::ChangeHeadPart  // src: EXE (FxDelegate callback "ChangeHeadPart" registered by sub_140968c50, vtable slot of that class)
// sub_140969ca0: conditionally recomputes a cell via sub_14096c230 and releases a global handle, then sets a dirty byte.
void RaceSexMenu::ChangeHeadPart() {
    SKD_FN(140969ca0);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140969ca0_owner* owner = (Struct_140969ca0_owner*)*(char**)&self->_handler;  // src: GUESS (medium)
    if (owner && self->_numArgs > 1u) {
        Struct_140969ca0_slotEntry* slotEntry = (Struct_140969ca0_slotEntry*)*(char**)&self->_args;  // src: GUESS (low)
        unsigned int index = slotEntry->index;  // src: GUESS (low)
        int cellId = (int)(long long)slotEntry->cellId;  // src: GUESS (low)
        if ((float)(unsigned int)cellId == *(float*)(*(char**)(*(char**)((char*)owner + 0x18 * owner->sex + 0x140) + 0x28 * owner->raceIndex + 8) + 0x138 * (unsigned long long)index + 0x130)) {
            long long out2 = 0;  // src: GUESS (low)
            long long out1 = 0;  // src: GUESS (low)
            RaceSexMenu_ApplyHeadPartSelection(owner, cellId, index, &out2, &out1);
            if (out2 || out1)
                BSFaceGenUtils_ReplaceHeadPartOnActor((Actor*)g_pPlayer, (const BGSHeadPart*)out2, (const BGSHeadPart*)out1);
        }
        // Mark the selected entry dirty so it is rebuilt on the next refresh.
        char* entryList = *(char**)((char*)owner + 0x18 * owner->sex + 0x140);  // src: GUESS (low)
        *(entryList + 0x28 * owner->raceIndex + 0x21) = 1;
    }
}

// sub_14096a120  name: RaceSexMenu::ChangeHairColorPreset  // src: EXE (FxDelegate callback "ChangeHairColorPreset" registered by sub_140968c50, vtable slot of that class)
// Reconstructs sub_14096a120 (Scaleform callback comparing float field and invoking sub_14096ca90)
void RaceSexMenu::ChangeHairColorPreset() {
    SKD_FN(14096a120);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_14096a120_owner* owner = (Struct_14096a120_owner*)*(char**)&self->_handler;  // src: GUESS (low)
    if (owner && self->_numArgs == 2) {
        Struct_14096a120_eventArgs* eventArgs = (Struct_14096a120_eventArgs*)*(char**)&self->_args;  // src: GUESS (medium)
        uint32_t outerIdx = owner->outerIndex;  // src: GUESS (low)
        uint32_t innerIdx = owner->innerIndex;  // src: GUESS (low)
        uint32_t subIndex = (uint32_t)(int64_t)eventArgs->subIndex;  // src: GUESS (low)
        uint32_t index = (uint32_t)(int64_t)eventArgs->index;  // src: GUESS (low)
        char* sliderGroups = *(char**)&((Struct_14096a120_owner_a*)owner)->racesBySex[outerIdx].unk00;  // src: GUESS (low)
        char* entry = ((Struct_14096a120_sliderGroups_el*)sliderGroups)[innerIdx].sliders;  // src: GUESS (low)
        // Only invoke the update when the stored float differs from the incoming value
        if ((float)(uint64_t)index != ((Struct_14096a120_entry_el*)entry)[subIndex].sliderValue) {
            sub_14096ca90((RaceSexMenu*)owner, index, subIndex);
            outerIdx = owner->outerIndex;
            innerIdx = owner->innerIndex;
        }
        char* sliderGroupsRefresh = *(char**)&((Struct_14096a120_owner_a*)owner)->racesBySex[outerIdx].unk00;  // src: GUESS (low)
        // Mark the entry dirty so the menu redraws it
        ((Struct_14096a120_sliderGroupsRefresh_el*)sliderGroupsRefresh)[innerIdx].isDirty = 1;
    }
}

// sub_14096a320  name: RaceSexMenu::ChangeMask  // src: EXE (FxDelegate callback "ChangeMask" registered by sub_140968c50, vtable slot of that class)
// sub_14096a320: if a1->child && a1->mode==2, call child methods then set a flag byte in an indexed table entry.
void RaceSexMenu::ChangeMask() {
    SKD_FN(14096a320);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    FxDelegateArgs* base = self;  // src: GUESS (low) byte view of the object
    Struct_14096a320_child* child = (Struct_14096a320_child*)base->_handler;  // src: GUESS (medium) offset 0x18 is the child pointer
    if (child) {
        if (base->_numArgs == 2) {
            Struct_14096a320_data* data = (Struct_14096a320_data*)base->_args;  // src: GUESS (low)
            float x = data->presetValue;  // src: GUESS (medium)
            int y = (int)(long long)data->sliderIndex;  // src: GUESS (medium)
            RaceSexMenu_SetSliderValue((RaceSexMenu*)child, x, y);  // RaceSexMenu::ChangePreset on the child
            RaceSexMenu_OnTintingDataChanged(child);  // RaceSexMenu::RefreshPlayerFaceTintTexture on the child
            unsigned long long idx198 = child->sex;  // src: GUESS (low)
            char* table = *(char**)((char*)child + idx198 * 3 * 8 + 0x140);  // src: GUESS (low)
            unsigned long long idx188 = child->raceIndex;  // src: GUESS (low)
            *(char*)(table + idx188 * 5 * 8 + 0x21) = 1;  // set the flag byte of the indexed entry
        }
    }
}

// sub_14096a390  name: RaceSexMenu::ChangeMaskColor  // src: EXE (FxDelegate callback "ChangeMaskColor" registered by sub_140968c50, vtable slot of that class)
// sub_14096a390 (RaceSexMenu::ApplyPendingMorph): if this->+0x18 non-null and this->+0x30==2, call SetEntryValue(obj,(i64)x,(i64)y), RefreshPlayerFaceTintTexture(obj), then set byte flag in indexed record.
void RaceSexMenu::ChangeMaskColor() {
    SKD_FN(14096a390);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    RaceSexMenu* obj = (RaceSexMenu*)*(char**)&self->_handler;  // src: GUESS (medium) [retyped member RaceSexMenu: GUESS (confidence: medium), read off the code]
    if (obj && self->_numArgs == 2) {
        Struct_14096a390_info* info = (Struct_14096a390_info*)*(char**)&self->_args;  // src: GUESS (medium)
        obj->SetEntryValue((long long)info->color, (long long)info->maskIndex);
        ((long long (*)(void* self /* src: GUESS (medium) */))RaceSexMenu_OnTintingDataChanged)(obj);
        unsigned long long index1 = obj->sex;  // src: GUESS (low)
        char* record = ((char**)((RaceSexMenu*)obj)->racesBySex)[(index1 * 3)];  // src: GUESS (low)
        unsigned long long index2 = (*(unsigned*)&obj->raceIndex);  // src: GUESS (low)
        record[(index2 * 5) * 8 + 0x21] = 1;
    }
}

// sub_14096a420  name: RaceSexMenu::ConfirmDone  // src: EXE (FxDelegate callback "ConfirmDone" registered by sub_140968c50, vtable slot of that class)
// RaceSexMenu confirmation messagebox prompt builder (sub_14096a420)
void RaceSexMenu::ConfirmDone() {
    SKD_FN(14096a420);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Opaque_14096a420_target* target = (Opaque_14096a420_target*)(*(void**)&self->_handler);  // src: GUESS (medium) (object handed to callback)
    if (!target)
        return;
    if ((unsigned char)((char*)ControlMap_pInstance)[0x128] > 0)
        return;

    if (g_RaceSexMenu_flag_2) {
        BSStr_14096a420 msg(sRSMFinishedWarning);  // src: GUESS (medium) (close-confirm text)
        StrArr buttons;  // src: GUESS (medium) (button label list)
        buttons.push(sOk);
        buttons.push(sCancel);
        CallbackPtr_14096a420 cb(new ConfirmCloseCallback(target));  // src: GUESS (medium) (confirm-close callback)
        ((unsigned char (*)(MessageBoxMenu* p1, void* p2, bool p3, unsigned int p4, int p5, void* p6))MessageBoxMenu_Create_62940)((MessageBoxMenu*)&msg, &cb, false, 0x19u, 0xA, buttons.ArrAlloc::data);
    } else {
        BSStr_14096a420 msg(sRSMConfirm);  // src: GUESS (medium) (confirm-and-name text)
        StrArr buttons;  // src: GUESS (medium) (button label list)
        buttons.push(sOk);
        buttons.push(sCancel);
        CallbackPtr_14096a420 cb(new ConfirmAndNameCallback(target));  // src: GUESS (medium) (confirm-and-name callback)
        ((unsigned char (*)(MessageBoxMenu* p1, void* p2, bool p3, unsigned int p4, int p5, void* p6))MessageBoxMenu_Create_62940)((MessageBoxMenu*)&msg, &cb, false, 0x19u, 0xA, buttons.ArrAlloc::data);
    }
}

// sub_14096c230  name: RaceSexMenu::ApplyHeadPartSelection  // src: GUESS (confidence: medium) (looks up a headpart entry by index, calls TESNPC::ChangeHeadPart on it, else clears the slot, then s)
// sub_14096c230: resolve per-entry pointer/index record in a1 table, update float slot, store result pointers.
long long RaceSexMenu::ApplyHeadPartSelection(unsigned int index /* src: GUESS (medium) */, unsigned int entryIndex /* src: GUESS (medium) */, u64* outValue /* src: GUESS (low) */, s64* outPtr /* src: GUESS (low) */) {
    SKD_FN(14096c230);
    Struct_14096c230_self* self /* src: GUESS (medium) */ = (Struct_14096c230_self*)this;
    size_t entryOffset = (size_t)entryIndex * 0x138;  // src: GUESS (medium)
    char* entries = ((Struct_14096c230_unk00_el*)(*(char**)&((Struct_14096c230_self_a*)self)->racesBySex[self->sex].unk00))[self->raceIndex].sliders;  // src: GUESS (low)
    unsigned int slotIndex = ((Struct_14096c230_entries*)((char*)entries + entryOffset))->partType;  // src: GUESS (medium)
    if (index < ((Struct_14096c230_self_a*)self)->headPartsByType[slotIndex].unk10) {
        unsigned bits = 0x7F7FFFFF;  // src: GUESS (high) // float max, used as "no value" sentinel
        float maxFloat = *(float*)&bits;  // src: GUESS (high)
        float rawIndex = ((Struct_14096c230_entries*)((char*)entries + entryOffset))->unk130;  // src: GUESS (medium)
        if (rawIndex != maxFloat)
            *outValue = ((unsigned long long*)(*(char**)&((Struct_14096c230_self_a*)self)->headPartsByType[slotIndex].unk00))[(unsigned int)rawIndex];
        long long entryPtr = ((long long*)(*(char**)&((Struct_14096c230_self_a*)self)->headPartsByType[slotIndex].unk00))[index];  // src: GUESS (medium)
        *outPtr = entryPtr;
        TESNPC* helper = (TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)((Actor*)g_pPlayer);  // src: GUESS (low)
        if (entryPtr)
            helper->ChangeHeadPart((char*)entryPtr);  // TESNPC::ChangeHeadPart
        else
            sub_1403c5eb0(helper, slotIndex);  // TESNPC::RebuildNodeListExcludingMatch
    }
    long long resultPtr = *(long long*)&((Struct_14096c230_self_a*)self)->racesBySex[self->sex].unk00;  // src: GUESS (low)
    ((Struct_14096c230_unk08*)((char*)(((Struct_14096c230_resultPtr_el*)resultPtr)[self->raceIndex].sliders) + entryOffset))->unk130 = (float)(int)index;
    return resultPtr;  // src: GUESS (low)
}
