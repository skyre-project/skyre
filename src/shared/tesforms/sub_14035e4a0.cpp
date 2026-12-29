// name: ForceWeather_Execute  // src: EXE (script command table entry 1420848a0 "ForceWeather": its execute function)
// sub_14035e4a0: call sub_140344ca0 with out-params; on success forward result to sub_140669110 and return 1.
#include "types/TESWeather.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESWeather;
extern "C" bool Script_ParseParameters(char* params /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, unsigned* outOffset /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, long long arg5 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, ...);  // 140344ca0
extern "C" void TaskQueueInterface_QueueForceWeather(void* queue /* src: GUESS (low) */, TESWeather* target /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */);  // 140669110
extern "C" void* DAT_143242650;

extern "C" char sub_14035e4a0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, int* outOffset /* src: GUESS (low) */) {
    TESWeather* target = 0;  // src: GUESS (medium) out-param filled by ParseParameters
    int flag = 0;  // src: GUESS (medium) out-param, forwarded as bool
    char parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)outOffset, reference, (long long)secondRef, script, (long long)ctx, &target, &flag);  // src: GUESS (low)
    // Only forward the parsed target when parsing succeeded.
    if (parsed) {
        TaskQueueInterface_QueueForceWeather(TaskQueueInterface_pInstance, target, flag != 0);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
