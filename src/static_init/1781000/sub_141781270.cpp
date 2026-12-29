// name: Setting_sLevelUpAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee98 is the setting "sLevelUpAvailable")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aee98[];

extern "C" void sub_141781270() {
    DestroySetting<GameSettings>(sLevelUpAvailable_Setting);
}
