// name: Setting_bForceAutoVanityMode_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba400 is the setting "bForceAutoVanityMode:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba400[];
extern "C" void dtor_1417a3b40();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b2900() throw(...) {
    AddSetting<IniSettings>(desc_1420ba400);
    atexit(dtor_1417a3b40);
}
