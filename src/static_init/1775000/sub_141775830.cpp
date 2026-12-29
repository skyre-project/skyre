// name: Setting_iClassScout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9990 is the setting "iClassScout")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9990[];

extern "C" void sub_141775830() {
    DestroySetting<GameSettings>(iClassScout_Setting);
}
