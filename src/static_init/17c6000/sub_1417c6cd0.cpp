// name: Setting_fSunStaticTimeUpdateScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94b0 is the setting "fSunStaticTimeUpdateScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d94b0[];

extern "C" void sub_1417c6cd0() {
    DestroySetting<IniSettings>(fSunStaticTimeUpdateScale_Display_Setting);
}
