// name: Setting_iClassHealer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98d0 is the setting "iClassHealer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a98d0[];

extern "C" void sub_1417755b0() {
    DestroySetting<GameSettings>(iClassHealer_Setting);
}
