// BGSPlayerMusicChanger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPlayerMusicChanger.h
#include "types/BGSActorCellEvent.h"
#include "types/NiRefObject.h"
#include "types/BGSPlayerMusicChanger.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSMusicType.h"
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140737360_newCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737360_newCell {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140737360_newCell) == 0x28, "Struct_140737360_newCell layout");
}

namespace {
// Struct_140737360_oldCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140737360_oldCell {
    unsigned char _pad_0[0x20];
    unsigned char musicType[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140737360_oldCell) == 0x28, "Struct_140737360_oldCell layout");
}

extern "C" char DAT_1418fe0c0[];
extern "C" char DAT_1418e4b78[];
extern "C" void BSTEventSource_dtor_eab40(void*);  // 1405eab40
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned long long TESObjectCELL_GetMusicType(char* self);  // 1402bf1e0
extern "C" void BSTEventSource_SendEvent_44ca0(char* self, void* event);  // 140644ca0
namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219dd4a;
extern "C" char* DAT_14219d1f0;
extern "C" void* DAT_14219d180[];
namespace {
struct RefGuard_140737470 {
    char* p;  // src: GUESS (medium) (handle result, released in dtor)
    __forceinline RefGuard_140737470() : p(nullptr) {}
    __forceinline ~RefGuard_140737470() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct EventArg {
    char* ptr;  // src: GUESS (medium) (points at g + 0x20)
    int flag;  // src: GUESS (low) (always 0 here)
};
}
namespace {
// Struct_1405eb1e0_DAT_143211a20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405eb1e0_DAT_143211a20 {
    char* vtbl;                        // 00  src: GUESS (medium)
    char* bgsPlayerMusicChangerVtbl;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x48];
    long long unk58;                    // 58
    unsigned char unk60;                // 60
    unsigned char _pad_61[0xF];
    long long lastCellMusic;  // 70  src: GUESS (low) (field of BGSPlayerMusicChanger)
};
static_assert(sizeof(Struct_1405eb1e0_DAT_143211a20) == 0x78, "Struct_1405eb1e0_DAT_143211a20 layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143211a98;
extern "C" char DAT_143211a20[];
extern "C" char DAT_143211a30[];
extern "C" char DAT_143211a40[];
extern "C" char DAT_143211a48[];
extern "C" char DAT_143211a58[];
extern "C" char DAT_143211a60[];
extern "C" char DAT_143211a70[];
extern "C" char DAT_1418fe0d8[];
extern "C" char DAT_1418fe0f0[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void sub_141792620(void);

// sub_1405eaf20  name: BGSPlayerMusicChanger::`scalar deleting destructor'  // src: LE_MAP (??_GBGSPlayerMusicChanger@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSPlayerMusicChanger)
BGSPlayerMusicChanger* BGSPlayerMusicChanger::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405eaf20);
    ((void**)this)[1] = BSTEventSink_BGSActorDeathEvent_vftable;
    *((void**)this) = BSTEventSink_BGSActorCellEvent_vftable;
    BSTEventSource_dtor_eab40((void**)this + 2);  // src: GUESS (low)
    // bit 0 set: release the object, which is 0x78 bytes
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x78);
    return this;  // src: GUESS (low)
}

// sub_140737360  name: BGSPlayerMusicChanger::ProcessEvent  // src: LE_MAP (?ProcessEvent@BGSPlayerMusicChanger@@UAE?AW4NotifyControl@BSEvent@@ABUBGSActorCellEvent@@PAV?$BSTEventSource@UBGSActorCellEvent@@@@@Z, matched by vtable slot 0x1 of BGSPlayerMusicChanger)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140737360: resolve a[1] to an object, update a1+0x70 and drop a refcounted ref to v14 (RAII guard, -EHs).
BSEventNotifyControl BGSPlayerMusicChanger::ProcessEvent(BGSActorCellEvent* handle /* src: GUESS (high) */) {
    SKD_FN(140737360);
    RefGuard refGuard;  // src: GUESS (medium) (scope guard releasing the resolved ref)
    // resolved ref from the handle; compared against the cached ref below
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handle, &resolved);
    refGuard.p = resolved;
    if (handle->type == 0) {
        char* cachedRef = (char*)this->player;  // src: GUESS (low)
        if (cachedRef && cachedRef == refGuard.p) {
            TESForm* form = TESForm_GetFormByNumericID(handle->cellID);  // src: GUESS (medium)
            if (form && form->formType == FormType::kCell) {
                Struct_140737360_newCell* newCell = (Struct_140737360_newCell*)TESObjectCELL_GetMusicType((char*)form);  // src: GUESS (low)
                Struct_140737360_oldCell* oldCell = (Struct_140737360_oldCell*)this->lastCellMusic;  // src: GUESS (medium)
                if ((char*)newCell != (char*)oldCell) {
                    if (oldCell) {
                        // splitlocal_fix: retail stack record rsp+0x28..0x34 {oldPayload +0x0, oldFlag +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v10[0x8 + 0x10];
                        using slf_v10_t0 = char*;
                        slf_v10_t0& oldPayload = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);
                        static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: oldPayload overruns its retail slot");
                        using slf_v10_t1 = int;
                        slf_v10_t1& oldFlag = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x8);
                        static_assert(sizeof(slf_v10_t1) <= 0x4, "splitlocal_fix: oldFlag overruns its retail slot");
                        oldPayload = (char*)&oldCell->musicType;
                        oldFlag = 1;
                        BSTEventSource_SendEvent_44ca0((char*)&this->musicEventSource, &oldPayload);
                    }
                    if (newCell) {
                        // splitlocal_fix: retail stack record rsp+0x38..0x44 {newPayload +0x0, newFlag +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v12[0x8 + 0x10];
                        using slf_v12_t0 = char*;
                        slf_v12_t0& newPayload = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
                        static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: newPayload overruns its retail slot");
                        using slf_v12_t1 = int;
                        slf_v12_t1& newFlag = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);
                        static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: newFlag overruns its retail slot");
                        newPayload = (char*)&newCell->musicType;
                        newFlag = 0;
                        BSTEventSource_SendEvent_44ca0((char*)&this->musicEventSource, &newPayload);
                    }
                    *(char**)&this->lastCellMusic = (char*)newCell;
                }
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140737470  name: BGSPlayerMusicChanger::ProcessEvent  // src: LE_MAP (?ProcessEvent@BGSPlayerMusicChanger@@UAE?AW4NotifyControl@BSEvent@@ABUBGSActorDeathEvent@@PAV?$BSTEventSource@UBGSActorDeathEvent@@@@@Z, matched by vtable slot 0x1 of BGSPlayerMusicChanger (+0x8))
// Processes handle lookup and dispatches event on self + 8 if matching current ref.
BSEventNotifyControl BGSPlayerMusicChanger::ProcessEvent(unsigned* handle /* src: GUESS (medium) (handle passed to BSPointerHandle::get) */) {
    SKD_FN(140737470);
    RefGuard_140737470 guard;  // src: GUESS (medium) (scope-bound holder for the resolved ref)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &guard.p);  // BSPointerHandle::get
    char* cur = *(char**)(((char*)this) + 0x60);  // src: GUESS (medium) (current ref)
    char* resolved = guard.p;  // src: GUESS (medium) (resolved ref)
    if (cur && cur == resolved) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (thread-local block)
        if (Papyrus_ObjectReference_Say_guard > tls->initThreadEpoch) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);  // BGSDefaultObjectManager ctor, one-time init
                crt_atexit(dtor_14173c080);  // atexit registration for the matching dtor
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
        if (g_BGSPlayerMusicChanger_ProcessEvent_37470_flag != 0) {
            BGSMusicType* g = (BGSMusicType*)g_BGSPlayerMusicChanger_ProcessEvent_37470_pBGSMusicType;  // src: GUESS (low) (global event holder)
            if (g && (*(char*)&g->flags & 1) != 0) {
                EventArg arg;  // src: GUESS (medium) (event argument pair)
                arg.ptr = (char*)&static_cast<BSIMusicType&>(*g);
                arg.flag = 0;
                BSTEventSource_SendEvent_44ca0(((char*)this) + 8, &arg);  // BSTEventSource::SendEvent
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1405eb1e0  name: BSTSingletonImplicit<BGSPlayerMusicChanger>::QInstance  // src: FO4_PDB (BSTSingletonImplicit<BGSPlayerMusicChanger>::QInstance, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.17; callees same 0, other 1)
// sub_1405eb1e0: thread-safe static init getter for the BGSPlayerMusicChanger singleton; returns &obj at 0x143211a20
// static
long long* BGSPlayerMusicChanger::GetSingleton() {
    SKD_FN(1405eb1e0);
    try {
        // Fast path: this thread's epoch already covers the guard, so the object is ready.
        if (BGSSaveLoadGlobalData_LoadLocationData_guard <= _Init_thread_epoch)
            return (long long*)&g_BGSPlayerMusicChanger;
        crt_Init_thread_header(&BGSSaveLoadGlobalData_LoadLocationData_guard);
        if (BGSSaveLoadGlobalData_LoadLocationData_guard != -1)
            return (long long*)&g_BGSPlayerMusicChanger;
        BSTArrayHeapAllocator_ctor(BGSSaveLoadGlobalData_LoadLocationData_static_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(BGSSaveLoadGlobalData_LoadLocationData_static_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(BGSSaveLoadGlobalData_LoadLocationData_static_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(BGSSaveLoadGlobalData_LoadLocationData_static_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(BGSSaveLoadGlobalData_LoadLocationData_static_BSTArrayHeapAllocator_3);
        BSTArrayBase_ctor(BGSSaveLoadGlobalData_LoadLocationData_static_BSTArrayBase_3);
        ((Struct_1405eb1e0_DAT_143211a20*)g_BGSPlayerMusicChanger)->unk58 = 0;
        ((Struct_1405eb1e0_DAT_143211a20*)g_BGSPlayerMusicChanger)->unk60 = 0;
        ((Struct_1405eb1e0_DAT_143211a20*)g_BGSPlayerMusicChanger)->vtbl = BGSPlayerMusicChanger_vftable;
        ((Struct_1405eb1e0_DAT_143211a20*)g_BGSPlayerMusicChanger)->bgsPlayerMusicChangerVtbl = BGSPlayerMusicChanger_vftable_BSTEventSink;
        ((BGSPlayerMusicChanger*)g_BGSPlayerMusicChanger)->player = nullptr;
        ((Struct_1405eb1e0_DAT_143211a20*)g_BGSPlayerMusicChanger)->lastCellMusic = 0;
        crt_atexit(sub_141792620);
        crt_Init_thread_footer(&BGSSaveLoadGlobalData_LoadLocationData_guard);
        return (long long*)&g_BGSPlayerMusicChanger;
    } catch (...) {
        throw;
    }
}
