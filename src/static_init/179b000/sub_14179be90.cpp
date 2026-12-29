// name: Setting_fDialogueRotationSecs_Dialogue_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7390 is the setting "fDialogueRotationSecs:Dialogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7390[];

extern "C" void sub_14179be90() {
    DestroySetting<IniSettings>(fDialogueRotationSecs_Dialogue_Setting);
}
