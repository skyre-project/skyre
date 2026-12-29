// name: Setting_sLearningEnchantments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420affc0 is the setting "sLearningEnchantments")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420affc0[];

extern "C" void sub_141781040() {
    DestroySetting<GameSettings>(sLearningEnchantments_Setting);
}
