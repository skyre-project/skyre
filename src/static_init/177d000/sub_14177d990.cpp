// name: Setting_sConjuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7b8 is the setting "sConjuration")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad7b8[];

extern "C" void sub_14177d990() {
    DestroySetting<GameSettings>(DAT_1420ad7b8);
}
