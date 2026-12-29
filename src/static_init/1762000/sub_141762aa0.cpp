// name: Setting_fBloodSplatterCountDamageBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e40 is the setting "fBloodSplatterCountDamageBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e40[];

extern "C" void sub_141762aa0() {
    DestroySetting<GameSettings>(fBloodSplatterCountDamageBase_Setting);
}
