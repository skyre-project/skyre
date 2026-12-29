#include "global_names.h"
// name: CombatBehaviorRanged_StaticInit  // src: GUESS (confidence: medium) (constructs global "Ranged" node in place, installs vtable, registers atexit dtor)
// sub_1400912d0 (SkyrimSE.exe 1.7.104.0, 53 bytes): static-initializer thunk (vtable form).
// Constructs the named combat-behaviour node at 0x1432048d8 ("Ranged") in place, installs its
// vtable, then atexit()s the destructor stub at 0x141790bc0.
extern "C" {
void CombatBehaviorTree_ctor(void* self, const char* name);
extern const void* DAT_1432048d8;
extern const char vtbl_1418ecda0[];
extern char str_1418ecda8[];
void dtor_141790bc0();
int atexit(void (*)());
}
extern "C" void sub_1400912d0()
{
    CombatBehaviorTree_ctor(&DAT_1432048d8, str_Ranged);
    DAT_1432048d8 = vtbl_1418ecda0;
    atexit(dtor_141790bc0);
}
