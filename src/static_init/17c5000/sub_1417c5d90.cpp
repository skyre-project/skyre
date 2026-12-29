// name: Setting_fDynamicDOFBlurMultiplier_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8fa8 is the setting "fDynamicDOFBlurMultiplier:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8fa8[];

extern "C" void sub_1417c5d90() {
    DestroySetting<IniPrefSettings>(fDynamicDOFBlurMultiplier_Display_Setting);
}
