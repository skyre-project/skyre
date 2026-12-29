// name: Setting_sSpellAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af4e0 is the setting "sSpellAdded")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af4e0[];

extern "C" void sub_141787cb0() {
    DestroySetting<GameSettings>(sSpellAdded_Setting);
}
