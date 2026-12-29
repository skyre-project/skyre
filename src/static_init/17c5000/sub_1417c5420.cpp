// name: Setting_bUseTAA_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8c20 is the setting "bUseTAA:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c20[];

extern "C" void sub_1417c5420() {
    DestroySetting<IniPrefSettings>(bUseTAA_Display_Setting);
}
