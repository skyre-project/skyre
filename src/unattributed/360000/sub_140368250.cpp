// name: ServeTime_Execute  // src: EXE (script command table entry 142088630 "ServeTime": its execute function)
// sub_140368250: invoke vfunc +0x5d0 on global object DAT_143230778, return 1
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140368250() {
    PlayerCharacter* obj = g_pPlayer;
    obj->ServePrisonTime();
    return 1;
}
