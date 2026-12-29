// name: Setting_fStaminaPowerBashBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bd8 is the setting "fStaminaPowerBashBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7bd8[];

extern "C" void sub_141769f80() {
    DestroySetting<GameSettings>(fStaminaPowerBashBase_Setting);
}
