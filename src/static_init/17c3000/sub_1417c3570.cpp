// name: Setting_iReflectionResolutionDivider_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7390 is the setting "iReflectionResolutionDivider:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7390[];

extern "C" void sub_1417c3570() {
    DestroySetting<IniPrefSettings>(iReflectionResolutionDivider_Display_Setting);
}
