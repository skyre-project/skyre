// name: Setting_fPickPocketWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1250 is the setting "fPickPocketWeightMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1250[];

extern "C" void sub_1417544a0() {
    DestroySetting<GameSettings>(DAT_1420a1250);
}
