// name: Setting_sImperial_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad338 is the setting "sImperial")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad338[];

extern "C" void sub_1417806e0() {
    DestroySetting<GameSettings>(sImperial_Setting);
}
