// name: Setting_fMineAgeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6060 is the setting "fMineAgeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6060[];

extern "C" void sub_141768310() {
    DestroySetting<GameSettings>(fMineAgeMax_Setting);
}
