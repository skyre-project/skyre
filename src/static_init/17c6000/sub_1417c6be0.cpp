// name: Setting_fShadowDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9450 is the setting "fShadowDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9450[];

extern "C" void sub_1417c6be0() {
    DestroySetting<IniPrefSettings>(fShadowDistance_Display_Setting);
}
