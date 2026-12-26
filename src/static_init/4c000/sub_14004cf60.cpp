// name: Setting_fKillMoveMaxDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f90 is the setting "fKillMoveMaxDuration")
#include "types/SettingInit.h"
extern "C" char desc_1420a6f90[];
extern "C" void dtor_141767d20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004cf60() throw(...) {
    AddSetting<GameSettings>(desc_1420a6f90);
    atexit(dtor_141767d20);
}
