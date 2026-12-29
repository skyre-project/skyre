// name: Setting_fDDOFFocusCenterweightInt_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7420 is the setting "fDDOFFocusCenterweightInt:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7420[];

extern "C" void sub_14179bd00() {
    DestroySetting<IniSettings>(fDDOFFocusCenterweightInt_Display_Setting);
}
