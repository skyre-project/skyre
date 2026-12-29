// name: Setting_sLackRequiredToImprove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afde0 is the setting "sLackRequiredToImprove")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afde0[];

extern "C" void sub_141780f50() {
    DestroySetting<GameSettings>(sLackRequiredToImprove_Setting);
}
