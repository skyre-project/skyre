// name: Setting_sTimeAM_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a168 is the setting "sTimeAM")
#include "types/SettingInit.h"
extern "C" char DAT_14207a168[];

extern "C" void sub_141744c90() {
    DestroySetting<GameSettings>(DAT_14207a168);
}
