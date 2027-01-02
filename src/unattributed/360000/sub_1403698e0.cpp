// name: IsPowerAttacking_Execute  // src: EXE (script command table entry 14208bce0 "IsPowerAttacking": its execute function)
// sub_1403698e0: calls sub_14033e7e0, then if TLS flag +0x600 is set logs "IsPowerAttacking >> %0.2f" with *a7; returns the first call's result.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
struct TESObjectREFR;
// Opaque_14033e7e0_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e7e0_param3;
// Opaque_14033e7e0_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e7e0_param2;
extern "C" char Script_IsPowerAttackingConditionFunction(TESObjectREFR* a, void* b, void* c, void* d);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183efa8[];
// thread-local byte at +0x600 of the module TLS block: enables the debug log for this thread
extern "C" __declspec(thread) unsigned char tls_systemOutput;
// Sets the whole return value, not just its low byte, as the original does:
// its address is used as a function pointer, so a caller may test all of it.
// body: MUDCRAB (unmapped/support/Function_35eb90.cpp)
extern "C" unsigned int sub_1403698e0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* logArg /* src: GUESS (medium) */) {
    unsigned char flag = Script_IsPowerAttackingConditionFunction(reference, 0, 0, logArg);  // src: GUESS (medium)
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsPowerAttackingF, *(double*)logArg);
    return (unsigned int)(unsigned char)(flag);
}
