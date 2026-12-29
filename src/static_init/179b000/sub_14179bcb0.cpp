// name: Setting_fDDOFFocusCenterweightExt_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7408 is the setting "fDDOFFocusCenterweightExt:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7408[];

extern "C" void sub_14179bcb0() {
    DestroySetting<IniSettings>(fDDOFFocusCenterweightExt_Display_Setting);
}
