// name: Setting_fAIEscortHysteresisWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fea0 is the setting "fAIEscortHysteresisWidth")
#include "types/SettingInit.h"
extern "C" char DAT_14209fea0[];

extern "C" void sub_14174f770() {
    DestroySetting<GameSettings>(DAT_14209fea0);
}
