// name: Setting_sValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5f0 is the setting "sValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad5f0[];

extern "C" void sub_1417888e0() {
    DestroySetting<GameSettings>(sValue_Setting);
}
