// name: Setting_uBookRatio_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73f0 is the setting "uBookRatio:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d73f0[];

extern "C" void sub_1417c3750() {
    DestroySetting<IniPrefSettings>(uBookRatio_Display_Setting);
}
