// name: Setting_bHealthRegenFromRacePlayerOnly_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420a1370 is the setting "bHealthRegenFromRacePlayerOnly:General")
#include "types/SettingInit.h"
extern "C" char g_1420a1370[];
extern "C" void dtor_14174f1d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140025bd0() throw(...) {
    AddSetting<IniSettings>(g_1420a1370);
    atexit(dtor_14174f1d0);
}
