// name: Setting_fCombatDetectionDialogueMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4de8 is the setting "fCombatDetectionDialogueMinElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4de8[];

extern "C" void sub_141763860() {
    DestroySetting<GameSettings>(DAT_1420a4de8);
}
