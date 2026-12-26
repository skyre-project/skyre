// name: Setting_fSneakExteriorDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed90 is the setting "fSneakExteriorDistanceMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209ed90[];

extern "C" void sub_141755a80() {
    DestroySetting<GameSettings>(DAT_14209ed90);
}
