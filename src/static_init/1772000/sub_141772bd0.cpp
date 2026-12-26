// name: Setting_fPersuasionMaxSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9090 is the setting "fPersuasionMaxSelect")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9090[];

extern "C" void sub_141772bd0() {
    DestroySetting<GameSettings>(DAT_1420a9090);
}
