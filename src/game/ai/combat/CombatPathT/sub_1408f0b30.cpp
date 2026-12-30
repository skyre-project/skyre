// name: CombatPathRequestWeightedMultiGoal_GetTypeId  // src: GUESS (confidence: medium) (thread-safe static caches hash of the literal "CombatPathRequestWeightedMultiGoal" via sub_140854f50)
// sub_1408f0b30: thread-safe magic static returning cached sub_140854f50("CombatPathRequestWeightedMultiGoal").
#include "global_names.h"  // global names
extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" int DAT_143255964;
extern "C" unsigned DAT_143255960;
extern "C" char DAT_1419691d8[];
extern "C" __declspec(thread) int _Init_thread_epoch;  // module TLS +0x2a08

extern "C" unsigned sub_1408f0b30() throw(...) {
    static unsigned id = BSCRC32_Hash(str_CombatPathRequestWeightedMultiGoal);
    return id;
    
}
