// name: Setting_fSneakMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eb68 is the setting "fSneakMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eb68[];

extern "C" void sub_141755c60() {
    DestroySetting<GameSettings>(fSneakMaxDistance_Setting);
}
