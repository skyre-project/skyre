// name: Setting_sHairColor12_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acfa8 is the setting "sHairColor12")
#include "types/SettingInit.h"
extern "C" char DAT_1420acfa8[];

extern "C" void sub_141780000() {
    DestroySetting<GameSettings>(DAT_1420acfa8);
}
