// name: Setting_fSneakActionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eca0 is the setting "fSneakActionMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eca0[];

extern "C" void sub_141755670() {
    DestroySetting<GameSettings>(fSneakActionMult_Setting);
}
