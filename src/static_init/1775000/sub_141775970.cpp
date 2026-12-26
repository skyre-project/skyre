// name: Setting_iClassWarrior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9948 is the setting "iClassWarrior")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9948[];

extern "C" void sub_141775970() {
    DestroySetting<GameSettings>(DAT_1420a9948);
}
