// name: EnableStoryManagerLogging_Execute  // src: EXE (script command table entry 142092720 "EnableStoryManagerLogging": its execute function)
// Console command handler that toggles script event logging globally or for a specific event type.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/BGSStoryEventManager.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BGSStoryEventManager;
struct TESObjectREFR;

// Opaque_14037aa00_table2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14037aa00_table2;

namespace {
// Struct_14037aa00_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14037aa00_table {
    unsigned char _pad_0[0x10];
    unsigned int eventCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14037aa00_table) == 0x18, "Struct_14037aa00_table layout");
}

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* sub_140532f30(void* a);
extern "C" BGSStoryEventManager* BGSStoryEventManager_ctor_32f90(void* self);  // 140532f90
extern "C" char* BGSStoryEventManager_GetEventData(BGSStoryEventManager* a, void* b);  // 1405331e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_BGSStoryEventManager();  // 14174a530

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1431dfd68;
extern "C" char DAT_1431dfd00[];
extern "C" unsigned char DAT_1420b3b10;
extern "C" unsigned int DAT_1420b3b28;
extern "C" void* DAT_1431dfb70;

namespace {
struct InitGuard {
    int* g;
    __forceinline InitGuard(int* p) : g(p) { crt_Init_thread_header(p); }
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};

__forceinline char* get_singleton_1431dfd00() {
    if (Papyrus_Actor_SetRelationshipRank_guard > _Init_thread_epoch) {
        InitGuard guard(&Papyrus_Actor_SetRelationshipRank_guard);
        if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
            BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
            crt_atexit(AtExit_BGSStoryEventManager);
            crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
            guard.g = nullptr;
        }
    }
    return g_BGSStoryEventManager;
}
}

extern "C" char sub_14037aa00(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // Parse the event-name argument; an empty result means "all events".
    char peventNameA[512] /* name src: FO4_PDB */;  // name was: eventName (GUESS medium)
    peventNameA[0] = 0;
    Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra3, apContainer, apScript, apScriptLocals, peventNameA);
    unsigned int eventIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    if (peventNameA[0]) {
        unsigned int i = 0;  // src: GUESS (medium)
        do {
            Struct_14037aa00_table* table = (Struct_14037aa00_table*)get_singleton_1431dfd00();  // src: GUESS (medium)
            if (i >= table->eventCount) {
                if (eventIndex == 0xFFFFFFFF)
                    return 0;
                break;
            }
            Opaque_14037aa00_table2* table2 = (Opaque_14037aa00_table2*)get_singleton_1431dfd00();  // src: GUESS (medium)
            char* entry = BGSStoryEventManager_GetEventData((BGSStoryEventManager*)table2, (char*)(uintptr_t)i);  // src: GUESS (medium)
            size_t nameLen = strlen(peventNameA);  // src: GUESS (medium)
            const char* name = sub_140532f30(entry);  // src: GUESS (medium)
            if (!_strnicmp(peventNameA, name, nameLen)) {
                eventIndex = i;
            }
            ++i;
        } while (eventIndex == 0xFFFFFFFF);
    }

    bool enabled;  // src: GUESS (medium)
    // Toggle off if logging is on and the request is "all" or matches the current filter.
    if (bEnableStoryManagerLogging_General && (eventIndex == 0xFFFFFFFF || eventIndex == iStoryManagerLoggingEvent_General)) {
        enabled = false;
        bEnableStoryManagerLogging_General = 0;
    } else {
        enabled = true;
        bEnableStoryManagerLogging_General = 1;
        iStoryManagerLoggingEvent_General = eventIndex;
        if (eventIndex != 0xFFFFFFFF) {
            BGSStoryEventManager* mgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
            char* entry = BGSStoryEventManager_GetEventData(mgr, (char*)(uintptr_t)eventIndex);  // src: GUESS (medium)
            ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            const char* typeName = sub_140532f30(entry);  // src: GUESS (medium)
            console->PrintLine("Enabled script logging for events of type %s.", typeName);
            return 1;
        }
    }
    const char* status = enabled ? "Enabled" : "Disabled";  // src: GUESS (high)
    ((ConsoleLog*)g_pConsoleLog)->PrintLine("%s script logging for all event types.", status);
    return 1;
}
