// name: HideMenu_Execute  // src: EXE (script command table entry 142091140 "HideMenu": its execute function)
// sub_140378de0: if sub_140344ca0 succeeds, format via sub_140eb0f90, post to global via sub_1401b47f0, release temp; returns 1, else the sub_140344ca0 result.
#include "types/UIMessageQueue.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" UIMessageQueue* DAT_1421a05c0;

namespace {
struct Guard10 {
    void* v;
    __forceinline ~Guard10() { BSFixedString_Release(this); }
};
}

extern "C" char sub_140378de0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* targetRef /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unused7 /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char text[280];  // src: GUESS (medium) formatted-input buffer filled by the parser
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, targetRef, apContainer, apScript, apScriptLocals, text);  // src: GUESS (low)
    if (parsed) {
        {
            Guard10 g;  // src: GUESS (medium) temp string holder released by its destructor
            char** formatted = (char**)BSFixedString_ctor_b0f90(&g, text);  // src: GUESS (medium)
            // post the formatted string to the global UIMessageQueue (sub_1401b47f0 = AddMessage)
            g_pUIMessageQueue->AddMessage(formatted, 3, 0);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
