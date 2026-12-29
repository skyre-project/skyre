// name: Setting_sRSMHead_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae220 is the setting "sRSMHead")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae220[];

extern "C" void sub_1417853c0() {
    DestroySetting<GameSettings>(sRSMHead_Setting);
}
