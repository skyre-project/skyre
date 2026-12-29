// name: KillAllHostile_Execute  // src: EXE (script command table entry 14208d090 "KillAllHostile": its execute function)
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/ProcessLists.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ProcessLists* DAT_14219e570;
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14183de10[];

// KillAllHostiles: iterate the hostile list, notify each hostile, log the count.
extern "C" char sub_14034f8c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* activeScript /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* offsets /* src: GUESS (medium) */) {
    Actor* handle;  // src: GUESS (medium)
    ScriptParseSlots out;  // src: GUESS (medium)
    int hostileCount;  // src: GUESS (high)
    char parsed;  // src: GUESS (medium) // script parse success flag
    ProcessLists* hostileList;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    long long offset;  // src: GUESS (medium)
    s64 remaining;  // src: GUESS (high)
    char* entries;  // src: GUESS (medium)
    Actor* hostile;  // src: GUESS (high)
    out.slot[1] = -2;
    hostileCount = 0;
    out.slot[0] = 0;
    parsed = Script_ParseParameters(self, (char*)data, offsets, targetRef, sourceRef, activeScript, locals, out.slot);  // src: GUESS (low)
    if (parsed) {
        hostileList = ProcessLists_pInstance;
        count = hostileList->highActorHandles.size;
        if (count) {
            offset = 0;
            remaining = count;
            do {
                entries = (char*)hostileList->highActorHandles.data;
                handle = 0;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(entries + offset, &handle);
                hostile = handle;
                // Notify only hostiles that match the target actor type.
                if (hostile && hostile->GetHostileToActor((Actor*)g_pPlayer)) {
                    hostile->Kill((Actor*)out.slot[0], 0.0f, 1, 0);
                    ++hostileCount;
                }
                // Release the handle reference when this was the last one.
                if (hostile && (_InterlockedDecrement((volatile long*)&hostile->_refCount) & 0x3FF) == 0)
                    static_cast<BSHandleRefObject&>(*hostile).DeleteThis();
                offset += 4;
                --remaining;
            } while (remaining);
        }
        // Log the count only when the debug flag is set on the current thread.
        if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, str_KillAllHostilesFoundIHostiles, hostileCount);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
