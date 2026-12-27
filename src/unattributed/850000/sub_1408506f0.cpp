// name: GetCombatInventoryItemShoutHash  // src: GUESS (confidence: medium) (lazy-caches hash of the literal "CombatInventoryItemShout" behind a TLS-indexed thread-safe guard)
// Lazy-init cached value: returns hash of "CombatInventoryItemShout" via thread-safe static guard on TLS slot.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254648;
extern "C" unsigned DAT_143254644;

extern "C" unsigned sub_1408506f0() throw(...) {
    static unsigned id = BSCRC32_Hash("CombatInventoryItemShout");
    return id;
}
