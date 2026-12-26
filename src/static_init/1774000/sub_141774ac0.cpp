// name: Setting_fTrainingMultCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa368 is the setting "fTrainingMultCost")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa368[];

extern "C" void sub_141774ac0() {
    DestroySetting<GameSettings>(DAT_1420aa368);
}
