// name: Setting_sEnchantDeconstructMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afff0 is the setting "sEnchantDeconstructMenuDescription")
#include "types/SettingInit.h"
extern "C" char DAT_1420afff0[];

extern "C" void sub_14177ede0() {
    DestroySetting<GameSettings>(DAT_1420afff0);
}
