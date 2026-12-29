// name: ModScale_Execute  // src: EXE (script command table entry 142084da0 "ModScale": its execute function)
// sub_140351200: calls sub_140344ca0 to test a condition; on success, adds sub_1402e6f30(a3) to a float, clamps it to [0.5, 2.0], passes it to sub_1402e6f80, then calls vtable slot 0x120 on a3.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140351200(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unk7 /* src: GUESS (low) */, unsigned* offsets /* src: GUESS (low) */) {
    float scaleDelta = 0.0f;  // src: GUESS (low)
    // The parse call fills scaleDelta with a value read from the script
    char condResult = Script_ParseParameters(self, (char*)data, offsets, form, secondRef, script, ctx, &scaleDelta);  // src: GUESS (low)
    if (condResult) {
        if (form) {
            float newScale = form->GetScale() + scaleDelta;  // src: GUESS (medium)
            scaleDelta = newScale;
            // Clamp the resulting scale to [0.5, 2.0]
            if (newScale > 2.0f)
                scaleDelta = 2.0f;
            else if (newScale < 0.5f)
                scaleDelta = 0.5f;
            form->SetScale(scaleDelta);
            form->SetAltered(true);
        }
        return 1;
    }
    return condResult;  // src: GUESS (low)
}
