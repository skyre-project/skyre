// name: Setting_fPickPocketMaxChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1280 is the setting "fPickPocketMaxChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1280[];

extern "C" void sub_141754310() {
    DestroySetting<GameSettings>(fPickPocketMaxChance_Setting);
}
