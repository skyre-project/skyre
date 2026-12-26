// name: Setting_bBackgroundInitializeGeometryDecals_Decals_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b2ef8 is the setting "bBackgroundInitializeGeometryDecals:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2ef8[];
extern "C" void dtor_14178d1a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400875c0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b2ef8);
    atexit(dtor_14178d1a0);
}
