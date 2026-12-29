// name: Setting_iLargeProjectilePickCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49c8 is the setting "iLargeProjectilePickCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a49c8[];

extern "C" void sub_14176d180() {
    DestroySetting<GameSettings>(iLargeProjectilePickCount_Setting);
}
