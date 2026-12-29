// name: Setting_sFurnitureSleep_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeda8 is the setting "sFurnitureSleep")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeda8[];

extern "C" void sub_14177f6f0() {
    DestroySetting<GameSettings>(sFurnitureSleep_Setting);
}
