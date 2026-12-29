// name: ToggleMapEffect_Execute  // src: EXE (script command table entry 14208dc70 "ToggleMapEffect": its execute function)
// sub_14036ede0: optional sub_140344ca0 dispatch; on failure/null, flag object at +8 from vtable call result
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)

extern "C" char sub_14036ede0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* arg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char scriptParams[512];  // src: GUESS (medium) parameter buffer passed to sub_140344ca0
    char parseResult;  // src: GUESS (medium)
    scriptParams[0] = 0;
    if (!self || (parseResult = Script_ParseParameters(self, (char*)data, off, reference, container, script, ctx, scriptParams)) != 0) {
        char* flagObj = *(char**)((*(char**)&ImageSpaceManager_pInstance->effects.data));  // src: GUESS (low)
        flagObj[8] = ((*(bool (**)(char*))(*(char**)flagObj + 0x30))(flagObj)) == 0;
        return 1;
    }
    return parseResult;  // src: GUESS (low)
}
