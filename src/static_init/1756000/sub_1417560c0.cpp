// name: Setting_fSpellCastingDetectionHitActorMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0590 is the setting "fSpellCastingDetectionHitActorMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0590[];

extern "C" void sub_1417560c0() {
    DestroySetting<GameSettings>(fSpellCastingDetectionHitActorMod_Setting);
}
