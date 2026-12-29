// name: Setting_bWorldMapNoSkyDepthBlur_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d91a8 is the setting "bWorldMapNoSkyDepthBlur:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d91a8[];
extern "C" void dtor_1417c69c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140109250() throw(...) {
    AddSetting<IniSettings>(bWorldMapNoSkyDepthBlur_MapMenu_Setting);
    crt_atexit(dtor_1417c69c0);
}
