// name: Setting_fMagicAbsorbDistanceReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae18 is the setting "fMagicAbsorbDistanceReachMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aae18[];

extern "C" void sub_141777220() {
    DestroySetting<GameSettings>(DAT_1420aae18);
}
