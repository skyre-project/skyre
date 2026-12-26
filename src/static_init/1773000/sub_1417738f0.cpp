// name: Setting_fRumblePainTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9738 is the setting "fRumblePainTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9738[];

extern "C" void sub_1417738f0() {
    DestroySetting<GameSettings>(DAT_1420a9738);
}
