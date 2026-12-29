// name: Setting_fDialogueHeadRollExaggeration_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ef0 is the setting "fDialogueHeadRollExaggeration:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079ef0[];

extern "C" void sub_1417438e0() {
    DestroySetting<IniSettings>(fDialogueHeadRollExaggeration_Audio_Setting);
}
