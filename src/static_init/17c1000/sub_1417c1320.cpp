// name: Setting_bFXAAEnabled_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6a88 is the setting "bFXAAEnabled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a88[];

extern "C" void sub_1417c1320() {
    DestroySetting<IniPrefSettings>(bFXAAEnabled_Display_Setting);
}
