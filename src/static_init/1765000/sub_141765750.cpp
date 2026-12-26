// name: Setting_fCombatThreatExtrudeVelocityThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f68 is the setting "fCombatThreatExtrudeVelocityThreshold")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4f68[];

extern "C" void sub_141765750() {
    DestroySetting<GameSettings>(DAT_1420a4f68);
}
