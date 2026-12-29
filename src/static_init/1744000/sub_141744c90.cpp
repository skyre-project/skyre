// name: Setting_sTimeAM_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a168 is the setting "sTimeAM")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a168[];

extern "C" void sub_141744c90() {
    DestroySetting<GameSettings>(sTimeAM_Setting);
}
