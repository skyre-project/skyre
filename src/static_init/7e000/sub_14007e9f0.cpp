// name: Setting_uiMuteMusicPauseTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb80 is the setting "uiMuteMusicPauseTime")
#include "types/SettingInit.h"
extern "C" char desc_1420aeb80[];
extern "C" void dtor_141789010();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e9f0() throw(...) {
    AddSetting<GameSettings>(desc_1420aeb80);
    atexit(dtor_141789010);
}
