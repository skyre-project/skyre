// name: SetActorAlpha_Execute  // src: EXE (script command table entry 142084760 "SetActorAlpha": its execute function)
// Calls sub_140344ca0 for a clamped float out-param, then forwards to sub_1407270d0 and vfunc +0x700 on the target object.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14035e010_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035e010_obj {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14035e010_obj) == 0x100, "Struct_14035e010_obj layout");
}
struct PlayerCharacter;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void AIProcess_SetAlphaMult(void* component /* src: GUESS (low) */, float value /* src: GUESS (low) */);  // 1407270d0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035e010(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    __m128 zero = _mm_setzero_ps();  // src: GUESS (medium) lower clamp bound 0.0
    float clampedValue = 0.0f;  // out-param of sub_140344ca0 (src: GUESS (low))
    int flagNotSet = 0;  // out-param; zero means add 2.0 below (src: GUESS (low))
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &clampedValue, &flagNotSet);  // src: GUESS (low)
    if (ok) {
        Struct_14035e010_obj* obj = (Struct_14035e010_obj*)apRefObject;  // src: GUESS (medium)
        char* validObj = 0;  // set only if the type byte matches (src: GUESS (low))
        if (!obj)
            obj = (Struct_14035e010_obj*)g_pPlayer;  // fallback target when none was passed
        if (((char*)obj)[0x1a] == 0x3e)
            validObj = (char*)obj;
        if (validObj && obj->currentProcess) {
            float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(clampedValue), zero), _mm_set_ss(1.0f)));  // clamp to [0, 1] (src: GUESS (low))
            clampedValue = clamped;
            if (!flagNotSet)
                clampedValue = clamped + 2.0f;  // flagged value is offset by 2.0 (src: GUESS (low))
            AIProcess_SetAlphaMult(obj->currentProcess, clampedValue);  // src: GUESS (low)
            ((Actor*)obj)->UpdateAlpha();
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
