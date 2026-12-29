// name: Setting_fRumblePainStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9750 is the setting "fRumblePainStrength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9750[];

extern "C" void sub_1417738a0() {
    DestroySetting<GameSettings>(fRumblePainStrength_Setting);
}
