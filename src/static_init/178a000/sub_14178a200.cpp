// name: Setting_bFacegenDisableMorphs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b07e0 is the setting "bFacegenDisableMorphs:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b07e0[];

extern "C" void sub_14178a200() {
    DestroySetting<IniSettings>(DAT_1420b07e0);
}
