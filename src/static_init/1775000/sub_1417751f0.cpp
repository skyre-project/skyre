// name: Setting_iActivatePickLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b10 is the setting "iActivatePickLength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9b10[];

extern "C" void sub_1417751f0() {
    DestroySetting<GameSettings>(iActivatePickLength_Setting);
}
