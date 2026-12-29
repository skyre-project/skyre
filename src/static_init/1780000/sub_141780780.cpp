// name: Setting_sImprovement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afdc8 is the setting "sImprovement")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afdc8[];

extern "C" void sub_141780780() {
    DestroySetting<GameSettings>(sImprovement_Setting);
}
