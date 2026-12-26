// name: Setting_fSunShadowUpdateTime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9498 is the setting "fSunShadowUpdateTime:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9498[];

extern "C" void sub_1417c6c80() {
    DestroySetting<IniSettings>(DAT_1420d9498);
}
