// LoadGameMissingContentCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadGameMissingContentCallBack.h
#include "polymorphic_object.h"
#include "types/bgs__saveload__LoadRequest.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/LoadGameMissingContentCallBack.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSaveLoadManager.h"
#include "types/InterfaceStrings.h"
extern "C" char DAT_14190b068[];
extern "C" char DAT_1418eec28[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" BGSSaveLoadManager* DAT_143223e60;  // class: BGSSaveLoadManager (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" float DAT_1420baf10;
extern "C" float DAT_1420baf14;
extern "C" float DAT_1420baf18;
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14062cd70_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062cd70_v7 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int requestFlags;                          // 0C  src: GUESS (low) (field of bgs__saveload__LoadRequest)
};
static_assert(sizeof(Struct_14062cd70_v7) == 0x10, "Struct_14062cd70_v7 layout");
}

namespace {
// Struct_14062cd70_DAT_143223e60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062cd70_DAT_143223e60 {
    unsigned char _pad_0[0x3B8];
    unsigned char mainThreadRequestQueue[0x8];  // 3B8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BGSSaveLoadManager)
};
static_assert(sizeof(Struct_14062cd70_DAT_143223e60) == 0x3C0, "Struct_14062cd70_DAT_143223e60 layout");
}

namespace {
// Struct_14062cd70_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062cd70_entry {
    unsigned char _pad_0[0x18];
    char* messageText;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14062cd70_entry) == 0x20, "Struct_14062cd70_entry layout");
}
extern "C" long long BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(unsigned long long* key);  // 14062e6a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" void* bgs_saveload_LoadRequest_ctor(void* self, void* p, unsigned n, bool a, bool b);  // 14062b950
extern "C" void BGSSaveLoadManager_Thread_RequestTask(void* self, void** out);  // 14062a160
extern "C" void Journal_SystemTab_BackOutFromLoadGame();  // 1409a77c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14062c290  name: LoadGameMissingContentCallBack::~LoadGameMissingContentCallBack  // src: EXE (RTTI LoadGameMissingContentCallBack; destructor stores vtbl_14190b068)
// LoadGameMissingContentCallBack::~LoadGameMissingContentCallBack (retail sub_14062c290)
void** LoadGameMissingContentCallBack::Destruct() {
    SKD_FN(14062c290);
    // derived vtable while the held object is released
    *(char**)this = LoadGameMissingContentCallBack_vftable;
    char* owned = (char*)this->callback;  // src: GUESS (low)
    if (owned) {
        // slot 0 with arg 1: destroy and free the held object (guess from call shape)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    }
    // restore base vtable
    *(char**)this = IMessageBoxCallback_vftable;
    return (void**)IMessageBoxCallback_vftable;
}

// sub_14062cd70  name: LoadGameMissingContentCallBack::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14062cd70: conditional lookup/dispatch on a2==1, else one-time init and tail-dispatch.
void LoadGameMissingContentCallBack::Run(char mode /* src: GUESS (medium) */) {
    SKD_FN(14062cd70);
    // splitlocal_fix: retail stack record rsp+0x60..0x70 {loadRequest +0x0, allocSlot +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];
    using slf_v7_t0 = void*;
    slf_v7_t0& loadRequest = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: loadRequest overruns its retail slot");
    using slf_v7_t1 = volatile void*;
    slf_v7_t1& allocSlot = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x8);
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: allocSlot overruns its retail slot");
    if (mode == 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bgs__saveload__LoadRequest* alloc = (bgs__saveload__LoadRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) [retyped alloc -> bgs__saveload__LoadRequest: GUESS (confidence: medium), read off the code]
        allocSlot = alloc;
        if (alloc)
            alloc = (bgs__saveload__LoadRequest*)bgs_saveload_LoadRequest_ctor(alloc, &this->callback, this->unk18, true, false);
        loadRequest = alloc;
        if (loadRequest) {
            _InterlockedIncrement((volatile long*)((Struct_14062cd70_v7*)loadRequest)->refCount);
        }
        if (((Struct_14062cd70_v7*)loadRequest)->requestFlags >= 0) {
            BGSSaveLoadManager_Thread_RequestTask(&pSaveLoadManager->saveLoadThread, &loadRequest);
        } else {
            char* handler = (char*)((Struct_14062cd70_DAT_143223e60*)pSaveLoadManager)->mainThreadRequestQueue;  // src: GUESS (low)
            (*(void (**)(void*, void**))(*(char**)handler + 8))(handler, &loadRequest);
        }
        if (loadRequest) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_14062cd70_v7*)loadRequest)->refCount, -1) == 1)
                ((PolymorphicObject*)loadRequest)->DeletingDtor(1);
        }
    } else if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->journalMenu)) {
        return Journal_SystemTab_BackOutFromLoadGame();
    } else {
        *(unsigned*)&g_noCreationsDownloadedCallback_Run_int = 0xFFFFFFFFu;
        *(unsigned*)&g_noCreationsDownloadedCallback_Run_float = 0x7F7FFFFFu;
        *(unsigned*)&g_noCreationsDownloadedCallback_Run_float_2 = 0x7F7FFFFFu;
        IUIMessageData* entry = (IUIMessageData*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create((unsigned long long*)&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
        ((char*)entry)[0x20] = 1;
        BSFixedString_assign_b11e0(&((Struct_14062cd70_entry*)entry)->messageText, (char**)&g_pInterfaceStrings->cancelLoading);
        return g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->mainMenu, 0, entry);
    }
}

// sub_14062e0a0  name: LoadGameMissingContentCallBack::~LoadGameMissingContentCallBack  // src: GUESS (confidence: medium) (scalar deleting dtor per header comment)
// Scalar deleting dtor: LoadGameMissingContentCallBack -> IMessageBoxCallback; releases +0x10 member; optional sized delete(0x20).
LoadGameMissingContentCallBack* LoadGameMissingContentCallBack::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14062e0a0);
    *(void**)this = LoadGameMissingContentCallBack_vftable;
    void** releasable = (void**)this->callback;  // src: GUESS (medium) (member at +0x10, released first)
    if (releasable)
        ((PolymorphicObject*)releasable)->DeletingDtor(1);
    *(void**)this = IMessageBoxCallback_vftable;
    // bit 0 of flags requests freeing the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
