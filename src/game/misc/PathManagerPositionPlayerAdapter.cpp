// PathManagerPositionPlayerAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathManagerPositionPlayerAdapter.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140650a90.h"
#include "types/PathManagerPositionPlayerAdapter.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/Struct_1411f2e50.h"
#include "global_names.h"  // global names

namespace {
// Struct_140650a10_sub_1404d45c0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140650a10_sub_1404d45c0 {
    unsigned char _pad_0[0x9];
    signed char unk09;  // 09
};
}
extern "C" unsigned DAT_14369a278;
extern "C" void* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" void sub_1411f3cc0(Struct_1411f2e50*);
// CleanupObjectOnZeroState
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q /* src: GUESS (medium) */) : p(q), old(*q) { *p = 0x4b; }
    ~TagScope() { *p = old; }
};
}
namespace {
struct TagScope_140650a90 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140650a90(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_140650a90() { *slot = old; }
};
}
namespace {
struct TagScope_140650af0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140650af0(unsigned* s /* src: GUESS (high) */) : slot(s), old(*s) { *s = 0x4B; }
    __forceinline ~TagScope_140650af0() { *slot = old; }
};
}
namespace {
struct TagScope_140650b50 {
    int* p;
    int old;
    TagScope_140650b50(int* q) : p(q), old(*q) { *q = 0x4b; }
    ~TagScope_140650b50() { *p = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_140650bb0 {
    unsigned saved;
    __forceinline TagScope_140650bb0() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x4B; }
    __forceinline ~TagScope_140650bb0() { core1_tlsAllocTag = saved; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14190f918[];
extern "C" char DAT_14190f900[];
extern "C" char DAT_14190fc80[];
extern "C" char DAT_14190fc68[];
extern "C" char DAT_1417f3e58[];

// sub_140650a10  name: PathManagerPositionPlayerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PathManagerPositionPlayerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUPositionPlayerEvent@@PAV?$BSTEventSource@UPositionPlayerEvent@@@@@Z, matched by vtable slot 0x1 of PathManagerPositionPlayerAdapter)
// sub_140650a10: TLS-tagged dispatch on *a2 (1: set flag+9, 2: helper then clear flag+9); returns 0.
BSEventNotifyControl PathManagerPositionPlayerAdapter::ProcessEvent(PositionPlayerEvent* cmd /* src: GUESS (medium) */) {
    SKD_FN(140650a10);
    unsigned slot = g_tls_index;  // TLS slot index for this module (src: GUESS (low))
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*((void**)__readgsqword(0x58) + slot);  // src: GUESS (low)
    int* tagSlot = (int*)&tlsBase->memContext;  // per-thread tag word, saved and restored by TagScope (src: GUESS (low))
    TagScope scope(tagSlot);  // src: GUESS (low)
    if (*((int*)cmd) == 1) {
        // command 1: mark the singleton's flag byte on
        ((Struct_140650a10_sub_1404d45c0*)(BSPathManager_GetSingleton()))->unk09 = 1;
    } else if (*((int*)cmd) == 2) {
        // command 2: run the helper on the singleton, then clear the flag byte
        Struct_1411f2e50* obj = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // object passed to the helper (src: GUESS (low))
        sub_1411f3cc0(obj);  // src: GUESS (low)
        ((Struct_140650a10_sub_1404d45c0*)(BSPathManager_GetSingleton()))->unk09 = 0;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140650a90  name: PathManagerPositionPlayerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PathManagerPositionPlayerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESSleepStartEvent@@PAV?$BSTEventSource@UTESSleepStartEvent@@@@@Z, matched by vtable slot 0x1 of PathManagerPositionPlayerAdapter (+0x8))
// sub_140650a90: TLS tag scope (set 0x4B at module-TLS+0x768), call sub_1404d45c0, set result+9=1, restore tag.
BSEventNotifyControl PathManagerPositionPlayerAdapter::ProcessEvent_140650a90() {
    SKD_FN(140650a90);
    unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagScope_140650a90 s(tag, 0x4b);
    // sub_1404d45c0 is PathingManager::GetSingleton
    Struct_140650a90* pathingManager = (Struct_140650a90*)BSPathManager_GetSingleton();  // src: GUESS (medium)
    pathingManager->isPaused = 1;
    return BSEventNotifyControl::kContinue;
}

// sub_140650af0  name: PathManagerPositionPlayerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PathManagerPositionPlayerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESSleepStopEvent@@PAV?$BSTEventSource@UTESSleepStopEvent@@@@@Z, matched by vtable slot 0x1 of PathManagerPositionPlayerAdapter (+0x10))
// sub_140650af0: TLS tag scope (set 0x4B at TLS+0x768), call sub_1404d45c0, clear result+9, restore tag.
BSEventNotifyControl PathManagerPositionPlayerAdapter::HandleEvent() {
    SKD_FN(140650af0);
    unsigned* slot = (unsigned*)(*((char**)__readgsqword(0x58) + (g_tls_index)) + 0x768);  // src: GUESS (medium) TLS tag slot
    TagScope_140650af0 tagScope(slot);  // src: GUESS (medium) RAII guard restoring the tag
    // sub_1404d45c0 is PathingManager::GetSingleton (known name from the caller list)
    Struct_140650a90* pathingManager = (Struct_140650a90*)BSPathManager_GetSingleton();  // src: GUESS (medium) PathingManager singleton
    pathingManager->isPaused = 0;
    return BSEventNotifyControl::kContinue;
}

// sub_140650b50  name: PathManagerPositionPlayerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PathManagerPositionPlayerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESWaitStartEvent@@PAV?$BSTEventSource@UTESWaitStartEvent@@@@@Z, matched by vtable slot 0x1 of PathManagerPositionPlayerAdapter (+0x18))
BSEventNotifyControl PathManagerPositionPlayerAdapter::ProcessTESWaitStartEvent() {
    SKD_FN(140650b50);
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagField = (int*)&threadLocals[(*(int*)&g_tls_index)]->memContext;  // src: GUESS (medium)
    TagScope_140650b50 tagGuard(tagField);  // src: GUESS (medium)
    Struct_140650a90* pathingMgr = (Struct_140650a90*)BSPathManager_GetSingleton();  // src: GUESS (medium) (known name PathingManager::GetSingleton)
    pathingMgr->isPaused = 1;
    return BSEventNotifyControl::kContinue;
}

// sub_140650bb0  name: PathManagerPositionPlayerAdapter::ProcessEvent  // src: LE_MAP (?ProcessEvent@PathManagerPositionPlayerAdapter@@UAE?AW4NotifyControl@BSEvent@@ABUTESWaitStopEvent@@PAV?$BSTEventSource@UTESWaitStopEvent@@@@@Z, matched by vtable slot 0x1 of PathManagerPositionPlayerAdapter (+0x20))
// Sets TLS tag 0x4b around sub_1404d45c0(), clears byte +9 of its result, restores tag; returns 0.
BSEventNotifyControl PathManagerPositionPlayerAdapter::ProcessEvent_140650bb0() {
    SKD_FN(140650bb0);
    TagScope_140650bb0 scope;
    Struct_140650a90* result = (Struct_140650a90*)BSPathManager_GetSingleton();  // src: GUESS (medium) returned object; byte +9 is cleared
    result->isPaused = 0;
    return BSEventNotifyControl::kContinue;
}

// sub_140650c10  name: PathManagerPositionPlayerAdapter::`scalar deleting destructor'  // src: LE_MAP (??_GPathManagerPositionPlayerAdapter@@UAEPAXI@Z, matched by vtable slot 0x0 of PathManagerPositionPlayerAdapter)
// sub_140650c10: BSTEventSink-derived ctor (5 vtables); if (flags&1) sized-delete(this,0x28); returns this.
PathManagerPositionPlayerAdapter* PathManagerPositionPlayerAdapter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140650c10);
    (*(void**)&static_cast<BSTEventSinkT<TESWaitStopEvent>&>(*this)) = BSTEventSink_TESWaitStopEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<TESWaitStartEvent>&>(*this)) = BSTEventSink_TESWaitStartEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<TESSleepStopEvent>&>(*this)) = BSTEventSink_TESSleepStopEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<TESSleepStartEvent>&>(*this)) = BSTEventSink_TESSleepStartEvent_vftable;
    (*(void**)(this)) = BSTEventSink_PositionPlayerEvent_vftable;
    // bit 0 requests sized delete of the object (0x28 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
