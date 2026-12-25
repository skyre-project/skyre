// name: Script_ResetThreadState_Job  // src: GUESS (confidence: medium) (resets the script system's thread-local state and context)
// Wrapper: calls sub_140346440(a1), then tail-calls sub_140342a00 with the leftover rcx.

// Opaque_1406e5bd0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e5bd0_arg;

// Opaque_1406e5bd0_leftover: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e5bd0_leftover;
extern "C" void Script_ClearOptimizations(void*);  // 140346440
extern "C" long long ScriptLocals_ClearOptimizations(void*);  // 140342a00

extern "C" long long sub_1406e5bd0(Opaque_1406e5bd0_arg* arg /* src: GUESS (low) */) {
    Opaque_1406e5bd0_leftover* leftover;  // src: GUESS (low) uninitialised; rcx left over from the first call
    Script_ClearOptimizations(arg);
    return ScriptLocals_ClearOptimizations(leftover);
}
