// name: Setting_sOpenedContainer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acbe8 is the setting "sOpenedContainer")
#include "types/SettingInit.h"
extern "C" char DAT_1420acbe8[];

extern "C" void sub_1417838e0() {
    DestroySetting<GameSettings>(DAT_1420acbe8);
}
