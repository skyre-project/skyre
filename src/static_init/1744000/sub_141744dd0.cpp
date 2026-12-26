// name: Setting_sTimeSpanAfternoon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a648 is the setting "sTimeSpanAfternoon")
#include "types/SettingInit.h"
extern "C" char DAT_14207a648[];

extern "C" void sub_141744dd0() {
    DestroySetting<GameSettings>(DAT_14207a648);
}
