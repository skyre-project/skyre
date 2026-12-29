// name: Setting_fMagicDefaultAccumulatingModifierEffectRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb20 is the setting "fMagicDefaultAccumulatingModifierEffectRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb20[];

extern "C" void sub_141777a90() {
    DestroySetting<GameSettings>(fMagicDefaultAccumulatingModifierEffectRate_Setting);
}
