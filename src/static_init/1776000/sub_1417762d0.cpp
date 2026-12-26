// name: Setting_iPerkHeavyArmorSinkSum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a89e8 is the setting "iPerkHeavyArmorSinkSum")
#include "types/SettingInit.h"
extern "C" char DAT_1420a89e8[];

extern "C" void sub_1417762d0() {
    DestroySetting<GameSettings>(DAT_1420a89e8);
}
