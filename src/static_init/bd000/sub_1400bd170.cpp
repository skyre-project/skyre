// name: Setting_rUIMistMenu_AmbientZPosRGB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb6f8 is the setting "rUIMistMenu_AmbientZPosRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb6f8[];
extern "C" void dtor_1417a9580();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bd170() throw(...) {
    AddSetting<IniSettings>(rUIMistMenu_AmbientZPosRGB_Interface_Setting);
    crt_atexit(dtor_1417a9580);
}
