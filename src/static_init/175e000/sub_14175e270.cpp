// name: Setting_fCombatMagicReanimateMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f30 is the setting "fCombatMagicReanimateMinCastTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2f30[];

extern "C" void sub_14175e270() {
    DestroySetting<GameSettings>(DAT_1420a2f30);
}
