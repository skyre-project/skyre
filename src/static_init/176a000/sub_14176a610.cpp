// name: Setting_fVATSGrenadeChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b00 is the setting "fVATSGrenadeChanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b00[];

extern "C" void sub_14176a610() {
    DestroySetting<GameSettings>(fVATSGrenadeChanceMult_Setting);
}
