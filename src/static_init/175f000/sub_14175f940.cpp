// name: Setting_fCombatRestoreStopCastThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d38 is the setting "fCombatRestoreStopCastThreshold")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2d38[];

extern "C" void sub_14175f940() {
    DestroySetting<GameSettings>(DAT_1420a2d38);
}
