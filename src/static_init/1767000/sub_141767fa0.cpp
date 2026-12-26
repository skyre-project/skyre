// name: Setting_fKnockdownAgilMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7218 is the setting "fKnockdownAgilMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7218[];

extern "C" void sub_141767fa0() {
    DestroySetting<GameSettings>(DAT_1420a7218);
}
