// name: Setting_sEnchantmentsLearned_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420affd8 is the setting "sEnchantmentsLearned")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420affd8[];

extern "C" void sub_14177f060() {
    DestroySetting<GameSettings>(sEnchantmentsLearned_Setting);
}
