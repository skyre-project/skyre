// name: Setting_fMagicDualCastingEffectivenessBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb98 is the setting "fMagicDualCastingEffectivenessBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb98[];

extern "C" void sub_141777cc0() {
    DestroySetting<GameSettings>(fMagicDualCastingEffectivenessBase_Setting);
}
