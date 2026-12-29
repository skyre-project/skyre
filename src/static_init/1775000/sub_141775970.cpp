// name: Setting_iClassWarrior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9948 is the setting "iClassWarrior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9948[];

extern "C" void sub_141775970() {
    DestroySetting<GameSettings>(iClassWarrior_Setting);
}
