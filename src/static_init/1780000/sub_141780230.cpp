// name: Setting_sHairColor4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acee8 is the setting "sHairColor4")
#include "types/SettingInit.h"
extern "C" char DAT_1420acee8[];

extern "C" void sub_141780230() {
    DestroySetting<GameSettings>(DAT_1420acee8);
}
