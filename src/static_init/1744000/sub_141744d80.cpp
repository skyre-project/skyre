// name: Setting_sTimePM_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a180 is the setting "sTimePM")
#include "types/SettingInit.h"
extern "C" char DAT_14207a180[];

extern "C" void sub_141744d80() {
    DestroySetting<GameSettings>(DAT_14207a180);
}
