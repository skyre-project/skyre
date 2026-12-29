// name: Setting_bHealthBarShowing_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b71c8 is the setting "bHealthBarShowing:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b71c8[];
extern "C" void dtor_14179af70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4c80() throw(...) {
    AddSetting<IniSettings>(bHealthBarShowing_GamePlay_Setting);
    atexit(dtor_14179af70);
}
