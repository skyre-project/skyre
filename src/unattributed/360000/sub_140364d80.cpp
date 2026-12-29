// name: StartCannibal_Execute  // src: EXE (script command table entry 1420811f0 "StartCannibal": its execute function)
// sub_140364d80: forwards 8 args to sub_140344ca0; on success, if a3 and *out are type 0x3E, calls vfunc +0x608 on *out, returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140364d80(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    char* outForm = 0;  // src: GUESS (medium)
    char parsed = Script_ParseParameters(self, (char*)data, offset, form, secondRef, scriptObj, ctx, &outForm);  // src: GUESS (low)
    if (parsed) {
        if (form) {
            TESObjectREFR* formA = 0;  // src: GUESS (medium)
            if (((char*)form)[0x1A] == 0x3E)  // type byte 0x3E check
                formA = form;
            if (formA && outForm) {
                char* formB = 0;  // src: GUESS (medium)
                if (outForm[0x1A] == 0x3E)
                    formB = outForm;
                if (formB)
                    (*(void (**)(void*))(*(char**)formB + 0x608))(formB);  // vfunc +0x608
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
