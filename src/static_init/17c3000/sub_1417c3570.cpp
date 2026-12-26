// name: Setting_iReflectionResolutionDivider_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7390 is the setting "iReflectionResolutionDivider:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7390[];

extern "C" void sub_1417c3570() {
    DestroySetting<IniPrefSettings>(DAT_1420d7390);
}
