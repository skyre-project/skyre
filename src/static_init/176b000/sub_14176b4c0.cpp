// name: Setting_fVATSTargetActorZMultNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62d0 is the setting "fVATSTargetActorZMultNear")
#include "types/SettingInit.h"
extern "C" char DAT_1420a62d0[];

extern "C" void sub_14176b4c0() {
    DestroySetting<GameSettings>(DAT_1420a62d0);
}
