// name: Setting_fSunShadowUpdateTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9498 is the setting "fSunShadowUpdateTime:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9498[];

extern "C" void sub_1417c6c80() {
    DestroySetting<IniSettings>(fSunShadowUpdateTime_Display_Setting);
}
