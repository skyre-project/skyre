// name: Setting_fHealthRegenDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a12c8 is the setting "fHealthRegenDelayMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a12c8[];

extern "C" void sub_1417535f0() {
    DestroySetting<GameSettings>(DAT_1420a12c8);
}
