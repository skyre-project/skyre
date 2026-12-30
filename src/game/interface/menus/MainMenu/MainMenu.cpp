// MainMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MainMenu.h
#include "types/GFxMovieView.h"
#include "types/BSScaleformExternalTexture.h"
#include "types/IMessageBoxCallback.h"
#include "types/BSWin32GamerProfile.h"
#include "types/BSTEventSink.h"
#include "types/BSGamerProfile.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/BSScaleformManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include "types/IMenu.h"
#include "types/MainMenu.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESFile.h"
#include "types/BSUIMessageData.h"
#include <stddef.h>
#include <new>
#include "types/BGSSaveLoadManager.h"
#include "types/Main.h"
#include "types/GMemoryHeap.h"
#include "types/GRefCountImplCore.h"
#include "types/InterfaceStrings.h"
#include "types/PlayerCharacter.h"
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
#include "skd.h"
#include "types/GFxValue.h"
#include "types/MenuControls.h"
#include "types/UIMessageQueue.h"
#include "skd_ints.h"
#include "types/NiPoint3.h"
#include "types/UISaveLoadManager.h"
#include "types/Struct_14117a8a0.h"

namespace {
// Struct_GString_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GString_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140959f90_payload: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140959f90_payload {
    unsigned char _pad_0[0x20];
    char isStartPressed;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140959f90_payload) == 0x21, "Struct_140959f90_payload layout");
}

namespace {
// Struct_140959f90_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140959f90_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char resetFlags[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140959f90_DAT_143230530) == 0x18, "Struct_140959f90_DAT_143230530 layout");
}

namespace {
// Struct_140957e10_self: a record only this function uses, as far as it is known; src: SHAPE (used as MainMenu by the code it comes from or goes to, field names from there)
struct Struct_140957e10_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char uiMovie[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MainMenu)
    void* systemEventSink;                        // 30  src: GUESS (medium)
    void* saveDataEventSink;                        // 38  src: GUESS (medium)
    void* __vftable_GFxFunctionHandler_;                        // 40
    unsigned int refCount;                 // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    unsigned char gamerIconTexture[0x1C];          // 50  src: SHAPE (embedded object: address only)
    unsigned short unk6C;               // 6C
    unsigned char _pad_6E[0x2];
};
static_assert(sizeof(Struct_140957e10_self) == 0x70, "Struct_140957e10_self layout");
}

namespace {
// Struct_140959f90_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140959f90_v10 {
    unsigned char _pad_0[0x10];
    char* bodyText;                        // 10  src: GUESS (medium)
    unsigned short length;               // 18  src: GUESS (low)
    unsigned short capacity;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char buttonTexts[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int messageType;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char callback[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int priority;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140959f90_v10) == 0x50, "Struct_140959f90_v10 layout");
}
// Opaque_14095ea10_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14095ea10_unused2;
// Opaque_14095ea10_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14095ea10_unused1;

// Opaque_140959f90_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140959f90_v6;

// Opaque_140959f90_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140959f90_v9;
// Opaque_1401c0550_reserved3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c0550_reserved3;
// Opaque_1401c0550_reserved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c0550_reserved2;
// Opaque_1401c09c0_unused_r9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c09c0_unused_r9;
// Opaque_1401c09c0_unused_r8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c09c0_unused_r8;
struct EventSource;
extern "C" void IMenu_ctor(char* obj /* src: GUESS (low) */);  // 14116ed40
extern "C" char* sub_14116f410(char* target /* src: GUESS (low) */);
extern "C" void MessageOfTheDay_Register(unsigned int flags /* src: GUESS (low) */);  // 140600210
extern "C" bool BSString_Assign_9ebc0(char* str /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */, unsigned int len /* src: GUESS (low) */);  // 14019ebc0
extern "C" void StartMenu_BindLoginCodeObject(char* movieObj /* src: GUESS (low) */);  // 14095c820
struct BSScaleformExternalTexture;
extern "C" void BSTEventSource_BSSaveDataEvent_RegisterSink(void* list /* src: GUESS (low) */, void* sink /* src: GUESS (low) */);  // 14062f900
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func();  // 141598ef0
extern "C" void BSTEventSource_AddEventSink(EventSource* eventSource /* src: GUESS (low) */, void* sink /* src: GUESS (low) */);  // 1401b5440
extern "C" void RefCountImpl_AddRef(GRefCountImplCore* movie /* src: GUESS (low) */);  // 140cf31e0
extern "C" void* BSWin32GamerProfile_GetSingleton(void* obj /* src: GUESS (low) */);  // 140cfac80
extern "C" char DAT_1417f3e70[];
extern "C" char DAT_14190ac28[];
extern "C" char DAT_1418ef390[];
extern "C" char DAT_14197b570[];
extern "C" char DAT_14197b5c0[];
extern "C" char DAT_14197b5d8[];
extern "C" char DAT_14197b5f0[];
extern "C" char DAT_14197b800[];
extern "C" char DAT_143258290[];
extern "C" char DAT_143258201;
extern "C" char DAT_143258202;
extern "C" unsigned short DAT_143258228;
extern "C" unsigned short DAT_1420bb2e8;
extern "C" void* DAT_1420bb2b8;
extern "C" void* DAT_1420b01f0;
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void* DAT_143258220;
extern "C" void* DAT_143258250;
extern "C" char DAT_1418ef430[];
extern "C" char DAT_1418ef440[];
extern "C" char DAT_1418ef260[];
extern "C" void* DAT_143258210;
extern "C" void* DAT_143258258;
extern "C" void* DAT_143258268;
extern "C" void* DAT_143258270;
extern "C" void* DAT_143258280;
extern "C" void* DAT_143258218;
extern "C" void* DAT_143220e70;
extern "C" void* DAT_1431e0140;
extern "C" unsigned DAT_143258260;
extern "C" unsigned DAT_143258278;
extern "C" void MessageBoxMenu_CloseMessage(void* p);  // 140963370
extern "C" void MessageOfTheDay_ReleaseMovie();  // 140600350
extern "C" void sub_140610430(void* p);
extern "C" void UISaveLoadManager_Shutdown(void* p);  // 14098f390
extern "C" void BSScaleformExternalTexture_ReleaseRefs(void* self);  // 14116f430
struct UISaveLoadManager;
extern "C" void BSTEventSource_UnregisterSink_309a0(void* a, void* b);  // 1406309a0
extern "C" void BSTEventSource_RemoveEventSink_b5f10(EventSource* self, BSTEventSink* sink);  // 1401b5f10
extern "C" void* AppResourceCaching_Pause();  // 14063bf40
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void sub_140605a40(char* self);
extern "C" long long sub_140610590(char* self);
extern "C" bool Upsell_IsAvailable(MainMenu* self);  // 140611be0
extern "C" void MainMenu_UpdateMovieTimers(void* self);  // 140611e90
extern "C" long long MainMenu_LoadLogoMovie();  // 14095e9b0
extern "C" bool nsMainMenu_TriggerMainMenuMusic(Opaque_14095ea10_unused1* a1, Opaque_14095ea10_unused2* a2, const char* a3);
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" char DAT_1420bb370[];
extern "C" char DAT_1420bb262;
extern "C" char DAT_14325820a;
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432583a8;
extern "C" char DAT_1418ef230[];
extern "C" void* DAT_143223e10;
extern "C" char* DAT_143220818;
namespace {
struct NotifyRec {
    long long ctx;  // src: GUESS (low)
    unsigned int flags;  // src: GUESS (low)
    char* text;  // src: GUESS (medium)
    __forceinline ~NotifyRec() {
        if ((flags >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease((void*)ctx, (char*)this, (int*)text);
    }
};
}
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void UISaveLoadManager_RegisterCallbacks(void* self, void* a2);  // 1409908a0
extern "C" void MainMenu_CONTINUE();  // 140958de0
extern "C" void MainMenu_NEW();  // 140958f70
extern "C" void sub_1409590e0();
extern "C" void MainMenu_ContinueLastSavedGame();  // 1409590f0
extern "C" void MainMenu_StartNewGame();  // 140959160
extern "C" char* sub_140959270();
extern "C" __int64 MainMenu_EndPressStartState(__int64 self, __int64 startArgs);  // 140959290
extern "C" void EmptyFunction_592d0();  // 1409592d0
extern "C" void UIMessageQueue_AddMessage_On_592e0();  // 1409592e0
extern "C" void MainMenu_LoadDLC();  // 140959310
extern "C" void EmptyFunction_59760();  // 140959760
extern "C" void MainMenu_DoLoadDLCPlugins();  // 140959770
extern "C" void EmptyFunction_598b0();  // 1409598b0
extern "C" void MainMenu_DoDeleteSaveUISanityCheck();  // 1409598c0
extern "C" void MainMenu_ChangeUser(void);  // 140959af0
extern "C" __int64 MainMenu_MOD();  // 140959b20
extern "C" __int64 MainMenu_CreationClub(void);  // 140959e40
extern "C" void MainMenu_SendMenuProperties_On_59e80();  // 140959e80
extern "C" char MainMenu_Sky10DLCPressed();  // 140959ea0
extern "C" void EmptyFunction_59f00();  // 140959f00
extern "C" void EmptyFunction_59f10();  // 140959f10
extern "C" void EmptyFunction_59f20();  // 140959f20
extern "C" void EmptyFunction_59f30();  // 140959f30
extern "C" void EmptyFunction_59f80();  // 140959f80
extern "C" void PlayMenuAcceptSound();  // 140991e00
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char str_141b5ae78[];
extern "C" char str_14197b874[];
extern "C" char str_14197b878[];
extern "C" char str_14197b888[];
extern "C" char str_14197b8a0[];
extern "C" char str_14197b8b0[];
extern "C" char str_14197b8c8[];
extern "C" char str_14197b8e0[];
extern "C" char str_14184ce08[];
extern "C" char str_14197b8f0[];
extern "C" char str_14197b900[];
extern "C" char str_14197b918[];
extern "C" char str_14197b920[];
extern "C" char str_14197b930[];
extern "C" char str_14197b938[];
extern "C" char str_14197b958[];
extern "C" char str_14197b978[];
extern "C" char str_14197b984[];
extern "C" char str_14197b988[];
extern "C" char str_14197b998[];
extern "C" char str_14197b9a8[];
extern "C" char str_14197b9b8[];
extern "C" char str_14197b9d0[];
extern "C" char str_14197b9e8[];
extern "C" char DAT_1419769f0[];
namespace {
struct GString {
    void* ptr;
    __forceinline GString(const char* s) {
        GString_ctor_fc860(&ptr, s);
    }
    __forceinline ~GString() {
        uintptr_t p = (uintptr_t)ptr & ~3ULL;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GString_p*)p)->unk08[0], -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)p);
        }
    }
};

struct CallbackProcessor {
    virtual void dtor();
    virtual void Process(const GString& name, void* fn);
};
}
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count,
                                                    void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" unsigned char BSSystemUtility_CallVirtualSlot8(void* a);  // 1415993d0
extern "C" void sub_1415993e0(void* a, char* buf, unsigned size);
extern "C" void sub_1415993f0(void* a);
extern "C" bool ReturnFalse_99440(void* a);  // 141599440
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* name, void* args, void* unused);  // 14117a9d0
extern "C" void MainMenu_InvokeFadeIn(IMenu* self);  // 14095c780
extern "C" void Main_DoBeforeNewOrLoad();  // 14065c000
extern "C" void* UISaveLoadManager_LoadGame(void* a1, unsigned int listIndex);  // 140990200
extern "C" char UISaveLoadManager_Menu_HandleUIResponse(char* self, BSUIMessageData* msg, long long* a3);  // 14098f170
extern "C" long long sub_140610440(char* a1);
extern "C" void sub_140611f00(char* a);
extern "C" void MainMenu_SendMenuProperties(IMenu* self);  // 14095b5e0
extern "C" const char* sub_140611ef0();
extern "C" void sub_140610230(char* self, const void* ver, void* func);
extern "C" void MainMenu_ShowAnniversaryEditionMessage();  // 14095d040
extern "C" void UISaveLoadManager_ResetSaveList(UISaveLoadManager* self);  // 14098f410
extern "C" void UISaveLoadManager_UpdateSaveLoadListLoading(char* a, void* b, long long c);  // 14098fcc0
extern "C" long long GetBethesdaPlatformState();  // 1406003c0
extern "C" void UISaveLoadManager_assign_MenuName(char* a, char* b);  // 14098f470
extern "C" void BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink(char* self, char* item);  // 1405b9680
extern "C" long long MistMenu_Show(char resetMenu);  // 140965710
extern "C" bool sub_140611540(char* self);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** BSTSmartPointer_IMessageBoxCallback_assign(void** self, void* other);  // 14091c770
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void BSTEventSource_UnregisterSink_b9a40(char* self, void* target);  // 1405b9a40
extern "C" bool BSSoundHandle_FadeOutAndRelease(int* p, unsigned short v);  // 140cc9ee0
extern "C" void EmptyFunction_f9870(char* a);  // 140cf9870
extern "C" void AppResourceCaching_Resume();  // 14063bf70
extern "C" char TESDataHandler_CheckModsLoaded(void* self, char checkFlag);  // 1401bfa00
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void ArchiveManager_OpenMasterArchives_c09c0(long long* a, char b, Opaque_1401c09c0_unused_r8* c, Opaque_1401c09c0_unused_r9* d);
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned long long WritePluginsFile(long long* a, Opaque_1401c0550_reserved2* b, Opaque_1401c0550_reserved3* c, long long d);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" char vtbl_14196f5d8[];
extern "C" char vtbl_14196f560[];
extern "C" char vtbl_14197bba8[];
extern "C" char vtbl_14197b7f0[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" void sub_14095e0e0(char* a, char* b);
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" BGSSaveLoadManager* DAT_143223e60;  // class: BGSSaveLoadManager (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_143223e00;
extern "C" char* DAT_143204b30;
extern "C" Main* DAT_143230530;  // class: Main (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_14219ded8;
extern "C" long long DAT_143258240;
extern "C" long long DAT_143258248;
extern "C" long long DAT_143258b30;
extern "C" unsigned char DAT_14325823a;
extern "C" unsigned char DAT_14325823b;
extern "C" unsigned char DAT_143258239;
extern "C" unsigned char DAT_143258208;
extern "C" unsigned char DAT_1420bb288;
extern "C" unsigned short DAT_1420bb2d0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Val {
    long long ptr;
    unsigned flags;
    unsigned pad;
    long long data;
};

__forceinline void releaseVal(Val* v) { ((long long (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)((void*)v->ptr, (char*)v, (int*)v->data); }

struct ScopedVal : Val {
    __forceinline ScopedVal() {
        ptr = 0;
        flags = 0;
    }
    __forceinline ~ScopedVal() {
        if ((flags & 0x40) != 0) {
            releaseVal(this);
            ptr = 0;
        }
    }
};

struct FxArgs1 {
    void* vtbl;
    Val vals[2];
    unsigned count;
    __forceinline FxArgs1() {
        vtbl = vtbl_14196f5d8;
        EHVectorConstructorIterator(vals, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
        count = 1;
    }
    __forceinline ~FxArgs1() { CRT_EHVectorDestructorIterator(vals, 0x18, 2, GFxValue_Release); }
};

struct FxArgs0 {
    void* vtbl;
    Val vals[1];
    unsigned count;
    __forceinline FxArgs0() {
        vtbl = vtbl_14196f560;
        EHVectorConstructorIterator(vals, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
        count = 1;
    }
    __forceinline ~FxArgs0() { CRT_EHVectorDestructorIterator(vals, 0x18, 1, GFxValue_Release); }
};

struct StdFunc {
    void* vtbl;
    void* fn;
    void* pad[5];
    void* self;
};

struct ArrAllocBase {
    char* data;
    unsigned cap;
    unsigned pad0;
    __forceinline ArrAllocBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrAllocBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrSizeBase {
    unsigned size;
    unsigned pad1;
    __forceinline ArrSizeBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrSizeBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ArrA : ArrAllocBase, ArrSizeBase {
    __forceinline ~ArrA() { BSTArray_BSFixedString_dtor(&data); }
};

struct ArrB : ArrAllocBase, ArrSizeBase {
    __forceinline ~ArrB() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
    }
};

struct AllocFunctor {
    void* vt;
    void* arr;
    __forceinline AllocFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~AllocFunctor() { vt = vtbl_1417e1408; }
};

__forceinline void assignVal(Val* elem, Val* t) {
    if (elem != t) {
        if ((elem->flags & 0x40) != 0) {
            releaseVal(elem);
            elem->ptr = 0;
        }
        elem->flags = t->flags;
        elem->data = t->data;
        if ((t->flags & 0x40) != 0) {
            elem->ptr = t->ptr;
            GFxValue_ObjectInterface_ObjectAddRef((void*)t->ptr, (char*)elem, (int*)t->data);
        }
    }
}

__forceinline void installFunc(StdFunc& f) {
    f.vtbl = vtbl_14197bba8;
    f.fn = (void*)sub_14095e0e0;
    f.self = &f;
    char* mgr = ((char*)g_InitGlobalManager_ptr);
    sub_140610230(mgr, sub_140611ef0(), &f);
}
}
namespace {
struct Provider;
}
extern "C" void sub_14095ad80(void);
extern "C" bool UISaveLoadManager_PerformSaveValidityChecks(void* self);  // 140990c40
namespace {

static __forceinline void* MMAlloc(size_t size) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

static __forceinline void MMFree(void* p) {
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct MessageBoxData {
    char pad00[0x10];
    char* text;
    uint16_t textLen;
    uint16_t textCap;
    uint32_t pad1C;
    long long buttons[3];
    uint32_t unk38;
    uint32_t pad3C;
    void* callback;
    uint32_t unk48;
    uint32_t pad4C;

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p) noexcept {
        MMFree(p);
    }
    __forceinline MessageBoxData() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct NeedToUpdateCreationClubCallback {
    void* vftbl;
    uint32_t refCount;
    uint32_t pad0C;

    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p) noexcept {
        MMFree(p);
    }
    __forceinline NeedToUpdateCreationClubCallback() : vftbl((void*)vtbl_14197b7f0), refCount(0) {}
};

struct GFxValue {
    char data[0x18];
    GFxValue() {
        ((void* (*)(char* self))GFxValue_ctor_75550)(data);
    }
    ~GFxValue() {
        ((unsigned (*)(char* a1))GFxValue_Release)(data);
    }
};

struct Provider_14095c490 {
    void* vftbl;
    GFxValue vals[1];
    int count;

    __forceinline Provider_14095c490() : vftbl((void*)vtbl_14196f560), vals(), count(1) {}
};

}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
// Struct_140959770_DAT_143258220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140959770_DAT_143258220 {
    unsigned char _pad_0[0x10];
    void* uiMovie;  // 10  src: GUESS (low) (field of MainMenu)
    unsigned char _pad_18[0x50];
    int dlcLoadState;  // 68  src: GUESS (low) (field of MainMenu)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140959770_DAT_143258220) == 0x70, "Struct_140959770_DAT_143258220 layout");
}
// Opaque_140959770_unusedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140959770_unusedPtr;
struct Provider_140959770;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1432309c8;
extern "C" void* DAT_1421a05f8;
extern "C" char DAT_14196f560[];
extern "C" char DAT_14197bb38[];
extern "C" int ReturnZero_c1040(long long);  // 1401c1040
extern "C" unsigned long long TESDataHandler_CompileFiles(long long, char);  // 1401bec90
extern "C" void sub_14069fa00(char* a /* src: GUESS (low) */);
extern "C" void TESDataHandler_LoadScripts(long long);  // 1401c2170
extern "C" void TESDataHandler_UpdateAutoCalcNPCs(long long);  // 1401b7260
extern "C" void sub_1407371a0(void*);
extern "C" void BGSGrassManager_CreateCellGrassDirectory(void*);  // 140208cc0
extern "C" void ArchiveManager_CleanupArchiveStringsAfterStartup();  // 140eb73b0
namespace {
// FxResponseArgs<0> as retail lays it out on the stack (rsp+38h): vtable +0, GFxValue[1] +8, count +0x20.
// One object: sub_14117a9d0 reads the array and count through its address.
struct FxArgs0_140959770 {
    void* vt;
    char d[0x18];
    int count;
    FxArgs0_140959770() {
        vt = FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(d, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
        count = 1;
    }
    ~FxArgs0_140959770() { CRT_EHVectorDestructorIterator(d, 0x18, 1, GFxValue_Release); }
};
static_assert(offsetof(FxArgs0_140959770, d) == 0x8 && offsetof(FxArgs0_140959770, count) == 0x20 && sizeof(FxArgs0_140959770) == 0x28,
              "FxResponseArgs<0> layout");
}
struct BGSSaveLoadManager;
// Opaque_1409585b0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409585b0_query;
// Opaque_1409585b0_subject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409585b0_subject;
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" unsigned short BSSaveDataEvent_GetResult(void* a);  // 14159b3e0
extern "C" unsigned short BSSaveDataEvent_GetKind(void* a);  // 14159b3f0
extern "C" char* sub_14159b4e0(void* a);
extern "C" unsigned short sub_14159b4f0(void* a);
extern "C" unsigned short sub_14159b500(void* a);
extern "C" void PostUIMessage(void* a, int b, int c);  // 14116ec00
extern "C" long long BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* a, unsigned int b);  // 140625850
extern "C" void* DAT_1420ac248;
extern "C" void* DAT_1420abc78;
struct GFxValue_140958de0;
namespace {
// Struct_140958de0_DAT_143258220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140958de0_DAT_143258220 {
    unsigned char _pad_0[0x10];
    void* uiMovie;  // 10  src: GUESS (low) (field of MainMenu)
};
static_assert(sizeof(Struct_140958de0_DAT_143258220) == 0x18, "Struct_140958de0_DAT_143258220 layout");
}
struct UISaveLoadManager_140958de0;
struct Provider_140958de0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_1420ae3f0;
extern "C" unsigned char sub_140623410(void* a);
// 1415a7fc4
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct GFxVal {
    void* obj;
    unsigned type;
    unsigned pad;
    void* data;

    __forceinline GFxVal(void* s) : obj(0), type(4), data(s) {}

    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(obj, this, data);
        }
    }

    __forceinline void Assign(const GFxVal& rhs) {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(obj, this, data);
            obj = 0;
        }
        unsigned t = rhs.type;
        void* d = rhs.data;
        void* o = rhs.obj;
        type = t;
        data = d;
        if ((unsigned char)(t >> 6) & 1) {
            obj = o;
            ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(o, this, d);
        }
    }
};

struct FxResponseArgs1 {
    void* vftable;
    char vals[2][0x18];
    unsigned count;

    __forceinline FxResponseArgs1() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_Release);
    }
};

}
struct GFxValue_1409598c0;
namespace {
// Struct_1409598c0_DAT_143258220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409598c0_DAT_143258220 {
    unsigned char _pad_0[0x10];
    void* uiMovie;  // 10  src: GUESS (low) (field of MainMenu)
};
static_assert(sizeof(Struct_1409598c0_DAT_143258220) == 0x18, "Struct_1409598c0_DAT_143258220 layout");
}
struct Provider_1409598c0;
extern "C" bool BGSSaveLoadManager_HasMostRecentSaveGame(void* a);  // 140624d50
extern "C" void* vtbl_14196f548[];
namespace {

struct GFxVal_1409598c0 {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    uint64_t value;

    GFxVal_1409598c0() {
        ((void* (*)(void* self))GFxValue_ctor_75550)(this);
    }
    ~GFxVal_1409598c0() {
        ((unsigned int (*)(GFxValue_1409598c0* self /* src: GUESS (high) */))GFxValue_Release)((GFxValue_1409598c0*)this);
    }
};

struct GFxTempBool {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    uint64_t value;

    __forceinline GFxTempBool(bool b) : pInterface(0), type(2) {
        *(bool*)&value = b;
    }
    __forceinline ~GFxTempBool() {
        if ((type & 0x40) != 0) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pInterface, this, (int*)value);
        }
    }
};

struct FxResponseArgs2 {
    void** vftable;
    GFxVal_1409598c0 vals[3];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs2() : vftable(vtbl_14196f548), index(1) {}

    __forceinline void Add(const GFxTempBool& v) {
        if (index <= 2) {
            GFxVal_1409598c0* dst = &vals[index++];
            if ((void*)dst != (void*)&v) {
                if ((dst->type & 0x40) != 0) {
                    ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(dst->pInterface, dst, (int*)dst->value);
                    dst->pInterface = 0;
                }
                dst->type = v.type;
                dst->value = v.value;
                if ((v.type & 0x40) != 0) {
                    dst->pInterface = v.pInterface;
                    ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(dst->pInterface, dst, (int*)dst->value);
                }
            }
        }
    }
};

}
extern "C" void sub_141599400(void*** slots /* src: GUESS (low) */);
extern "C" MenuControls* DAT_1431dfd78;
extern "C" __int64 MainMenu_CreateDefaultMessage();  // 14095b410
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" unsigned short DAT_1420bb300;
extern "C" unsigned char DAT_143258209;
extern "C" int DAT_14325822c;
// sub_140959ea0: if sub_140611be0(g_140000) is true, build a stack _Func_impl_no_alloc (vtable, sub_14095e0f0, self-ref) and pass it to sub_140611c50.
struct MainMenu;
extern "C" long long Upsell_OpenStorePage(void*, void*);  // 140611c50
extern "C" __int64 sub_14095e0f0(int ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */);
extern "C" char DAT_14197bbe0[];
struct IMenu;
extern "C" void sub_140965a90(const char* model, const NiPoint3* position);
struct FxDelegateArgs;
struct ScrapArray {
    void* data[4];
};
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool GFxValue_ObjectInterface_PushBack(void* a, void* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350
extern "C" long long FxDelegateArgs_Respond(FxDelegateArgs* self, void* fxResponseArgs);  // 14117a8a0
extern "C" char str_1418eecd4[];
extern "C" void* vtbl_14196f398;
extern "C" char str_14197baf0[];
extern "C" char str_14197bb08[];
extern "C" char str_14197bb20[];
namespace {

struct GFxValue_140959310 {
    void* obj;
    unsigned int type;
    unsigned int pad;
    void* val;

    __forceinline GFxValue_140959310() : obj(nullptr), type(0), val(nullptr) {}

    __forceinline GFxValue_140959310(bool b) : obj(nullptr), type(2) {
        *(bool*)&val = b;
    }

    __forceinline GFxValue_140959310(const GFxValue_140959310& rhs) : obj(nullptr), type(rhs.type), val(rhs.val) {
        if ((rhs.type & 0x40) != 0) {
            obj = rhs.obj;
            ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(obj, this, val);
        }
    }

    __forceinline ~GFxValue_140959310() {
        if ((type & 0x40) != 0) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(obj, this, val);
            obj = nullptr;
        }
    }

    __forceinline void Assign_140959310(const GFxValue_140959310& rhs) {
        if (this != &rhs) {
            if ((type & 0x40) != 0) {
                ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(obj, this, val);
                obj = nullptr;
            }
            type = rhs.type;
            val = rhs.val;
            if ((rhs.type & 0x40) != 0) {
                obj = rhs.obj;
                ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(obj, this, val);
            }
        }
    }
};

struct GFxMovieView_140959310 {
    void** vtbl;

    __forceinline void CreateString(GFxValue_140959310* val, const char* str) {
        (*(void(__fastcall**)(GFxMovieView_140959310*, GFxValue_140959310*, const char*))((char*)vtbl + 0x58))(this, val, str);
    }

    __forceinline void CreateObject(GFxValue_140959310* val, const char* className = nullptr, const GFxValue_140959310* args = nullptr, unsigned int numArgs = 0) {
        (*(void(__fastcall**)(GFxMovieView_140959310*, GFxValue_140959310*, const char*, const GFxValue_140959310*, unsigned int))((char*)vtbl + 0x68))(this, val, className, args, numArgs);
    }
};

struct FxResponseArgsBase {
    void* vtbl;
    __forceinline ~FxResponseArgsBase() {
        vtbl = &vtbl_14196f398;
    }
};

struct FxResponseArgs2_140959310 : FxResponseArgsBase {
    GFxValue_140959310 args[3];
    unsigned int idx;

    __forceinline FxResponseArgs2_140959310() {
        vtbl = &(*(void**)&vtbl_14196f548);
        EHVectorConstructorIterator(args, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        idx = 1;
    }

    __forceinline ~FxResponseArgs2_140959310() {
        CRT_EHVectorDestructorIterator(args, 0x18, 3, (void (*)(void*))GFxValue_Release);
    }

    __forceinline void Add_140959310(const GFxValue_140959310& v) {
        if (idx <= 2) {
            args[idx++].Assign_140959310(v);
        }
    }
};

struct ScrapAlloc {
    unsigned int unk;
    unsigned int pad;
    __forceinline ScrapAlloc() {
        ((char* (*)(void* a))BSTArrayBase_ctor)(this);
    }
    __forceinline ~ScrapAlloc() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct ScrapHash {
    uint64_t unk0;
    uint64_t ptr;
    unsigned int unk10;
    unsigned int pad14;
    ScrapAlloc alloc;

    __forceinline ScrapHash() : unk0(0), ptr(0), unk10(0) {}
    __forceinline ~ScrapHash() {
        if (ptr) {
            BSScrapArrayAllocator_Deallocate(this);
            alloc.unk = 0;
        }
    }
};

}

// sub_140957e10  name: StartMenu::StartMenu  // src: GUESS (confidence: medium) (vtable writes, loads "StartMenu" movie via LoadMovie, registers event sinks, returns self)
// sub_140957e10: MainMenu-style object constructor (vtable setup, event sink registration, StartMenu init).
MainMenu* MainMenu::StartMenu() {
    SKD_FN(140957e10);
    Struct_140957e10_self* self /* src: GUESS (medium) */ = (Struct_140957e10_self*)this;
    IMenu_ctor((char*)self);
    self->systemEventSink = BSTEventSink_BSSystemEvent_vftable;
    self->saveDataEventSink = BSTEventSink_BSSaveDataEvent_vftable;
    self->__vftable_GFxFunctionHandler_ = GRefCountImplCore_vftable;
    self->refCount = 1;
    self->vtbl = MainMenu_vftable;
    self->systemEventSink = MainMenu_vftable_BSTEventSink;
    self->saveDataEventSink = MainMenu_vftable_BSTEventSink_2;
    self->__vftable_GFxFunctionHandler_ = MainMenu_vftable_GFxFunctionHandler;
    sub_14116f410((char*)&self->gamerIconTexture);
    this->dlcLoadState = 0;
    self->unk6C = 0;
    this->isPressStartStateShown = 0;
    MessageOfTheDay_Register(0);
    BSString_Assign_9ebc0(g_nsMainMenu_TriggerMainMenuMusic_data, (const char*)sMainMenuMusic_General, 0);
    nsMainMenu_MainMusicAttenuation = uMainMenuMusicAttnmB_General;
    this->menuFlags = 0x20581;
    if (BSScaleformManager_pInstance->LoadMovie((IMenu*)self, (void**)&self->uiMovie, "StartMenu", 1, 0.0f))
        StartMenu_BindLoginCodeObject((char*)self);
    this->depthPriority = 9;
    this->inputContext = 1;
    pMainMenu_G = self;
    g_MainMenu_flag = 0;
    g_TES_ShowLoadingMenu_flag = 0;
    BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) (singleton fetched for sink registration)
    BSTEventSource_BSSaveDataEvent_RegisterSink(&saveUtil->sinks, &self->saveDataEventSink);
    BSWin32SystemUtility* systemUtil = BSWin32SystemUtility_func();  // src: GUESS (medium) (singleton fetched for event source registration)
    BSTEventSource_AddEventSink((EventSource*)&systemUtil->sinks, &self->systemEventSink);
    ((BSScaleformExternalTexture*)&self->gamerIconTexture)->SetTexture(0);
    GRefCountImplCore* movie = (GRefCountImplCore*)this->uiMovie;  // src: GUESS (low) (object stored at +0x10 by LoadMovie)
    if (movie)
        RefCountImpl_AddRef(movie);
    void* oldMovie = g_StartMenu_ctor_pGFxMovieView;  // src: GUESS (low) (previous global movie handle)
    if (oldMovie)
        (*(void (**)(void*))(*(char**)oldMovie + 0x228))(oldMovie);
    g_StartMenu_ctor_pGFxMovieView = this->uiMovie;
    BSGamerProfile* newMovie = (BSGamerProfile*)BSWin32GamerProfile_GetSingleton(oldMovie);  // src: GUESS (low) (return of sub_140cfac80)
    ((void (*)(void*, unsigned int, void*))(*(const BSGamerProfile_vtbl**)newMovie)->SaveControls)(newMovie, 0, sPresenceInMenu);
    return (MainMenu*)self;
}

// sub_140957fd0  name: MainMenu::~MainMenu  // src: GUESS (confidence: high) (resets vtables first, releases globals, tail-calls base dtor sub_14116ed80; comment says MainMenu de)
// locals: src: GUESS (confidence: medium) (named from their use)
// MainMenu destructor: reset vtables, release ScaleForm/event globals, tail-call base dtor.
void MainMenu::Destruct() {
    SKD_FN(140957fd0);
    ((void**)this)[0] = MainMenu_vftable;
    ((void**)this)[6] = MainMenu_vftable_BSTEventSink;
    ((void**)this)[7] = MainMenu_vftable_BSTEventSink_2;
    ((void**)this)[8] = MainMenu_vftable_GFxFunctionHandler;
    void* movie = ((void**)this)[2];
    if (movie && (*(unsigned char (**)(void*, const char*))(*(char**)movie + 0x50))(movie, str_RootCodeObj)) {
        void* o = ((void**)this)[2];
        (*(void (**)(void*, const char*, int, int, int))(*(char**)o + 0xb8))(o, str_RootReleaseCodeObject, 0, 0, 0);
    }
    if (g_MainMenu_dtor_57fd0_ptr) {
        MessageBoxMenu_CloseMessage(g_MainMenu_dtor_57fd0_ptr);
        g_MainMenu_dtor_57fd0_ptr = 0;
    }
    if (g_StartMenu_ctor_pGFxMovieView) {
        (*(void (**)(void*))(*(char**)g_StartMenu_ctor_pGFxMovieView + 0x228))(g_StartMenu_ctor_pGFxMovieView);
    }
    g_StartMenu_ctor_pGFxMovieView = 0;
    if ((g_MainMenu_dtor_57fd0_int >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data, (char*)&g_MainMenu_dtor_57fd0_data, (int*)g_MainMenu_Call_ptr);
        g_MainMenu_dtor_57fd0_data = 0;
    }
    g_MainMenu_dtor_57fd0_int = 1;
    if ((g_MainMenu_dtor_57fd0_int_2 >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data_2, (char*)&g_MainMenu_dtor_57fd0_data_2, (int*)g_MainMenu_Call_ptr_2);
        g_MainMenu_dtor_57fd0_data_2 = 0;
    }
    g_MainMenu_dtor_57fd0_int_2 = 1;
    if (g_pMessageBoxData) {
        MessageBoxMenu_CloseMessage(g_pMessageBoxData);
        g_pMessageBoxData = 0;
    }
    MessageOfTheDay_ReleaseMovie();
    sub_140610430(g_InitGlobalManager_ptr);
    BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) singleton the sink list lives on
    BSTEventSource_UnregisterSink_309a0(&saveUtil->sinks, (void**)this + 7);
    BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium) singleton the sink list lives on
    BSTEventSource_RemoveEventSink_b5f10((EventSource*)&sysUtil->sinks, (BSTEventSink*)((void**)this + 6));
    pMainMenu_G = 0;
    UISaveLoadManager_Shutdown(UISaveLoadManager_pInstance);
    AppResourceCaching_Pause();
    ((BSScaleformExternalTexture*)((void**)this + 10))->SetTexture(0);
    BSScaleformExternalTexture_ReleaseRefs((void**)this + 10);
    ((void**)this)[8] = GFxFunctionHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)this + 8);
    ((void**)this)[7] = BSTEventSink_BSSaveDataEvent_vftable;
    ((void**)this)[6] = BSTEventSink_BSSystemEvent_vftable;
    this->IMenu::Destruct();
}

// sub_1409581e0  name: MainMenu::AdvanceMovie  // src: COMMONLIB (vtable slot 0x5: void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override)
// sub_1409581e0: conditional VKB text-entry notification dispatch, then tail-calls sub_140605a40.
void MainMenu::AdvanceMovie(float interval /* src: GUESS (high) */, uint32_t currentTime /* src: GUESS (high) */) {
    SKD_FN(1409581e0);
    this->IMenu::AdvanceMovie(interval, currentTime);
    if (!BSSoundHandle_IsValid((int*)hMainMenuMusicHandle) && g_ModManagerMenu_InitOrUpdateState_flag)
        nsMainMenu_TriggerMainMenuMusic(0, 0, 0);
    if (g_MainMenu_AdvanceMovie_flag) {
        char* text = str_Empty_19;  // src: GUESS (medium)
        if (g_ReleaseGlobalBuffer_17a8630_pBSStr)
            text = g_ReleaseGlobalBuffer_17a8630_pBSStr;
        NotifyRec notify;  // src: GUESS (medium)
        notify.ctx = 0;
        notify.flags = 4;
        notify.text = text;
        GFxValue_ObjectInterface_Invoke((void**)g_MainMenu_dtor_57fd0_data, ((char*)g_MainMenu_Call_ptr), 0,
                                        str_onVKBTextEntered, (char*)&notify.ctx, 1,
                                        ((g_MainMenu_dtor_57fd0_int) & 0x8F) == 8);
        GFxValue_ObjectInterface_Invoke((void**)g_MainMenu_dtor_57fd0_data_2, ((char*)g_MainMenu_Call_ptr_2), 0,
                                        str_onVKBTextEntered, (char*)&notify.ctx, 1,
                                        ((g_MainMenu_dtor_57fd0_int_2) & 0x8F) == 8);
        g_MainMenu_AdvanceMovie_flag = 0;
    }
    MainMenu_UpdateMovieTimers(g_ReleaseHeldObjectAndClearGlobal_pMainMenu);
    if (!Upsell_IsAvailable((MainMenu*)g_ReleaseHeldObjectAndClearGlobal_pMainMenu))
        MainMenu_LoadLogoMovie();
    sub_140610590(((char*)g_InitGlobalManager_ptr));
    sub_140605a40(g_pDownloadAll);
}

// sub_140958690  name: MainMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140958690: registers MainMenu FxDelegateHandler callbacks with Scaleform CallbackProcessor
void MainMenu::Accept(FxDelegateHandler__CallbackProcessor* a2__p) {
    SKD_FN(140958690);
    CallbackProcessor* a2 = (CallbackProcessor*)a2__p;
    (void)((void*)this);
    a2->Process(GString(str_CONTINUE_copy2), (void*)MainMenu_CONTINUE);
    a2->Process(GString(str_NEW), (void*)MainMenu_NEW);
    a2->Process(GString(str_QuitToDesktop), (void*)sub_140959270);
    UISaveLoadManager_RegisterCallbacks(UISaveLoadManager_pInstance, a2);
    a2->Process(GString(str_ContinueLastSavedGame), (void*)MainMenu_ContinueLastSavedGame);
    a2->Process(GString(str_StartNewGame), (void*)MainMenu_StartNewGame);
    a2->Process(GString(str_EndPressStartState), (void*)MainMenu_EndPressStartState);
    a2->Process(GString(str_OnDisabledLoadPress), (void*)EmptyFunction_592d0);
    a2->Process(GString(str_fadeOutStarted), (void*)sub_1409590e0);
    a2->Process(GString(str_PlaySound), (void*)PlayMenuAcceptSound);
    a2->Process(GString(str_OpenCreditsMenu), (void*)UIMessageQueue_AddMessage_On_592e0);
    a2->Process(GString(str_DoLoadDLCPlugins), (void*)MainMenu_DoLoadDLCPlugins);
    a2->Process(GString(str_LoadDLC), (void*)MainMenu_LoadDLC);
    a2->Process(GString(str_OpenMarketplace), (void*)EmptyFunction_59760);
    a2->Process(GString(str_HELP), (void*)EmptyFunction_598b0);
    a2->Process(GString(str_DoDeleteSaveUISanityCheck), (void*)MainMenu_DoDeleteSaveUISanityCheck);
    a2->Process(GString(str_ActivateJoyConStrapInstruction), (void*)EmptyFunction_59f10);
    a2->Process(GString(str_ChangeUser), (void*)MainMenu_ChangeUser);
    a2->Process(GString(str_MOD), (void*)MainMenu_MOD);
    a2->Process(GString(str_CreationClub), (void*)MainMenu_CreationClub);
    a2->Process(GString(str_DownloadAll), (void*)MainMenu_SendMenuProperties_On_59e80);
    a2->Process(GString(str_Sky10DLCPressed), (void*)MainMenu_Sky10DLCPressed);
    a2->Process(GString(str_OnPS5DataTransfer), (void*)EmptyFunction_59f00);
    a2->Process(GString(str_OnOunceDataTransfer), (void*)EmptyFunction_59f20);
    a2->Process(GString(str_FirstTimeOunceDataTransferCheck), (void*)EmptyFunction_59f30);
    a2->Process(GString(str_myLog), (void*)EmptyFunction_59f80);
}

// sub_140959f90  name: MainMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140959f90: main-menu (press-start / login) UI message handler, switch on the message type (msg+8).
unsigned MainMenu::ProcessMessage_140959f90(UIMessage* msg /* src: GUESS (high) */) {
    SKD_FN(140959f90);
    switch (msg->type) {
    case 0: {
        BSUIMessageData* uiData = (BSUIMessageData*)*(char**)&msg->data;  // src: GUESS (medium) ui message payload
        if (uiData) {
            long long key = (long long)uiData->fixedStr.data;  // src: GUESS (medium) message key
            if (key == g_strIconLoadFinishedS) {
                unsigned char bl = BSSystemUtility_CallVirtualSlot8(BSWin32SystemUtility_func());
                FxArgs1 obj;
                char buf[256];
                ScopedVal T;
                bool doAdd = true;
                if (bl) {
                    sub_1415993e0(BSWin32SystemUtility_func(), buf, 0x100);
                    if ((T.flags & 0x40) != 0) {
                        releaseVal(&T);
                        T.ptr = 0;
                    }
                    T.flags = 4;
                    T.data = (long long)buf;
                    if (obj.count > 1) doAdd = false;
                }
                if (doAdd) {
                    Val* e = &obj.vals[0] + obj.count;
                    ++obj.count;
                    assignVal(e, &T);
                }
                FxValue_AssignAndInvokeCall(this->uiMovie, "ShowGamerTagAndIcon", &obj, (void*)T.ptr);
            } else if (key == g_strFadeIn) {
                MainMenu_InvokeFadeIn(this);
            } else if (key == g_strLoadGame) {
                AppResourceCaching_Pause();
                Main_DoBeforeNewOrLoad();
                UISaveLoadManager_LoadGame(UISaveLoadManager_pInstance, *(unsigned int*)&uiData->data);
            } else if (key == ((long long)g_pInterfaceStrings->cancelLoading.data)) {
                ((MainMenu*)pMainMenu_G)->unk6D = 0;
                MainMenu_InvokeFadeIn(this);
            } else if (this->uiMovie && UISaveLoadManager_Menu_HandleUIResponse(((char*)UISaveLoadManager_pInstance), uiData, (long long*)&this->uiMovie)) {
                if ((long long)uiData->fixedStr.data == ((long long)g_pInterfaceStrings->userSettingsLoaded.data)) {
                    g_MainMenu_ProcessMessage_flag_2 = 1;
                    if (!bFreebiesSeen_General && !Upsell_IsAvailable((MainMenu*)(*(char**)&g_ReleaseHeldObjectAndClearGlobal_pMainMenu))) MainMenu_ShowAnniversaryEditionMessage();
                    g_MainMenu_flag_2 = 0;
                    sub_140610440(((char*)g_InitGlobalManager_ptr));
                    sub_140611f00(((char*)g_ReleaseHeldObjectAndClearGlobal_pMainMenu));
                    MainMenu_SendMenuProperties(this);
                    if (Upsell_IsAvailable((MainMenu*)(*(char**)&g_ReleaseHeldObjectAndClearGlobal_pMainMenu))) {
                        StdFunc f;
                        installFunc(f);
                    }
                }
            } else if (*(char*)&uiData->data && this->unk6D && *(int*)&uiData->data == 0xD) {
                MainMenu_InvokeFadeIn(this);
                UISaveLoadManager_ResetSaveList((UISaveLoadManager*)(*(char**)&UISaveLoadManager_pInstance));
                this->unk6D = 0;
            }
        }
        if (((UISaveLoadManager*)UISaveLoadManager_pInstance)->loadingSaves) UISaveLoadManager_UpdateSaveLoadListLoading(((char*)UISaveLoadManager_pInstance), &this->uiMovie, 0);
        if (!MainMenu_bMenuFadingOut && !(unsigned)GetBethesdaPlatformState()) {
            MainMenu_bMenuFadingOut = 1;
            if (pMainMenu_G) MainMenu_SendMenuProperties((IMenu*)(*(char**)&pMainMenu_G));
        }
        return 0;
    }
    case 1: {
        if (msg->data) {
            UISaveLoadManager_assign_MenuName(((char*)UISaveLoadManager_pInstance), (char*)&g_pInterfaceStrings->mainMenu);
            Opaque_140959f90_v6* saveLoadSink = (Opaque_140959f90_v6*)(((char*)UISaveLoadManager_pInstance) + 8);
            if (!UISaveLoadManager_pInstance) saveLoadSink = 0;
            BSTEventSource_BGSSaveLoadManagerEvent_RegisterSink((char*)&pSaveLoadManager->sinks, (char*)saveLoadSink);
            MistMenu_Show(1);
            char pressStartShown = *(char*)((BSUIMessageData*)msg->data)->data;
            this->unk6C = pressStartShown;
            this->isPressStartStateShown = pressStartShown;
            MainMenu_SendMenuProperties(this);
            if (!bFreebiesSeen_General && !Upsell_IsAvailable((MainMenu*)(*(char**)&g_ReleaseHeldObjectAndClearGlobal_pMainMenu))) MainMenu_ShowAnniversaryEditionMessage();
            if (sub_140611540(g_Main_Init_ptr_3)) {
                Opaque_140959f90_v9* messageBoxStorage = (Opaque_140959f90_v9*)MemoryManager_Allocate_0b9f0(0x50);
                Struct_140959f90_v10* messageBox;
                if (messageBoxStorage)
                    messageBox = (Struct_140959f90_v10*)MessageBoxData_ctor_821b0((void**)messageBoxStorage);
                else
                    messageBox = 0;
                unsigned copyLen = 0x16;
                char* oldText = messageBox->bodyText;
                unsigned capNow = messageBox->capacity;
                char* textPtr = oldText;
                char* newText = oldText;
                unsigned allocLen = 0x17;
                if ((unsigned short)allocLen > (unsigned short)capNow) {
                    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    char* allocBuf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x17, 0, false);
                    messageBox->bodyText = allocBuf;
                    capNow = allocBuf ? 0x17u : 0u;
                    messageBox->capacity = capNow;
                    if (capNow < allocLen) allocLen = capNow;
                    textPtr = messageBox->bodyText;
                    newText = textPtr;
                    if (allocLen <= copyLen) copyLen = allocLen - 1;
                }
                if (textPtr) {
                    if ((unsigned short)capNow == 0) {
                        messageBox->length = 0;
                    } else {
                        const char* src = "$SKY10_UPDATE_REQUIRED";
                        if (textPtr <= src) {
                            if (textPtr != src) crt_memcpy_s_0c240(textPtr, (unsigned short)capNow, src, copyLen);
                        } else if (textPtr > src + copyLen) {
                            crt_memcpy_s_0c240(textPtr, (unsigned short)capNow, src, copyLen);
                        } else {
                            crt_memmove_s_0c1d0(textPtr, (unsigned short)capNow, src, copyLen);
                        }
                        *(char*)(copyLen + messageBox->bodyText) = 0;
                        unsigned short clampedLen = 0xFFFF;
                        if (copyLen <= 0xFFFF) clampedLen = copyLen;
                        messageBox->length = clampedLen;
                        newText = messageBox->bodyText;
                    }
                    if (oldText != newText && oldText) {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(oldText, false);
                    }
                }
                BSTArray_AppendStringSlot((long long*)&messageBox->buttonTexts, "$CONTINUE");
                messageBox->messageType = 0x19;
                messageBox->priority = 0xA;
                IMessageBoxCallback* callback = (IMessageBoxCallback*)MemoryManager_Allocate_0b9f0(0x10);  // src: GUESS (confidence: medium) (read off the code: callback -> IMessageBoxCallback)
                if (callback) {
                    callback->_refCount = 0;
                    *(void**)callback = vtbl_14197b7f0;
                } else {
                    callback = 0;
                }
                BSTSmartPointer_IMessageBoxCallback_assign((void**)&messageBox->callback, callback);
                MessageBoxMenu_QueueMessage((long long)messageBox);
            }
            if (Upsell_IsAvailable((MainMenu*)(*(char**)&g_ReleaseHeldObjectAndClearGlobal_pMainMenu))) {
                StdFunc f;
                installFunc(f);
            }
            ((void (*)())nsMainMenu_TriggerMainMenuMusic)();
            if (!this->isPressStartStateShown) {
                sub_1415993f0(BSWin32SystemUtility_func());
                StdFunc f;
                installFunc(f);
            }
        }
        BSWin32GamerProfile* gamerProfile = (BSWin32GamerProfile*)((long long* (*)())BSWin32GamerProfile_GetSingleton)();
        ((void (*)(long long*, int, char*))(*(const BSGamerProfile_vtbl**)gamerProfile)->SaveControls)((long long*)gamerProfile, 0, ((char*)sPresenceInMenu));
        return 0;
    }
    case 3: {
        BSTEventSink* sinkToRemove = (BSTEventSink*)(((char*)UISaveLoadManager_pInstance) + 8);
        if (!UISaveLoadManager_pInstance) sinkToRemove = 0;
        BSTEventSource_UnregisterSink_b9a40((char*)&pSaveLoadManager->sinks, sinkToRemove);
        BSSoundHandle_FadeOutAndRelease((int*)hMainMenuMusicHandle, uMainMenuMusicFadeTimeMS_General);
        return 0;
    }
    case 6:
        if (!(g_MainMenu_flag) && this->dlcLoadState != 1) return this->IMenu::ProcessMessage(msg);
        return 0;
    case 9: {
        Struct_140959f90_payload* payload = (Struct_140959f90_payload*)*(char**)&msg->data;  // src: GUESS (low) message payload
        if (payload) {
            if (payload->isStartPressed) {
                this->ProcessStartButtonPress();
            } else {
                if (this->isPressStartStateShown) {
                    EmptyFunction_f9870(g_Main_ctor_ptr);
                } else {
                    this->isPressStartStateShown = 1;
                    FxArgs0 obj;
                    FxValue_AssignAndInvokeCall(this->uiMovie, "ShowPressStartState", &obj, 0);
                    g_MainMenu_ProcessMessage_flag = 1;
                    (*(char*)&appMain->resetGame) = 1;
                }
                g_MainMenu_ProcessMessage_flag_2 = 0;
            }
        }
        if (ReturnFalse_99440(BSWin32SystemUtility_func()) && TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 0)) {
            ArrA A;
            ArrB B;
            ArchiveManager_OpenMasterArchives_c09c0((long long*)&A, 1, 0, 0);
            if (A.size) {
                const char** p = (const char**)A.data;
                const char** end = p + A.size;
                if (p != end) {
                    do {
                        TESFile* masterFile = (TESFile*)TESDataHandler_GetListFile(g_pTESDataHandler, *p);
                        if (masterFile) {
                            TESFile_SetChecked((char*)masterFile, 0);
                            unsigned slotIndex;
                            {
                                AllocFunctor fn(&B);
                                slotIndex = BSTArrayBase_AddUninitialized(&B.size, &fn, B.cap, 8);
                            }
                            if (slotIndex != 0xFFFFFFFFu) ((char**)B.data)[slotIndex] = (char*)masterFile;
                        }
                        ++p;
                    } while (p != end);
                }
            }
            WritePluginsFile((long long*)&B, 0, 0, 0);
            *(unsigned short*)((Struct_140959f90_DAT_143230530*)appMain)->resetFlags = 0x101;
        }
        return 0;
    }
    case 0xB:
        AppResourceCaching_Resume();
        return 0;
    default:
        return this->IMenu::ProcessMessage(msg);
    }
}

// sub_14095c490  name: MainMenu::ProcessStartButtonPress  // src: GUESS (confidence: medium) (called from MainMenu::ProcessMessage; checks pending start flag, shows the "$SKY10_UPDATE_REQUIRED" )
// sub_14095c490: checks creation club update status on start button press and dispatches UI message / GFx response
void MainMenu::ProcessStartButtonPress() {
    SKD_FN(14095c490);
    // this[0x6e]: pending start-button flag, cleared after dispatch
    UISaveLoadManager_ResetSaveList((UISaveLoadManager*)UISaveLoadManager_pInstance);
    bool b = UISaveLoadManager_PerformSaveValidityChecks(UISaveLoadManager_pInstance);
    if (b) {
        sub_14095ad80();
    }
    if (((char*)this)[0x6e] && b) {
        if (sub_140611540(g_Main_Init_ptr_3)) {
            MessageBoxData* msg = new MessageBoxData();

            uint32_t len = 0x16;
            char* oldData = msg->text;
            uint32_t cap = msg->textCap;
            char* curData = oldData;
            char* newData = oldData;
            uint32_t req = 0x17;
            if ((uint16_t)cap < 0x17u) {
                char* allocData = (char*)MMAlloc(req);
                msg->text = allocData;
                cap = allocData ? req : 0;
                msg->textCap = cap;
                if (cap < req) {
                    req = cap;
                }
                curData = msg->text;
                newData = curData;
                if (req <= 0x16u) {
                    len = req - 1;
                }
            }
            if (curData) {
                if ((uint16_t)cap >= 1u) {
                    const char* src = "$SKY10_UPDATE_REQUIRED";
                    if (curData > src && curData <= src + len) {
                        crt_memmove_s_0c1d0(curData, (uint16_t)cap, src, len);
                    } else if (curData != src) {
                        crt_memcpy_s_0c240(curData, (uint16_t)cap, src, len);
                    }
                    msg->text[len] = 0;
                    uint16_t finalLen = 0xFFFF;
                    if (len <= 0xFFFFu) {
                        finalLen = len;
                    }
                    msg->textLen = finalLen;
                    newData = msg->text;
                } else {
                    msg->textLen = 0;
                }
                if (oldData != newData && oldData) {
                    MMFree(oldData);
                }
            }

            BSTArray_AppendStringSlot(msg->buttons, "$CONTINUE");
            msg->unk38 = 0x19;
            msg->unk48 = 0xA;

            NeedToUpdateCreationClubCallback* cb = new NeedToUpdateCreationClubCallback();
            BSTSmartPointer_IMessageBoxCallback_assign(&msg->callback, cb);
            MessageBoxMenu_QueueMessage((long long)msg);
        }

        Provider_14095c490 args;
        FxValue_AssignAndInvokeCall(*(void**)(((char*)pMainMenu_G) + 0x10), "onStartButtonProcessFinished", &args, nullptr);
        ((char*)this)[0x6e] = 0;
    }
}

// sub_14095e400  name: MainMenu::~MainMenu  // src: COMMONLIB (vtable slot 0x0: ~MainMenu() override)
// locals: src: GUESS (confidence: high) (named from their use)
// MainMenu ctor (sub_14095e400): vtable setup, global teardown, sink registration, optional init by flags.
MainMenu* MainMenu::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14095e400);
    *(char**)this = MainMenu_vftable;
    *(char**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this) = MainMenu_vftable_BSTEventSink;
    *(char**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this) = MainMenu_vftable_BSTEventSink_2;
    this->__vftable_GFxFunctionHandler_ = MainMenu_vftable_GFxFunctionHandler;
    void* movieView = this->uiMovie;  // src: GUESS (confidence: high)
    if (movieView && ((GFxMovieView*)movieView)->vtbl->IsAvailable((GFxMovieView*)movieView, (const char*)("_root.CodeObj"))) {
        ((GFxMovieView*)this->uiMovie)->vtbl->Invoke((GFxMovieView*)this->uiMovie, (const char*)("_root.ReleaseCodeObject"), nullptr, nullptr, 0);
    }
    if (g_MainMenu_dtor_57fd0_ptr) {
        MessageBoxMenu_CloseMessage(g_MainMenu_dtor_57fd0_ptr);
        g_MainMenu_dtor_57fd0_ptr = 0;
    }
    if (g_StartMenu_ctor_pGFxMovieView)
        ((GFxMovieView*)g_StartMenu_ctor_pGFxMovieView)->vtbl->Release((GFxMovieView*)g_StartMenu_ctor_pGFxMovieView);
    g_StartMenu_ctor_pGFxMovieView = 0;
    if ((g_MainMenu_dtor_57fd0_int) & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data, (char*)&g_MainMenu_dtor_57fd0_data, (int*)g_MainMenu_Call_ptr);
        g_MainMenu_dtor_57fd0_data = 0;
    }
    g_MainMenu_dtor_57fd0_int = 1;
    if ((g_MainMenu_dtor_57fd0_int_2) & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data_2, (char*)&g_MainMenu_dtor_57fd0_data_2, (int*)g_MainMenu_Call_ptr_2);
        g_MainMenu_dtor_57fd0_data_2 = 0;
    }
    g_MainMenu_dtor_57fd0_int_2 = 1;
    if (g_pMessageBoxData) {
        MessageBoxMenu_CloseMessage(g_pMessageBoxData);
        g_pMessageBoxData = 0;
    }
    MessageOfTheDay_ReleaseMovie();
    sub_140610430(g_InitGlobalManager_ptr);
    BSWin32SaveDataSystemUtility* saveDataUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (confidence: high)
    BSTEventSource_UnregisterSink_309a0(&saveDataUtil->sinks, (char*)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this));
    BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();
    BSTEventSource_RemoveEventSink_b5f10((EventSource*)(&sysUtil->sinks), (BSTEventSink*)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this));
    pMainMenu_G = 0;
    UISaveLoadManager_Shutdown(UISaveLoadManager_pInstance);
    AppResourceCaching_Pause();
    ((BSScaleformExternalTexture*)&this->gamerIconTexture)->SetTexture(0);
    BSScaleformExternalTexture_ReleaseRefs((char*)&this->gamerIconTexture);
    this->__vftable_GFxFunctionHandler_ = GFxFunctionHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)&this->__vftable_GFxFunctionHandler_);
    *(char**)&static_cast<BSTEventSinkT<BSSaveDataEvent>&>(*this) = BSTEventSink_BSSaveDataEvent_vftable;
    *(char**)&static_cast<BSTEventSinkT<BSSystemEvent>&>(*this) = BSTEventSink_BSSystemEvent_vftable;
    this->IMenu::Destruct();
    if (deleteFlags & 1) {
        if (deleteFlags & 4)
            crt_global_delete(this, 0x70);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
    }
    return this;
}

// sub_140959770  name: MainMenu::DoLoadDLCPlugins  // src: EXE (FxDelegate callback "DoLoadDLCPlugins" registered by sub_140958690, vtable slot of that class)
// FUN_140959770: conditional flag toggle around DLC-done init, then sends "DoneLoadingDLC" notification.
// static
void MainMenu::DoLoadDLCPlugins() {
    SKD_FN(140959770);
    if (ReturnZero_c1040(((long long)g_pTESDataHandler))) {
        // Inverted copy of the bit at +0x340; if it was clear before, it is restored clear below.
        unsigned char flagInverted = ~(*(unsigned char*)&pSaveLoadGame->globalFlags);  // src: GUESS (medium)
        pSaveLoadGame->globalFlags |= 1u;
        sub_14069fa00((char*)g_pPlayer);
        TESDataHandler_CompileFiles(((long long)g_pTESDataHandler), 1);
        TESDataHandler_LoadScripts(((long long)g_pTESDataHandler));
        TESDataHandler_UpdateAutoCalcNPCs(((long long)g_pTESDataHandler));
        g_pPlayer->ApplyPerksFromBase();
        sub_1407371a0(g_Main_ctor_pBSTEventSource);
        BGSGrassManager_CreateCellGrassDirectory(BGSGrassManager_pInstance);
        if (flagInverted & 1)
            pSaveLoadGame->globalFlags &= ~1u;
        else
            pSaveLoadGame->globalFlags |= 1u;
    }
    ArchiveManager_CleanupArchiveStringsAfterStartup();
    // Args object for the "DoneLoadingDLC" response; passed by address to the UI send.
    FxArgs0_140959770 responseArgs;  // src: GUESS (medium)
    Opaque_140959770_unusedPtr* unusedPtr;  // src: GUESS (low)
    ((void (*)(void* ctx /* src: GUESS (low) */, void* val /* src: GUESS (low) */, Provider_140959770* prov /* src: GUESS (medium) */, void* unused /* src: GUESS (low) */))FxValue_AssignAndInvokeCall)(((Struct_140959770_DAT_143258220*)(*(char**)&pMainMenu_G))->uiMovie, str_DoneLoadingDLC, (Provider_140959770*)&responseArgs, unusedPtr);
    ((Struct_140959770_DAT_143258220*)(*(char**)&pMainMenu_G))->dlcLoadState = 2;
}

// sub_1409585b0  name: MainMenu::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSSaveDataEvent>::ProcessEvent, slot 1 of vtable 14197b5d8 by the exe's RTTI)
// sub_1409585b0: query a2 via sub_14159b3f0/3e0/4f0/500 and conditionally call sub_1409625f0 / sub_14116ec00 / sub_140625850.
BSEventNotifyControl MainMenu::ProcessEvent_1409585b0(void* query__p) {
    SKD_FN(1409585b0);
    BSTEventSink* menuCtx /* src: GUESS (low) */ = (BSTEventSink*)this;
    Opaque_1409585b0_query* query /* src: GUESS (medium) */ = (Opaque_1409585b0_query*)query__p;
    Opaque_1409585b0_subject* subject = (Opaque_1409585b0_subject*)sub_14159b4e0(query);  // src: GUESS (low)
    if (BSSaveDataEvent_GetKind(subject) != 3) {
        char* subjectAgain = sub_14159b4e0(query);  // src: GUESS (low)
        if (!BSSaveDataEvent_GetResult(subjectAgain)) {
            unsigned short state = sub_14159b4f0(query);  // src: GUESS (low)
            if (state) {
                if (state == 1)
                    goto LABEL_8;
                if (state == 2) {
                    // State 2 with a non-2 query result opens MessageBoxMenu::Create.
                    if (sub_14159b500(query) != 2)
                        MessageBoxMenu_Create_625f0((long long)sSaveGameDeviceError, 0, 0, 5, 0xa, (long long)sOk, 0);
                    goto LABEL_8;
                }
            } else {
                // Failure path: report through the shared error sink.
                BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0xD0002000u);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
LABEL_8:
    // Shared exit: PostUIMessage on the menu's message slot at +0xA8.
    PostUIMessage(&g_pInterfaceStrings->mainMenu, 0, 0xd);
    return BSEventNotifyControl::kContinue;
}

// sub_140958de0  name: MainMenu::CONTINUE  // src: EXE (FxDelegate callback "CONTINUE" registered by sub_140958690, vtable slot of that class)
// sub_140958de0: dispatches Scaleform FxResponseArgs<1>("ConfirmContinue") when continue is available
// static
void MainMenu::CONTINUE() {
    SKD_FN(140958de0);
    TagScope tag(0x46);
    if ((*(char**)&pMainMenu_G) && !sub_140623410((*(char**)&pSaveLoadManager))) {
        ((bool (*)(void*))UISaveLoadManager_PerformSaveValidityChecks)((*(UISaveLoadManager_140958de0**)&UISaveLoadManager_pInstance));
        if (((bool (*)())UISaveLoadManager_PerformSaveValidityChecks)()) {
            FxResponseArgs1 args;
            {
                GFxVal tmp(sConfirmContinue);
                args.count = 2;
                ((GFxVal*)args.vals[1])->Assign(tmp);
            }
            ((long long (*)(void* ctx, int* val, Provider_140958de0* prov))FxValue_AssignAndInvokeCall)(((Struct_140958de0_DAT_143258220*)(*(char**)&pMainMenu_G))->uiMovie, (int*)"ConfirmContinue", (Provider_140958de0*)&args);
        }
    }
}

// sub_1409598c0  name: MainMenu::DoDeleteSaveUISanityCheck  // src: EXE (FxDelegate callback "DoDeleteSaveUISanityCheck" registered by sub_140958690, vtable slot of that class)
// sub_1409598c0: sends "OnDeleteSaveUISanityCheck" FxResponseArgs<2> to UI movie
// static
void MainMenu::DoDeleteSaveUISanityCheck() {
    SKD_FN(1409598c0);
    // Refresh the save list first so saveCount is current before it is reported.
    pSaveLoadManager->PopulateSaveList();
    FxResponseArgs2 args;
    args.Add(GFxTempBool(BGSSaveLoadManager_HasMostRecentSaveGame(pSaveLoadManager)));
    args.Add(GFxTempBool(pSaveLoadManager->saveCount != 0));
    ((long long (*)(void* ctx, int* val, Provider_1409598c0* prov))FxValue_AssignAndInvokeCall)(((Struct_1409598c0_DAT_143258220*)(*(char**)&pMainMenu_G))->uiMovie, (int*)"OnDeleteSaveUISanityCheck", (Provider_1409598c0*)&args);
}

// sub_140959af0  name: MainMenu::ChangeUser  // src: EXE (FxDelegate callback "ChangeUser" registered by sub_140958690, vtable slot of that class)
// sub_140959af0: calls sub_141598ef0 then sub_141599400 on its result, then sets byte [DAT_1431dfd78+0x83]=1.
// static
void MainMenu::ChangeUser() {
    SKD_FN(140959af0);
    BSWin32SystemUtility* utility = ((BSWin32SystemUtility * (*)()) BSWin32SystemUtility_func)();  // src: GUESS (medium) (returned singleton)
    sub_141599400((void***)utility);
    MenuControls* state = g_pMenuControls;  // src: GUESS (low) (global block, flag at +0x83)
    ((char*)state)[0x83] = 1;
}

// sub_140959b20  name: MainMenu::MOD  // src: EXE (FxDelegate callback "MOD" registered by sub_140958690, vtable slot of that class)
// sub_140959b20: if sub_14095b410() is false, run the init sequence (sub_1401b47f0, sub_140cc9ee0, store word/byte/dword globals); else return the first call's result.
// static
__int64 MainMenu::MOD() {
    SKD_FN(140959b20);
    s64 ready = MainMenu_CreateDefaultMessage();  // src: GUESS (medium) status flag returned by the check
    if (!(char)ready) {
        // one-time init: queue message, then set up sound handle and flags
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->modManagerMenu, 1, nullptr);
        ((bool (*)(void* p, unsigned short v))BSSoundHandle_FadeOutAndRelease)(hMainMenuMusicHandle, (unsigned short)uMainMenuMusicFadeTimeMS_General);
        nsMainMenu_MainMusicAttenuation = uModMenuMusicAttnmB_General;
        g_MainMenu_MOD_flag = 1;
        g_MainMenu_MOD_int = -1;
        return (__int64)(unsigned short)uModMenuMusicAttnmB_General;
    }
    return ready;  // src: GUESS (low)
}

// sub_140959ea0  name: MainMenu::Sky10DLCPressed  // src: EXE (FxDelegate callback "Sky10DLCPressed" registered by sub_140958690, vtable slot of that class)
// sub_140959ea0: if sub_140611be0(g_140000) is true, build a stack _Func_impl_no_alloc (vtable, sub_14095e0f0, self-ref) and pass it to sub_140611c50.
// static
char MainMenu::Sky10DLCPressed() {
    SKD_FN(140959ea0);
    void* funcImpl[9];  // src: GUESS (low) stack functor object, layout from the vtable/self-ref stores
    char isReady = Upsell_IsAvailable((MainMenu*)g_ReleaseHeldObjectAndClearGlobal_pMainMenu);  // src: GUESS (medium) gate result from the first call
    if (isReady) {
        funcImpl[0] = std_Upsell_UpsellResult_bool_vftable;  // functor vtable
        funcImpl[1] = (void*)sub_14095e0f0;  // stored callable
        funcImpl[7] = funcImpl;  // self-reference
        return Upsell_OpenStorePage(g_ReleaseHeldObjectAndClearGlobal_pMainMenu, funcImpl);
    }
    return isReady;  // src: GUESS (low)
}

// sub_14095e9b0  name: MainMenu::LoadLogoMovie  // src: GUESS (confidence: medium) (one-time guarded init loads logo NIF via path global, runs fallback init, sets done flag; called fro)
// Puts the Skyrim logo behind the main menu and sends the menu its properties; runs only once.
// static
void MainMenu::LoadLogoMovie() {
    SKD_FN(14095e9b0);
    if ((*(bool*)&g_MainMenu_flag_2))
        return;
    NiPoint3 position = {0.0f, 0.0f, 0.0f};
    sub_140965a90("interface/logo/logo01ae.nif", &position);
    if (!(*(bool*)&bFreebiesSeen_General))
        MainMenu_ShowAnniversaryEditionMessage();
    if ((*(IMenu**)&pMainMenu_G))
        MainMenu_SendMenuProperties((*(IMenu**)&pMainMenu_G));
    (*(bool*)&g_MainMenu_flag_2) = true;
}

// sub_140959310  name: MainMenu::LoadDLC  // src: EXE (FxDelegate callback "LoadDLC" registered by sub_140958690, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140959310: populates DLC ESM names into Scaleform array and sends FxResponseArgs<2>
void MainMenu::LoadDLC() {
    SKD_FN(140959310);
    Struct_14117a8a0* delegateArgs = (Struct_14117a8a0*)this;
    GFxValue_140959310 dlcList(*(const GFxValue_140959310**)((int64_t)delegateArgs + 0x28));
    FxResponseArgs2_140959310 resp;
    ScrapHash hash;
    GFxValue_140959310 dlcEntry;
    GFxValue_140959310 nameText;

    GFxMovieView_140959310* view = (GFxMovieView_140959310*)delegateArgs->movieView;
    view->CreateObject(&dlcEntry, nullptr, nullptr, 0);
    view = (GFxMovieView_140959310*)delegateArgs->movieView;
    view->CreateString(&nameText, str_DAWNGUARDESMName);
    GFxValue_ObjectInterface_SetMember(dlcEntry.obj, dlcEntry.val, str_text, &nameText, (dlcEntry.type & 0x8F) == 8);
    GFxValue_ObjectInterface_PushBack(dlcList.obj, dlcList.val, &dlcEntry);

    view = (GFxMovieView_140959310*)delegateArgs->movieView;
    view->CreateObject(&dlcEntry, nullptr, nullptr, 0);
    view = (GFxMovieView_140959310*)delegateArgs->movieView;
    view->CreateString(&nameText, str_HEARTHFIRESESMName);
    GFxValue_ObjectInterface_SetMember(dlcEntry.obj, dlcEntry.val, str_text, &nameText, (dlcEntry.type & 0x8F) == 8);
    GFxValue_ObjectInterface_PushBack(dlcList.obj, dlcList.val, &dlcEntry);

    view = (GFxMovieView_140959310*)delegateArgs->movieView;
    view->CreateObject(&dlcEntry, nullptr, nullptr, 0);
    view = (GFxMovieView_140959310*)delegateArgs->movieView;
    view->CreateString(&nameText, str_DRAGONBORNESMName);
    GFxValue_ObjectInterface_SetMember(dlcEntry.obj, dlcEntry.val, str_text, &nameText, (dlcEntry.type & 0x8F) == 8);
    GFxValue_ObjectInterface_PushBack(dlcList.obj, dlcList.val, &dlcEntry);

    resp.Add_140959310(GFxValue_140959310(false));
    resp.Add_140959310(GFxValue_140959310(false));

    FxDelegateArgs_Respond((FxDelegateArgs*)delegateArgs, &resp);
}
