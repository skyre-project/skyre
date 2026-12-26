// name: Setting_fSneakSoundsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec28 is the setting "fSneakSoundsMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209ec28[];

extern "C" void sub_141755f30() {
    DestroySetting<GameSettings>(DAT_14209ec28);
}
