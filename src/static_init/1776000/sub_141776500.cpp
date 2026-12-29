// name: Setting_iPersuasionDemandDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8508 is the setting "iPersuasionDemandDisposition")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8508[];

extern "C" void sub_141776500() {
    DestroySetting<GameSettings>(iPersuasionDemandDisposition_Setting);
}
