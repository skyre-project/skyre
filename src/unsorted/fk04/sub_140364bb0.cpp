// name: CreateDetectionEvent_Execute  // src: EXE (script command table entry 142080b10 "CreateDetectionEvent": its execute function)
// Script command handler: parses a TESObjectCHAR (0x3E) and integer argument, then invokes sub_1406f2560 on field +0xF8.
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
struct Actor;
struct NiPoint3;
struct TESObjectREFR;

namespace {
// Struct_140364bb0_chr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140364bb0_chr {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140364bb0_chr) == 0x100, "Struct_140364bb0_chr layout");
}

namespace {
struct Self;
struct Ref;
}  // namespace

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void AIProcess_SetActorsDetectionEvent(void* self, Actor*, const NiPoint3* pos, unsigned int kind, TESObjectREFR* ref);  // 1406f2560

extern "C" bool sub_140364bb0(SCRIPT_PARAMETER* params, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* ref, TESObjectREFR* a4, Script* script, ScriptLocals* ctx, double* a7, unsigned* off) {
    (void)a7;
    if (ref) {
        Struct_140364bb0_chr* chr = nullptr;
        char* form = nullptr;
        unsigned val = 0;
        if (!Script_ParseParameters((char*)params, (char*)data, off, ref, (long long)a4, script, (char*)ctx, &form, &val)) {
            return false;
        }
        if (form) {
            if ((unsigned char)form[0x1A] == 0x3E) {
                chr = (Struct_140364bb0_chr*)form;
            }
            if (chr) {
                Self* target = (Self*)chr->currentProcess;
                if (target) {
                    AIProcess_SetActorsDetectionEvent(target, (Actor*)chr, (const NiPoint3*)&ref->data.location.x, val, ref);  // src: GUESS (confidence: low) (read off the code: member none)
                }
            }
        }
    }
    return true;
}
