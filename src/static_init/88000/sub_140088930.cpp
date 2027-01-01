// name: RegisterPathingLockDataFactory  // src: GUESS (confidence: medium) (static-init thunk; builds id from "PathingLockData" string, installs factory vtable, inserts into cr)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_1431edf70;
extern "C" char vtbl_1418dd638[];
extern "C" char vtbl_1418dd658[];
extern "C" void sub_14178dd20();

extern "C" void sub_140088930() {
    {
        int number;
        BSCRC32_GenerateCRC_e2240(&number, "PathingLockData", 0);
        int key = number;
        DAT_1431edf70.vftable = vtbl_1418dd638;
        DAT_1431edf70.Register<creator_managers::PathingLockData>(key);
        DAT_1431edf70.vftable = vtbl_1418dd658;
    }
    crt_atexit(sub_14178dd20);
}
