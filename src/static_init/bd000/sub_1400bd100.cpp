// name: Setting_rUIMistMenu_AmbientZNegRGB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb6e0 is the setting "rUIMistMenu_AmbientZNegRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb6e0[];
extern "C" void dtor_1417a9530();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bd100() throw(...) {
    AddSetting<IniSettings>(rUIMistMenu_AmbientZNegRGB_Interface_Setting);
    crt_atexit(dtor_1417a9530);
}
