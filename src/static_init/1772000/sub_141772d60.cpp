// name: Setting_fPersuasionShape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8418 is the setting "fPersuasionShape")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8418[];

extern "C" void sub_141772d60() {
    DestroySetting<GameSettings>(DAT_1420a8418);
}
