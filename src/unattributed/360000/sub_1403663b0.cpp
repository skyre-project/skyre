// name: RecvAnimEvent_Execute  // src: EXE (script command table entry 142091190 "RecvAnimEvent": its execute function)
// sub_1403663b0: selects an anim-graph reference, runs the notify call chain, and releases the held ref.
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" bool SendEventToGraphListeners(void* a, void* b, void* c, void* d);  // 14036d9e0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183ec60[];
extern "C" char DAT_14183ec98[];

namespace {
struct RefHold {
    void** p;
    long long pad;
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1403663b0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned char scratch[0x200];  // src: GUESS (medium) zeroed scratch passed to ParseParameters
    unsigned char buffer[0x200];  // src: GUESS (medium) output buffer passed to notify chain
    crt_memset(scratch, 0, 0x200);
    bool parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, buffer, scratch);  // src: GUESS (low)
    if (parsed) {
        RefHold h;  // src: GUESS (medium) held ref released by the destructor
        h.p = 0;
        if (apRefObject && static_cast<IAnimationGraphManagerHolder&>(*apRefObject).GetAnimationGraphManagerImpl(&h.p)) {
            if (!SendEventToGraphListeners(&h.p, buffer, scratch, apRefObject))
                ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToCallNotifyProperlyForUnspecified);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, str_NoReferenceSelectedOrItHasNoAnimationGraph);
        }
    }
    return (unsigned int)(bool)(parsed);
}
