// name: Setting_bInstantLevelUp_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b71b0 is the setting "bInstantLevelUp:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b71b0[];
extern "C" void dtor_14179afc0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4cf0() throw(...) {
    AddSetting<IniSettings>(bInstantLevelUp_GamePlay_Setting);
    atexit(dtor_14179afc0);
}
