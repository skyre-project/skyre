// name: Setting_iPersuasionDemandRefuse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9108 is the setting "iPersuasionDemandRefuse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9108[];

extern "C" void sub_1417765a0() {
    DestroySetting<GameSettings>(iPersuasionDemandRefuse_Setting);
}
