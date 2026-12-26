// name: Setting_fSpecialIdlePickTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7098 is the setting "fSpecialIdlePickTime:Animation")
#include "types/SettingInit.h"
extern "C" char Setting_fSpecialIdlePickTime_Animation[];

extern "C" void sub_14179a580() {
    DestroySetting<IniSettings>(Setting_fSpecialIdlePickTime_Animation);
}
