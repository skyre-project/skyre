// name: Setting_bVolumetricLightingEnableTemporalAccumulation_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d71f8 is the setting "bVolumetricLightingEnableTemporalAccumulation:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d71f8[];
extern "C" void dtor_1417c23e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140101d60() throw(...) {
    AddSetting<IniSettings>(DAT_1420d71f8);
    crt_atexit(dtor_1417c23e0);
}
