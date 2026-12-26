// name: Setting_fPersAdmireAggr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f98 is the setting "fPersAdmireAggr")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7f98[];

extern "C" void sub_141771e60() {
    DestroySetting<GameSettings>(DAT_1420a7f98);
}
