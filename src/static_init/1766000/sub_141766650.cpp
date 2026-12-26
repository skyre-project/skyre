// name: Setting_fDeathForceMassMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75f0 is the setting "fDeathForceMassMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a75f0[];

extern "C" void sub_141766650() {
    DestroySetting<GameSettings>(DAT_1420a75f0);
}
