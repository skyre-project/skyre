// sub_1408f0a30: TLS-guarded one-time init of CombatPathRequestMultiGoal id; returns cached unsigned.
// name: GetCombatPathRequestMultiGoalId  // src: GUESS (confidence: medium) (cached form-id lookup by string name)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408f0a30_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0a30_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408f0a30_tlsBlock) == 0x2A10, "Struct_1408f0a30_tlsBlock layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14325595c;
extern "C" unsigned int DAT_143255958;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408f0a30() throw(...) {
    // src: GUESS (medium) (TLS slot index)
    // src: GUESS (medium) (per-thread data block)
    static unsigned id = BSCRC32_Hash("CombatPathRequestMultiGoal");
    return id;
}
