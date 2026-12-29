// name: Setting_iLowLevelNPCMaxLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8670 is the setting "iLowLevelNPCMaxLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8670[];

extern "C" void sub_141775fb0() {
    DestroySetting<GameSettings>(iLowLevelNPCMaxLevel_Setting);
}
