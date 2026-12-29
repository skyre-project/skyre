// name: Setting_rUIMistMenu_AmbientYNegRGB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb6b0 is the setting "rUIMistMenu_AmbientYNegRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb6b0[];
extern "C" void dtor_1417a9490();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bd020() throw(...) {
    AddSetting<IniSettings>(rUIMistMenu_AmbientYNegRGB_Interface_Setting);
    crt_atexit(dtor_1417a9490);
}
