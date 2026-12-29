// name: Setting_fSpellCastingDetectionMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0578 is the setting "fSpellCastingDetectionMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0578[];

extern "C" void sub_141756110() {
    DestroySetting<GameSettings>(fSpellCastingDetectionMod_Setting);
}
