// name: Setting_rUIMistMenu_AmbientXPosRGB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb698 is the setting "rUIMistMenu_AmbientXPosRGB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb698[];
extern "C" void dtor_1417a9440();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bcfb0() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb698);
    crt_atexit(dtor_1417a9440);
}
