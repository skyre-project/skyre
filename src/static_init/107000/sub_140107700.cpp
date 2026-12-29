// name: Setting_bEnableVolumetricLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8eb8 is the setting "bEnableVolumetricLighting:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8eb8[];
extern "C" void dtor_1417c5ca0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140107700() throw(...) {
    AddSetting<IniSettings>(bEnableVolumetricLighting_Display_Setting);
    crt_atexit(dtor_1417c5ca0);
}
