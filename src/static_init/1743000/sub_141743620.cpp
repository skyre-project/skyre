// name: Setting_sVerletCape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079d90 is the setting "sVerletCape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079d90[];

extern "C" void sub_141743620() {
    DestroySetting<GameSettings>(sVerletCape_Setting);
}
