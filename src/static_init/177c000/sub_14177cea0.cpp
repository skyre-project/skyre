// name: Setting_sCantInstallModDependency_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8f8 is the setting "sCantInstallModDependency")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae8f8[];

extern "C" void sub_14177cea0() {
    DestroySetting<GameSettings>(DAT_1420ae8f8);
}
