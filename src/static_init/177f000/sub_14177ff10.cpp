// name: Setting_sHairColor0_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace88 is the setting "sHairColor0")
#include "types/SettingInit.h"
extern "C" char DAT_1420ace88[];

extern "C" void sub_14177ff10() {
    DestroySetting<GameSettings>(DAT_1420ace88);
}
