// name: Setting_bUseFilmicCurve_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7dc0 is the setting "bUseFilmicCurve:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7dc0[];

extern "C" void sub_1417c37b0() {
    DestroySetting<IniSettings>(bUseFilmicCurve_Display_Setting);
}
