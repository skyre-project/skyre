// name: Setting_fProjectedUVNormalDetailTilingScale_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8dd0 is the setting "fProjectedUVNormalDetailTilingScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8dd0[];

extern "C" void sub_1417c59d0() {
    DestroySetting<IniPrefSettings>(fProjectedUVNormalDetailTilingScale_Display_Setting);
}
