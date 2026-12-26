// name: Setting_fMagicDualCastingTimeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb80 is the setting "fMagicDualCastingTimeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420abb80[];

extern "C" void sub_141777db0() {
    DestroySetting<GameSettings>(DAT_1420abb80);
}
