// name: Setting_fVATSGrenadeRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b18 is the setting "fVATSGrenadeRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b18[];

extern "C" void sub_14176a700() {
    DestroySetting<GameSettings>(fVATSGrenadeRangeMult_Setting);
}
