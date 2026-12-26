// name: Setting_sEnchanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afeb8 is the setting "sEnchanting")
#include "types/SettingInit.h"
extern "C" char DAT_1420afeb8[];

extern "C" void sub_14177ef70() {
    DestroySetting<GameSettings>(DAT_1420afeb8);
}
