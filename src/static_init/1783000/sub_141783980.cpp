// name: Setting_sOr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef40 is the setting "sOr")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aef40[];

extern "C" void sub_141783980() {
    DestroySetting<GameSettings>(sOr_Setting);
}
