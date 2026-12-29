// name: Setting_sNoWaitDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af2b8 is the setting "sNoWaitDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af2b8[];

extern "C" void sub_141783160() {
    DestroySetting<GameSettings>(sNoWaitDefault_Setting);
}
