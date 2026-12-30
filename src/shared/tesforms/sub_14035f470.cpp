// name: SetActorRefraction_Execute  // src: EXE (script command table entry 1420854d0 "SetActorRefraction": its execute function)
// Reconstructed sub_14035f470: clamp a refraction value via sub_140344ca0, apply it to the actor's virtual setters, and log when TLS debug flag is set.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14035f470_unkB8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035f470_unkB8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14035f470_unkB8) == 0x10, "Struct_14035f470_unkB8 layout");
}

namespace {
// Struct_14035f470_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035f470_unk00 {
    unsigned char _pad_0[0x618];
    unsigned char unk618[0xF0];         // 618  src: SHAPE (embedded object: address only)
    unsigned char unk708[0x8];          // 708  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14035f470_unk00) == 0x710, "Struct_14035f470_unk00 layout");
}

namespace {
// Struct_14035f470_actor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035f470_actor {
    Struct_14035f470_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xB0];
    Struct_14035f470_unkB8* actorValueOwner;  // B8  src: GUESS (medium)
    unsigned char _pad_C0[0x38];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14035f470_actor) == 0x100, "Struct_14035f470_actor layout");
}

extern "C" float GetSetting_fInvisibilityMaxRefraction();  // 1401535c0
extern "C" float GetSetting_fInvisibilityMinRefraction();  // 1401535d0
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void AIProcess_SetMiddleHigh_ScriptRefractPower(void* a, float b);  // 140727110
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char str_14183e8a0[];
extern "C" char* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdd0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14035f470(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // Out-param: ParseParameters writes the parsed float here.
    float refraction = 0.0f;  // src: GUESS (medium) out-param of sub_140344ca0
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &refraction);  // src: GUESS (low)
    if (parsed) {
        // Clamp the parsed value against DAT_141b5be80 (upper bound).
        float capped = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(refraction), _mm_set_ss(kFloat_10)));  // src: GUESS (low)
        TESObjectREFR* ref = apRefObject;  // src: GUESS (medium)
        if (!ref)
            ref = (TESObjectREFR*)g_pPlayer;
        // Clamp to zero from below.
        refraction = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(capped), _mm_setzero_ps()));
        Struct_14035f470_actor* actor = (Struct_14035f470_actor*)RTDynamicCast_a97da(ref, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium)
        if (actor && actor->currentProcess) {
            AIProcess_SetMiddleHigh_ScriptRefractPower(actor->currentProcess, refraction);
            // Slot 1 of the sub-object at +0xb8 queried with id 0x36; result drives the weight.
            float rawValue = (*(float (**)(void*, int))(actor->actorValueOwner)->unk08)(&actor->actorValueOwner, 0x36);  // src: GUESS (low)
            // Clamp the weight into [0, DAT_141b5be28].
            float weight = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(rawValue), _mm_setzero_ps()), _mm_set_ss(kFloat_1_copy10)));  // src: GUESS (medium)
            if (weight > 0.0f && (char*)actor == g_pPlayer) {
                // Special case for the default ref: call vslot +0x708, then interpolate via the two helpers.
                (*(void (**)(void*))(actor->vtbl)->unk708)(actor);
                float pa = GetSetting_fInvisibilityMaxRefraction();  // src: GUESS (low)
                float pb = GetSetting_fInvisibilityMinRefraction();  // src: GUESS (low)
                float blendFactor = weight * kFloat_0p01_copy3;  // src: GUESS (low)
                float blendedRefraction = (kFloat_1_copy10 - blendFactor) * (pa - pb) + pb;  // src: GUESS (low)
                ((Actor*)actor)->SetRefraction(true, blendedRefraction);
            } else {
                // Setter at vslot +0x618; a non-positive value disables and calls +0x700.
                void (*setter)(void*, bool, float) = *(void (**)(void*, bool, float))(actor->vtbl)->unk618;  // src: GUESS (medium)
                if (refraction <= 0.0f) {
                    setter(actor, false, 0.0f);
                    ((Actor*)actor)->UpdateAlpha();
                } else {
                    setter(actor, true, refraction);
                }
            }
            // TLS debug flag gates the log call
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
                ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                double logValue = refraction;  // src: GUESS (low)
                char* refName = (char*)TESObjectREFR_GetBaseFullName(ref);  // src: GUESS (low)
                ConsoleLog_PrintLine(logger, str_SRefractionHasBeenSetToF, refName, logValue);
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
