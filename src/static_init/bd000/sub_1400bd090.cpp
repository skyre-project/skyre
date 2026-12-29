// name: Setting_rUIMistMenu_AmbientYPosRGB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb6c8 is the setting "rUIMistMenu_AmbientYPosRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb6c8[];
extern "C" void dtor_1417a94e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bd090() throw(...) {
    AddSetting<IniSettings>(rUIMistMenu_AmbientYPosRGB_Interface_Setting);
    crt_atexit(dtor_1417a94e0);
}
