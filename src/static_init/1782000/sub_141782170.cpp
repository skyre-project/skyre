// name: Setting_sModdedString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af4b0 is the setting "sModdedString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af4b0[];

extern "C" void sub_141782170() {
    DestroySetting<GameSettings>(sModdedString_Setting);
}
