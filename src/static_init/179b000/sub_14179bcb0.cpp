// name: Setting_fDDOFFocusCenterweightExt_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7408 is the setting "fDDOFFocusCenterweightExt:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7408[];

extern "C" void sub_14179bcb0() {
    DestroySetting<IniSettings>(DAT_1420b7408);
}
