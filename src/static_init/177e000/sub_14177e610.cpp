// name: Setting_sDisenchant_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0020 is the setting "sDisenchant")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0020[];

extern "C" void sub_14177e610() {
    DestroySetting<GameSettings>(sDisenchant_Setting);
}
