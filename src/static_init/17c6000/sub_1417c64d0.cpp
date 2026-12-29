// name: Setting_fInteriorShadowDistance_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9030 is the setting "fInteriorShadowDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9030[];

extern "C" void sub_1417c64d0() {
    DestroySetting<IniPrefSettings>(fInteriorShadowDistance_Display_Setting);
}
