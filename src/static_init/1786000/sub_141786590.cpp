// name: Setting_sRequirements_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa68 is the setting "sRequirements")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa68[];

extern "C" void sub_141786590() {
    DestroySetting<GameSettings>(sRequirements_Setting);
}
