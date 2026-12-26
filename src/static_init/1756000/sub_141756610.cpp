// name: Setting_fSurvWarmFeetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14f0 is the setting "fSurvWarmFeetBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a14f0[];

extern "C" void sub_141756610() {
    DestroySetting<GameSettings>(DAT_1420a14f0);
}
