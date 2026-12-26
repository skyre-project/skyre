// name: Setting_fDialogueHeadYawExaggeration_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079f08 is the setting "fDialogueHeadYawExaggeration:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_142079f08[];

extern "C" void sub_141743930() {
    DestroySetting<IniSettings>(DAT_142079f08);
}
