// name: Setting_sOpenedContainer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acbe8 is the setting "sOpenedContainer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acbe8[];

extern "C" void sub_1417838e0() {
    DestroySetting<GameSettings>(sOpenedContainer_Setting);
}
