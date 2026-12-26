// name: Setting_fPlayerVelocitySampleTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b7330 is the setting "fPlayerVelocitySampleTime")
#include "types/SettingInit.h"
extern "C" char desc_1420b7330[];
extern "C" void dtor_14179c6b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5f30() throw(...) {
    AddSetting<GameSettings>(desc_1420b7330);
    atexit(dtor_14179c6b0);
}
