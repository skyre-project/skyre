// name: Setting_sSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe68 is the setting "sSelect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abe68[];

extern "C" void sub_1417870d0() {
    DestroySetting<GameSettings>(sSelect_Setting);
}
