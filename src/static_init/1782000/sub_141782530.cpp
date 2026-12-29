// name: Setting_sNoArrows_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea60 is the setting "sNoArrows")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea60[];

extern "C" void sub_141782530() {
    DestroySetting<GameSettings>(sNoArrows_Setting);
}
