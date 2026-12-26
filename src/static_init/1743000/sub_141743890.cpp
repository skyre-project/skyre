// name: Setting_fDialogueHeadPitchExaggeration_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ed8 is the setting "fDialogueHeadPitchExaggeration:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_142079ed8[];

extern "C" void sub_141743890() {
    DestroySetting<IniSettings>(DAT_142079ed8);
}
