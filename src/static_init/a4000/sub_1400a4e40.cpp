// name: Setting_bTrackProgress_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7258 is the setting "bTrackProgress:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7258[];
extern "C" void dtor_14179b0b0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4e40() throw(...) {
    AddSetting<IniSettings>(bTrackProgress_GamePlay_Setting);
    atexit(dtor_14179b0b0);
}
