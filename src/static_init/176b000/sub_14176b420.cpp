// name: Setting_fVATSTargetActorZMultFar_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a62e8 is the setting "fVATSTargetActorZMultFar")
#include "types/SettingInit.h"
extern "C" char DAT_1420a62e8[];

extern "C" void sub_14176b420() {
    DestroySetting<GameSettings>(DAT_1420a62e8);
}
