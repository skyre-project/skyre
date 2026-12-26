// name: Setting_fPersuasionBaseValueShape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8490 is the setting "fPersuasionBaseValueShape")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8490[];

extern "C" void sub_141772ae0() {
    DestroySetting<GameSettings>(DAT_1420a8490);
}
