// name: Setting_iClassPilgrim_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98a0 is the setting "iClassPilgrim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a98a0[];

extern "C" void sub_141775740() {
    DestroySetting<GameSettings>(iClassPilgrim_Setting);
}
