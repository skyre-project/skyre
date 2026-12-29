// name: Setting_rUIMistMenu_AmbientXNegRGB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb680 is the setting "rUIMistMenu_AmbientXNegRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb680[];
extern "C" void dtor_1417a93f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bcf40() throw(...) {
    AddSetting<IniSettings>(rUIMistMenu_AmbientXNegRGB_Interface_Setting);
    crt_atexit(dtor_1417a93f0);
}
