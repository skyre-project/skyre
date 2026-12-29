// name: Setting_fPersAdmireAggr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f98 is the setting "fPersAdmireAggr")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7f98[];

extern "C" void sub_141771e60() {
    DestroySetting<GameSettings>(fPersAdmireAggr_Setting);
}
