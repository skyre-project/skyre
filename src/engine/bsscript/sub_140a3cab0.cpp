// name: Papyrus_ActorBase_GetDeadCount  // src: EXE (Papyrus native registration "ActorBase"."GetDeadCount")
// sub_140a3cab0: forwards (DAT_1432303b8, a3) to sub_1401a49f0 and returns its low 16 bits sign-extended to int.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESNPC.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TES;
extern "C" TES* DAT_1432303b8;
extern "C" long long TES_GetDeadCount(void* a, TESNPC* b);  // 1401a49f0

extern "C" int sub_140a3cab0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 unused2 /* src: GUESS (low) */, TESNPC* arg3 /* src: GUESS (low) */) {
    return (short)TES_GetDeadCount(g_tes, arg3);
}
