// name: Setting_fCombatMagicWardMagickaCastLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2cc0 is the setting "fCombatMagicWardMagickaCastLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2cc0[];

extern "C" void sub_14175e590() {
    DestroySetting<GameSettings>(fCombatMagicWardMagickaCastLimit_Setting);
}
