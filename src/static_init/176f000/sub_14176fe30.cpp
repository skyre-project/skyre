// name: Setting_fFallLegDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b38 is the setting "fFallLegDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b38[];

extern "C" void sub_14176fe30() {
    DestroySetting<GameSettings>(fFallLegDamageMult_Setting);
}
