// name: WasteMemory_Execute  // src: EXE (script command table entry 14208ff20 "WasteMemory": its execute function)
// sub_1403778c0: zero a local dword and forward to sub_140344ca0, returning (result != 0)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_1403778c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extraA /* src: GUESS (low) */, TESObjectREFR* extraB /* src: GUESS (low) */, Script* extraC /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    unsigned outValue = 0;  // out-param zeroed before the call; callee writes it (src: GUESS (low))
    return Script_ParseParameters(self, (char*)data, offset, extraA, extraB, extraC, ctx, &outValue) != 0;  // src: GUESS (low)
}
