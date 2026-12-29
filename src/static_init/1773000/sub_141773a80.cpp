// name: Setting_fSayOncePerDayInfoTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa170 is the setting "fSayOncePerDayInfoTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa170[];

extern "C" void sub_141773a80() {
    DestroySetting<GameSettings>(fSayOncePerDayInfoTimer_Setting);
}
