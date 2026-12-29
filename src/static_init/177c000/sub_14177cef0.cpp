// name: Setting_sCantInstallModInvalid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae910 is the setting "sCantInstallModInvalid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae910[];

extern "C" void sub_14177cef0() {
    DestroySetting<GameSettings>(sCantInstallModInvalid_Setting);
}
