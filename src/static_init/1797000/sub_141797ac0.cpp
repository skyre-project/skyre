// name: Setting_iScreenShotIndex_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b6468 is the setting "iScreenShotIndex:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6468[];

extern "C" void sub_141797ac0() {
    DestroySetting<IniPrefSettings>(iScreenShotIndex_Display_Setting);
}
