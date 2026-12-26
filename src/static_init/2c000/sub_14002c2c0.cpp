// name: Setting_fFollowerSpacingAtDoors_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0dd0 is the setting "fFollowerSpacingAtDoors")
#include "types/SettingInit.h"
extern "C" char desc_1420a0dd0[];
extern "C" void dtor_141753230();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c2c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0dd0);
    atexit(dtor_141753230);
}
