// name: Setting_fMapQuestMarkerMinFadeAlpha_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9630 is the setting "fMapQuestMarkerMinFadeAlpha")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9630[];

extern "C" void sub_1417711e0() {
    DestroySetting<GameSettings>(DAT_1420a9630);
}
