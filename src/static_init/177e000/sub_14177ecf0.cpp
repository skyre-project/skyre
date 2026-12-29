// name: Setting_sEmpty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada40 is the setting "sEmpty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ada40[];

extern "C" void sub_14177ecf0() {
    DestroySetting<GameSettings>(sEmpty_Setting);
}
