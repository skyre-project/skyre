// name: Setting_f1stPersonFarDepthRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0370 is the setting "f1stPersonFarDepthRange:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0370[];

extern "C" void sub_1417b3070() {
    DestroySetting<IniSettings>(f1stPersonFarDepthRange_Display_Setting);
}
