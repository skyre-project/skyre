// name: Setting_fMaxTimeToMarkSec_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3be0 is the setting "fMaxTimeToMarkSec:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3be0[];

extern "C" void sub_141790270() {
    DestroySetting<IniSettings>(DAT_1420b3be0);
}
