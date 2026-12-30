// name: SetVATSTarget_Execute  // src: EXE (script command table entry 1420883b0 "SetVATSTarget": its execute function)
// sub_140364a10: calls sub_140344ca0 to parse; if ok and a3 flag bit0 set, syncs a3 state via sub_1401e6590 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_140364a10_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140364a10_container {
    unsigned char _pad_0[0x5];
    unsigned char flags[0x3];  // 05  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140364a10_container) == 0x8, "Struct_140364a10_container layout");
}
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" TESForm* BGSDestructibleObjectForm_GetDestructionForm(TESForm*);  // 1401d3490
extern "C" void TESForm_SetVATSTargetOverride(TESObjectREFR* p, bool b);  // 1401e6590

extern "C" char sub_140364a10(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* state /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7, int* offset /* src: GUESS (medium) */) {
    int parsedFlag = 0;  // src: GUESS (medium)
    char ok = Script_ParseParameters(self, (char*)data, offset, state, secondRef, scriptObj, ctx, &parsedFlag);  // src: GUESS (low)
    if (ok) {
        if ((*((unsigned char*)state + 0x13) & 1) != 0) {
            bool wantFlag = parsedFlag != 0;  // src: GUESS (medium)
            bool currentFlag = 0;  // src: GUESS (medium)
            TESForm* form = BGSDestructibleObjectForm_GetDestructionForm((TESForm*)state->data.objectReference);  // src: GUESS (medium)
            if (form) {
                Struct_140364a10_container* container = (Struct_140364a10_container*)*(void**)&form->sourceFiles.array;  // src: GUESS (low)
                if (container)
                    currentFlag = (*((unsigned char*)container->flags) & 1) != 0;
            }
            if (currentFlag == wantFlag) {
                TESForm_SetVATSTargetOverride(state, 0);
                return 1;
            }
            TESForm_SetVATSTargetOverride(state, 1);
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
