// name: Setting_fArrowBowMinTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73c8 is the setting "fArrowBowMinTime")
#include "types/SettingInit.h"
extern "C" char Setting_fArrowBowMinTime[];

extern "C" void sub_141762000() {
    DestroySetting<GameSettings>(Setting_fArrowBowMinTime);
}
