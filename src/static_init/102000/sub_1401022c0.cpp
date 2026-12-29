// name: Setting_fVolumetricLightingWindSpeedScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7180 is the setting "fVolumetricLightingWindSpeedScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7180[];
extern "C" void dtor_1417c2750();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401022c0() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingWindSpeedScale_Display_Setting);
    atexit(dtor_1417c2750);
}
