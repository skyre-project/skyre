// name: ToggleFXAA_Execute  // src: EXE (script command table entry 142093a80 "ToggleFXAA": its execute function)
// FXAA toggle: caches the vtable-query result in obj+8 and logs its ON/OFF state.
#include "types/ConsoleLog.h"
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14037cde0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14037cde0_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14037cde0_unk00) == 0x38, "Struct_14037cde0_unk00 layout");
}

namespace {
// Struct_14037cde0_settings: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14037cde0_settings {
    Struct_14037cde0_unk00* vtbl;      // 00  src: GUESS (medium)
    char isEnabled;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14037cde0_settings) == 0x10, "Struct_14037cde0_settings layout");
}
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" char* DAT_1431dfb70;

extern "C" char sub_14037cde0() {
    Struct_14037cde0_settings* settings = (Struct_14037cde0_settings*)*(char**)(((char*)ImageSpaceManager_pInstance->effects.data) + 0x10);  // src: GUESS (low)
    settings->isEnabled = (*(unsigned char (**)(void*))(settings->vtbl)->unk30)(settings) == 0;
    ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
    const char* stateText = (*(unsigned char (**)(void*))(settings->vtbl)->unk30)(settings) ? "ON" : "OFF";  // src: GUESS (high)
    logger->PrintLine("FXAA is now %s", stateText);
    return 1;
}
