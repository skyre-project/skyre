// name: Setting_fPickNumMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fba0 is the setting "fPickNumMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fba0[];

extern "C" void sub_141754130() {
    DestroySetting<GameSettings>(fPickNumMult_Setting);
}
