// name: Setting_sGamepadDisconnectedTitle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6f0 is the setting "sGamepadDisconnectedTitle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac6f0[];
extern "C" void dtor_14177f7e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400714e0() throw(...) {
    AddSetting<GameSettings>(sGamepadDisconnectedTitle_Setting);
    atexit(dtor_14177f7e0);
}
