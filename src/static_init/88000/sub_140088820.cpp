// name: RegisterPathingDoorFactory  // src: GUESS (confidence: medium) (static-init thunk; builds string id, installs factory vtables, registers creator in manager table, a)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431ed930;
extern "C" char vtbl_1418dd1d8[];
extern "C" char vtbl_1418dd1f8[];
extern "C" void sub_14178dd00();

extern "C" void sub_140088820() {
    {
        int number;
        BSCRC32_GenerateCRC_e2240(&number, "PathingDoor", 0);
        int key = number;
        DAT_1431ed930.vftable = vtbl_1418dd1d8;
        DAT_1431ed930.Register<creator_managers::PathingDoors>(key);
        DAT_1431ed930.vftable = vtbl_1418dd1f8;
    }
    crt_atexit(sub_14178dd00);
}
