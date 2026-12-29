// name: Setting_fPotionT3AleMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9300 is the setting "fPotionT3AleMagMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9300[];

extern "C" void sub_141773350() {
    DestroySetting<GameSettings>(fPotionT3AleMagMult_Setting);
}
