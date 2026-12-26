// name: Setting_fActionPointsFOVMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c68 is the setting "fActionPointsFOVMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0c68[];

extern "C" void sub_14178a7c0() {
    DestroySetting<GameSettings>(DAT_1420b0c68);
}
