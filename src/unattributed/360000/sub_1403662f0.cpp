// name: SendAnimEvent_Execute  // src: EXE (script command table entry 14208a160 "SendAnimEvent": its execute function)
// sub_1403662f0: dispatches an event via sub_140344ca0; if a3 is set, calls its vtable+8 handler and logs when not processed.
#include "types/IAnimationGraphManagerHolder.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* DAT_1431dfb70;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1403662f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* handler /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* reserved /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char fixedName[8];  // src: GUESS (medium) BSFixedString output of sub_140eb0f90
    char parsedBuf[520];  // src: GUESS (medium) buffer filled by sub_140344ca0
    bool parsed = Script_ParseParameters(self, (char*)data, off, handler, secondRef, script, ctx, parsedBuf);  // src: GUESS (low)
    if (parsed) {
        if (handler) {
            BSFixedString_ctor_b0f90(fixedName, parsedBuf);
            // handler's vtable slot 1 consumes the name and reports whether it was handled
            bool handled = ((bool (*)(void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*handler))->NotifyAnimationGraph)(&static_cast<IAnimationGraphManagerHolder&>(*handler), fixedName);  // src: GUESS (low)
            BSFixedString_Release(fixedName);
            if (!handled)
                ConsoleLog_PrintLine(g_pConsoleLog, "The event was not processed by the graph.");
        }
    }
    return (unsigned int)(bool)(parsed);
}
