// name: Setting_bVolumetricLightingDisableInterior_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7120 is the setting "bVolumetricLightingDisableInterior:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7120[];
extern "C" void dtor_1417c2340();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140101c80() throw(...) {
    AddSetting<IniSettings>(DAT_1420d7120);
    crt_atexit(dtor_1417c2340);
}
