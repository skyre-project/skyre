// name: Setting_fCrimeFavorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f408 is the setting "fCrimeFavorMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f408[];

extern "C" void sub_141751bb0() {
    DestroySetting<GameSettings>(fCrimeFavorMult_Setting);
}
