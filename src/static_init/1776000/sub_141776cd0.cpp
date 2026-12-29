// name: Setting_iXPBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa548 is the setting "iXPBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa548[];

extern "C" void sub_141776cd0() {
    DestroySetting<GameSettings>(iXPBase_Setting);
}
