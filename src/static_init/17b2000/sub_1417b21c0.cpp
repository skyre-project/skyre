// name: Setting_fBSTaskTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf628 is the setting "fBSTaskTime:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf628[];

extern "C" void sub_1417b21c0() {
    DestroySetting<IniSettings>(DAT_1420cf628);
}
