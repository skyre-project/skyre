// name: ShowMenu_Execute  // src: EXE (script command table entry 1420910f0 "ShowMenu": its execute function)
// Console command handler: parse string and dispatch to DAT_1421a05c0
#include "types/UIMessageQueue.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" UIMessageQueue* DAT_1421a05c0;

namespace {
struct FixedStrTemp {
    char* p;
    __forceinline FixedStrTemp(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~FixedStrTemp() { BSFixedString_Release(&p); }
};
}

// Parses the command string via Script::ParseParameters, then posts it to the UI message queue.
extern "C" bool sub_140378d40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedDouble /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char buf[260];  // parsed command text  // src: GUESS (medium)
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, targetRef, apContainer, apScript, apScriptLocals, buf))
        return false;

    FixedStrTemp tmp(buf);  // src: GUESS (medium)
    g_pUIMessageQueue->AddMessage(&tmp.p, 1, nullptr);
    return true;
}
