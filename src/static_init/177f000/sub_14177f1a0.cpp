// name: Setting_sEssentialCharacterDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af618 is the setting "sEssentialCharacterDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af618[];

extern "C" void sub_14177f1a0() {
    DestroySetting<GameSettings>(sEssentialCharacterDown_Setting);
}
