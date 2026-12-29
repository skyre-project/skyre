// name: Setting_sCantInstallModDependency_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8f8 is the setting "sCantInstallModDependency")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8f8[];

extern "C" void sub_14177cea0() {
    DestroySetting<GameSettings>(sCantInstallModDependency_Setting);
}
