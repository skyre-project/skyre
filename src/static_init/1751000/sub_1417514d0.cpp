// name: Setting_fBleedoutDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a13a0 is the setting "fBleedoutDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a13a0[];

extern "C" void sub_1417514d0() {
    DestroySetting<GameSettings>(fBleedoutDefault_Setting);
}
