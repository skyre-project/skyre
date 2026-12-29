// name: Setting_fDialogueRotationPitchOffset_Dialogue_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b73a8 is the setting "fDialogueRotationPitchOffset:Dialogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b73a8[];

extern "C" void sub_14179be40() {
    DestroySetting<IniSettings>(fDialogueRotationPitchOffset_Dialogue_Setting);
}
