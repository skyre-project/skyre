// name: Setting_fMagicVACNoPartTargetedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8e0 is the setting "fMagicVACNoPartTargetedMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab8e0[];

extern "C" void sub_1417791b0() {
    DestroySetting<GameSettings>(DAT_1420ab8e0);
}
