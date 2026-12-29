// name: Setting_sRSMComplexionColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af180 is the setting "sRSMComplexionColor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af180[];

extern "C" void sub_141784ce0() {
    DestroySetting<GameSettings>(sRSMComplexionColor_Setting);
}
