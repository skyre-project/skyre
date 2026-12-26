// name: Setting_fPotionT1CalMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9228 is the setting "fPotionT1CalMagMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9228[];

extern "C" void sub_141773120() {
    DestroySetting<GameSettings>(DAT_1420a9228);
}
