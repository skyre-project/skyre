// name: Setting_sStatsMustSelectPerk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adbc0 is the setting "sStatsMustSelectPerk")
#include "types/SettingInit.h"
extern "C" char DAT_1420adbc0[];

extern "C" void sub_141787d00() {
    DestroySetting<GameSettings>(DAT_1420adbc0);
}
