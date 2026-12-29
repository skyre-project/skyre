// name: Setting_fDeathForceMassMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75f0 is the setting "fDeathForceMassMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a75f0[];

extern "C" void sub_141766650() {
    DestroySetting<GameSettings>(fDeathForceMassMult_Setting);
}
