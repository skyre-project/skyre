// name: Setting_fDefAmmoWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a990 is the setting "fDefAmmoWeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a990[];

extern "C" void sub_141745d10() {
    DestroySetting<GameSettings>(fDefAmmoWeight_Setting);
}
