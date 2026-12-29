// name: Setting_sLackRequiredPerkToImproveMagical_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe28 is the setting "sLackRequiredPerkToImproveMagical")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afe28[];

extern "C" void sub_141780e10() {
    DestroySetting<GameSettings>(sLackRequiredPerkToImproveMagical_Setting);
}
