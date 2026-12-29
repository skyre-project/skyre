// name: Setting_sArmorWeightHeavy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207af88 is the setting "sArmorWeightHeavy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207af88[];

extern "C" void sub_141746a20() {
    DestroySetting<GameSettings>(sArmorWeightHeavy_Setting);
}
