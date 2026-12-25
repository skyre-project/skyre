// name: SetOwnership_Execute  // src: EXE (script command table entry 1420841c0 "SetOwnership": its execute function)
// sub_14035d410: call sub_140344ca0; on success default an out-value from global ctx+0x40, then notify a3 via sub_14015fda0 and vtable slot 0x50.
#include "types/TESBoundObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;

extern "C" void ExtraDataList_SetOwnership(void* self, TESForm* p);  // 14015fda0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035d410(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* extra5 /* src: GUESS (low) */, ScriptLocals* extra6 /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    unsigned long long outValue = 0;  // src: GUESS (medium) out-value filled by Script::ParseParameters
    char ok = Script_ParseParameters(self, (char*)data, off, obj, extra4, extra5, extra6, &outValue);  // src: GUESS (low)
    if (ok) {
        TESBoundObject* outRef = (TESBoundObject*)outValue;  // src: GUESS (medium) notify target
        if (!outValue) {
            // default to the global player reference when the parser produced none
            outRef = g_pPlayer->data.objectReference;
            outValue = (unsigned long long)outRef;
        }
        if (obj) {
            ExtraDataList_SetOwnership(&obj->extraList, outRef);
            // vtable slot 0x50 / 8 = 0x0A = TESForm_vtbl::AddChange
            obj->AddChange(0x40);
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
