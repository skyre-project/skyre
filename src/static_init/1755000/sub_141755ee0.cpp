// name: Setting_fSneakSoundLosMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebc8 is the setting "fSneakSoundLosMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209ebc8[];

extern "C" void sub_141755ee0() {
    DestroySetting<GameSettings>(DAT_14209ebc8);
}
