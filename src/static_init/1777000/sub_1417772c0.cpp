// name: Setting_fMagicAccumulatingModifierEffectHoldDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb08 is the setting "fMagicAccumulatingModifierEffectHoldDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abb08[];

extern "C" void sub_1417772c0() {
    DestroySetting<GameSettings>(fMagicAccumulatingModifierEffectHoldDuration_Setting);
}
