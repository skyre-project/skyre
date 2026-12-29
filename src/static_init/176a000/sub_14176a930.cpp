// name: Setting_fVATSHitChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a79e0 is the setting "fVATSHitChanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a79e0[];

extern "C" void sub_14176a930() {
    DestroySetting<GameSettings>(fVATSHitChanceMult_Setting);
}
