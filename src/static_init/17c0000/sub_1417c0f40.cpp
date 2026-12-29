// name: Setting_fLeafAnimDampenDistEnd_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d67c0 is the setting "fLeafAnimDampenDistEnd:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d67c0[];

extern "C" void sub_1417c0f40() {
    DestroySetting<IniPrefSettings>(fLeafAnimDampenDistEnd_Display_Setting);
}
