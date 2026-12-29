// name: Setting_fSneakExteriorDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed90 is the setting "fSneakExteriorDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ed90[];

extern "C" void sub_141755a80() {
    DestroySetting<GameSettings>(fSneakExteriorDistanceMult_Setting);
}
