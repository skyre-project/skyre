// name: Setting_sMagicSchoolRestoration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768b0 is the setting "sMagicSchoolRestoration")
#include "types/SettingInit.h"
extern "C" char DAT_1420768b0[];

extern "C" void sub_14173d6f0() {
    DestroySetting<GameSettings>(DAT_1420768b0);
}
