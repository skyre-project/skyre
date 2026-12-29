// name: Setting_iSoulLevelValueGrand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b5b8 is the setting "iSoulLevelValueGrand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b5b8[];

extern "C" void sub_1417478f0() {
    DestroySetting<GameSettings>(iSoulLevelValueGrand_Setting);
}
