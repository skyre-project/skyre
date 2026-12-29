// name: Setting_fSneakSleepMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed30 is the setting "fSneakSleepMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ed30[];

extern "C" void sub_141755e90() {
    DestroySetting<GameSettings>(fSneakSleepMod_Setting);
}
