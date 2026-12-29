// name: MenuMode_Execute  // src: EXE (script command table entry 14207f5d0 "MenuMode": its execute function)
// sub_140352ea0: zero a local int, call sub_140344ca0 with it as trailing vararg; if it returns true, tail-call sub_140330720 with v9[0] and a7.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool ReturnTrue_30720();  // 140330720
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140352ea0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* outValue /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    int outVals[6];  // src: GUESS (medium) (passed as vararg, slot 0 read below)
    outVals[0] = 0;
    char parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, locals, outVals);  // src: GUESS (medium) (parse result, true means parameters parsed)
    if (parsed)
        return ((bool (*)(long long, long long, long long, long long))ReturnTrue_30720)(0, outVals[0], 0, (long long)outValue);  // handler gets the parsed out value
    return parsed;  // src: GUESS (low) (parse failed, propagate false)
}
