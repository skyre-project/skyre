// name: Setting_fSurvArmorScalar_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1568 is the setting "fSurvArmorScalar")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1568[];

extern "C" void sub_1417562a0() {
    DestroySetting<GameSettings>(DAT_1420a1568);
}
