// name: Setting_bUseMultipleLuminanceReferences_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7da8 is the setting "bUseMultipleLuminanceReferences:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7da8[];

extern "C" void sub_1417c3800() {
    DestroySetting<IniSettings>(bUseMultipleLuminanceReferences_Display_Setting);
}
