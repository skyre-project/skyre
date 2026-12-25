// name: GetHasNote_Condition  // src: EXE (script command table entry 1420861a0 "GetHasNote": its condition function)
// sub_140338ab0: zero *out, set *out = 1.0 if sub_1407576d0(DAT_143230778) is nonzero; always return 1.
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" bool PlayerCharacter_ListContains(const PlayerCharacter*, const void*);  // 1407576d0

extern "C" char sub_140338ab0(TESObjectREFR* self /* src: GUESS (low) */, long long context /* src: GUESS (low) */, long long unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    *((unsigned long long*)outValue) = 0;
    if (PlayerCharacter_ListContains(g_pPlayer, (const void*)context))
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // IEEE-754 bits of 1.0
    return 1;
}
