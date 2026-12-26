// name: Setting_fMoveWeightMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3f8 is the setting "fMoveWeightMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa3f8[];

extern "C" void sub_1417715a0() {
    DestroySetting<GameSettings>(DAT_1420aa3f8);
}
