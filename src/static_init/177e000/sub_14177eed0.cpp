// name: Setting_sEnchantMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afed0 is the setting "sEnchantMenuDescription")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afed0[];

extern "C" void sub_14177eed0() {
    DestroySetting<GameSettings>(sEnchantMenuDescription_Setting);
}
