// name: Setting_fRumbleHitStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9810 is the setting "fRumbleHitStrength")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9810[];

extern "C" void sub_141773800() {
    DestroySetting<GameSettings>(DAT_1420a9810);
}
