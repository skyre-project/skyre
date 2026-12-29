// name: Setting_sNoJumpWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac018 is the setting "sNoJumpWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac018[];

extern "C" void sub_141782a30() {
    DestroySetting<GameSettings>(sNoJumpWarning_Setting);
}
