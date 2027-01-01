// LevelIncreaseToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LevelIncreaseToMiscStatHandler.h
#include "types/LevelIncreaseToMiscStatHandler.h"
#include "types/LevelIncrease__Event.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/_A0x76ca921f__LevelIncreaseToMiscStatHandler.h"
#include <windows.h>
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066d430_subsystem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066d430_subsystem {
    unsigned char _pad_0[0xF20];
    unsigned char unkF20[0x8];  // F20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14066d430_subsystem) == 0xF28, "Struct_14066d430_subsystem layout");
}
// Opaque_14066d430_subsystem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066d430_subsystem;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
// 140eb0f90
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTEventSource_Notify_4aa30(void* self, void* arg);  // 14024aa30
extern "C" char DAT_141915770[];
extern "C" void* DAT_1431df300;
namespace {
struct Tmp {
    void* p;
    void* q;
    ~Tmp() { BSFixedString_Release(this); }  // BSFixedString::Release
};
struct Pair {
    void* p;
    int lvl;
};
}

// sub_14066d430  name: LevelIncreaseToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<LevelIncrease::Event>::ProcessEvent, slot 1 of vtable 141915760 by the exe's RTTI)
// sub_14066d430: if *a2 is the cached global pointer, log "Level Increases" with level a2[+8] into the subsystem at +0xF20.
BSEventNotifyControl LevelIncreaseToMiscStatHandler::ProcessEvent(LevelIncrease__Event* holder /* src: GUESS (medium) */) {
    SKD_FN(14066d430);
    _A0x76ca921f__LevelIncreaseToMiscStatHandler* ctx /* src: GUESS (low) */ = (_A0x76ca921f__LevelIncreaseToMiscStatHandler*)this;
    (void)((long long)ctx);
    if (holder->player && (void*)holder->player == TESObjectREFR_pPlayerRefr) {
        Tmp levelText;  // src: GUESS (medium) BSFixedString built from "Level Increases"
        BSFixedString_ctor_b0f90(&levelText, str_LevelIncreases);  // detail::BSFixedString::ctor8
        int level = *(int*)&holder->newLevel;  // src: GUESS (medium) level at holder+8
        Opaque_14066d430_subsystem* subsystem = (Opaque_14066d430_subsystem*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) singleton from ScriptEventSourceHolder::GetSingleton
        Pair logMsg;  // src: GUESS (medium) message record passed to the subsystem
        BSFixedString_ctor_b1040(&logMsg, &levelText);
        logMsg.lvl = level;
        BSTEventSource_Notify_4aa30(((Struct_14066d430_subsystem*)subsystem)->unkF20, &logMsg);  // BSTEventSource<Event>::SendEvent
        BSFixedString_Release(&logMsg);  // BSFixedString::Release
    }
    return BSEventNotifyControl::kContinue;
}
