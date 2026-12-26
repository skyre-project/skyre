// name: Setting_fHazardDefaultTargetInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a838 is the setting "fHazardDefaultTargetInterval")
#include "types/SettingInit.h"
extern "C" char DAT_14207a838[];

extern "C" void sub_1417458b0() {
    DestroySetting<GameSettings>(DAT_14207a838);
}
