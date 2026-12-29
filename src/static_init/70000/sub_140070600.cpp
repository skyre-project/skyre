// name: Setting_sEnableHelp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5e0 is the setting "sEnableHelp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae5e0[];
extern "C" void dtor_14177ed40();
extern "C" int atexit(void (*)());

extern "C" void sub_140070600() throw(...) {
    AddSetting<GameSettings>(sEnableHelp_Setting);
    atexit(dtor_14177ed40);
}
