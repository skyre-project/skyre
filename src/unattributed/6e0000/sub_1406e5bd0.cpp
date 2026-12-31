// name: Script_ResetThreadState_Job  // src: GUESS (confidence: medium) (resets the script system's thread-local state and context)
// Wrapper: calls sub_140346440(a1), then tail-calls sub_140342a00 with the leftover rcx.
#include "types/Script.h"
#include "types/ScriptLocals.h"

extern "C" void Script_ClearOptimizations(void*);  // 140346440
extern "C" long long ScriptLocals_ClearOptimizations(void*);  // 140342a00

extern "C" long long sub_1406e5bd0(Script* arg /* src: GUESS (low) */) {
    ScriptLocals* leftover;  // src: GUESS (low) uninitialised; rcx left over from the first call
    Script_ClearOptimizations(arg);
    return ScriptLocals_ClearOptimizations(leftover);
}
