// name: SetTargetRefraction_Execute  // src: EXE (script command table entry 14208f430 "SetTargetRefraction": its execute function)
// Clamps a refraction value from sub_140344ca0 to [0,1], applies it to the actor or fallback object, and logs it when the TLS debug flag is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/NiObject.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct TESObjectREFR;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void BSLightingShaderProperty_SetRefractionRecurse(NiAVObject*, unsigned char, float, unsigned char);  // 141519b70
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char str_14183e8a0[];
extern "C" long long DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140372740(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* actor = apRefObject;  // src: GUESS (medium) working object, falls back to DAT_143230778 below [retyped actor -> TESObjectREFR: GUESS (confidence: low), read off the code]
    float refraction = 0.0f;  // src: GUESS (high) out-param of sub_140344ca0
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &refraction);  // src: GUESS (low)
    if (parsed) {
        // Clamp to [0,1] before applying.
        float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(refraction), _mm_set_ss(1.0f)));  // src: GUESS (low)
        actor = actor ? actor : (TESObjectREFR*)g_pPlayer;
        refraction = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(clamped), _mm_setzero_ps()));
        bool hasRefraction = refraction > 0.0f;  // src: GUESS (medium)
        Actor* casted = (Actor*)RTDynamicCast_a97da(actor, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) RTDynamicCast result
        if (casted) {
            casted->SetRefraction(hasRefraction, refraction);
        } else {
            // No specific object: fall back to the node returned by the target's vtable slot 0x380.
            NiAVObject* avObj = actor->Get3D2();  // src: GUESS (medium)
            if (avObj) {
                BSLightingShaderProperty_SetRefractionRecurse(avObj, false, 0.0f, false);
                BSLightingShaderProperty_SetRefractionRecurse(avObj, false, 0.0f, true);
                BSLightingShaderProperty_SetRefractionRecurse(avObj, hasRefraction, refraction, false);
            }
        }
        // Debug logging gated by a per-thread flag.
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS slot table
        char* threadBlock = (char*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread block
        if (*(threadBlock + 0x600)) {
            ConsoleLog* logOut = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            double refractionD = refraction;  // src: GUESS (medium)
            const char* targetName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)actor);  // src: GUESS (medium)
            ConsoleLog_PrintLine(logOut, str_SRefractionHasBeenSetToF, targetName, refractionD);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
