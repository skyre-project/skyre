// name: Script::GetFactionReaction  // src: LE_MAP (?GetFactionReaction@Script@@SA_NPBUSCRIPT_PARAMETER@@PBDPAVTESObjectREFR@@2PAV1@PAVScriptLocals@@AANAAI@Z, matched by unique string "%.20s reaction to %.20s is %.1f"; was: Script_GetFactionReaction (src: FNV_XBOX_PDB))
// sub_140355900: GetReactionValue script command execution handler
#include "types/ScriptLocals.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESFaction;

namespace {
// Struct_140355900_obj1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140355900_obj1 {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140355900_obj1) == 0x28, "Struct_140355900_obj1 layout");
}

namespace {
// Struct_140355900_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140355900_obj2 {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140355900_obj2) == 0x28, "Struct_140355900_obj2 layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, char* script, long long ctx, ...);  // 140344ca0
extern "C" unsigned int TESFaction_GetFactionReaction(TESFaction*, TESFaction*);  // 1403b4f50
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

namespace {
struct BaseFormComponent {
    virtual ~BaseFormComponent();
    virtual void vfunc_08();
    virtual void vfunc_10();
    virtual void vfunc_18();
    virtual void vfunc_20();
    virtual const char* GetName();
};
}  // namespace

extern "C" bool sub_140355900(SCRIPT_PARAMETER* self /* src: GUESS (medium) script parameter buffer passed to ParseParameters */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) script data buffer passed to ParseParameters */,
                              long long param3 /* src: GUESS (low) forwarded unchanged to ParseParameters */,
                              long long param4 /* src: GUESS (low) forwarded unchanged to ParseParameters */,
                              char* script /* src: GUESS (medium) script context forwarded to ParseParameters */, ScriptLocals* ctx /* src: GUESS (medium) execution context forwarded to ParseParameters */,
                              double* result /* src: GUESS (high) return value written through out-param */,
                              unsigned* off /* src: GUESS (medium) parse offset forwarded to ParseParameters */) {
    Struct_140355900_obj1* obj1 = nullptr;  // src: GUESS (medium) first reference out-param from ParseParameters
    Struct_140355900_obj2* obj2 = nullptr;  // src: GUESS (medium) second reference out-param from ParseParameters
    *result = 0.0;

    if (!Script_ParseParameters((char*)self, (char*)data, off, param3, param4, script, (long long)ctx, &obj1, &obj2)) {
        return false;
    }

    if (obj1 && obj2) {
        int reaction = ((int (*)(char*, char*))TESFaction_GetFactionReaction)((char*)obj1, (char*)obj2);  // src: GUESS (medium) raw reaction value
        *result = static_cast<double>(static_cast<float>(reaction));
    }

    if (tls_systemOutput) {
        // debug console output: "<actor1> reaction to <actor2> is <value>"
        BaseFormComponent* comp2 = reinterpret_cast<BaseFormComponent*>((char*)&obj2->fullName);  // src: GUESS (medium) name source for second actor
        BaseFormComponent* comp1 = reinterpret_cast<BaseFormComponent*>((char*)&obj1->fullName);  // src: GUESS (medium) name source for first actor
        ConsoleLog_PrintLine(
            g_pConsoleLog,
            "%.20s reaction to %.20s is %.1f",
            comp1->GetName(),
            comp2->GetName(),
            *result);
    }

    return true;
}
