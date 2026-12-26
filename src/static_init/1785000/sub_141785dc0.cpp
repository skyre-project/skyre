// name: Setting_sRemoteActivation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca68 is the setting "sRemoteActivation")
#include "types/SettingInit.h"
extern "C" char DAT_1420aca68[];

extern "C" void sub_141785dc0() {
    DestroySetting<GameSettings>(DAT_1420aca68);
}
