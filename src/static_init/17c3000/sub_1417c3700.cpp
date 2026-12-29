// name: Setting_iShadowMaskQuarter_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7300 is the setting "iShadowMaskQuarter:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7300[];

extern "C" void sub_1417c3700() {
    DestroySetting<IniPrefSettings>(iShadowMaskQuarter_Display_Setting);
}
