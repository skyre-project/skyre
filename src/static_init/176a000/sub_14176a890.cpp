// name: Setting_fVATSGrenadeTargetMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ad0 is the setting "fVATSGrenadeTargetMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ad0[];

extern "C" void sub_14176a890() {
    DestroySetting<GameSettings>(fVATSGrenadeTargetMelee_Setting);
}
