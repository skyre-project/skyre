// name: Setting_iClassMonk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99f0 is the setting "iClassMonk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99f0[];

extern "C" void sub_1417756a0() {
    DestroySetting<GameSettings>(iClassMonk_Setting);
}
