// name: Setting_fAISocialTimerToWaitForEvent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f930 is the setting "fAISocialTimerToWaitForEvent")
#include "types/SettingInit.h"
extern "C" char DAT_14209f930[];

extern "C" void sub_1417509e0() {
    DestroySetting<GameSettings>(DAT_14209f930);
}
