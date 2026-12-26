// name: Setting_bDisplayMarkWarning_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3bf8 is the setting "bDisplayMarkWarning:Animation")
#include "types/SettingInit.h"
extern "C" char Setting_bDisplayMarkWarning_Animation[];

extern "C" void sub_141790220() {
    DestroySetting<IniSettings>(Setting_bDisplayMarkWarning_Animation);
}
