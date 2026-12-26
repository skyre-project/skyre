// name: Setting_fPlayerVelocityCacheTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b7360 is the setting "fPlayerVelocityCacheTime")
#include "types/SettingInit.h"
extern "C" char desc_1420b7360[];
extern "C" void dtor_14179c610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5e30() throw(...) {
    AddSetting<GameSettings>(desc_1420b7360);
    atexit(dtor_14179c610);
}
