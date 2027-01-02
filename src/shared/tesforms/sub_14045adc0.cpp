// name: BGSProcedureTreeExecStateFactory::QInstance  // src: GUESS (confidence: medium) (static instance with the creator table; callers look up an exec state type in it to create or recycle)
// sub_14045adc0 -- function-local-static singleton getter (thread-safe-static guard DAT_1431eaab8): on first
// use zero-fills a 0x1820-byte block at obj+8, sets three fields + a trailing field, registers an atexit
// dtor, and returns the object (DAT_1431e9290).
#include <intrin.h>
#include <string.h>
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" {
int atexit(void(__cdecl*)(void));
void dtor_14178b120(void);
}

extern "C" void* sub_14045adc0(void) noexcept {
    return creator_managers::ProcedureStates::GetSingleton();
}
