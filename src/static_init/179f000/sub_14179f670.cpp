// name: Setting_fOutsideDialogueAngleRotationDampen_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86c8 is the setting "fOutsideDialogueAngleRotationDampen:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b86c8[];

extern "C" void sub_14179f670() {
    DestroySetting<IniSettings>(DAT_1420b86c8);
}
