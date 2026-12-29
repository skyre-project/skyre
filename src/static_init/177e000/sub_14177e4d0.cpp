// name: Setting_sDisableXBoxController_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac6d8 is the setting "sDisableXBoxController")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac6d8[];

extern "C" void sub_14177e4d0() {
    DestroySetting<GameSettings>(sDisableXBoxController_Setting);
}
