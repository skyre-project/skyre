// name: Setting_fCrimeFavorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f408 is the setting "fCrimeFavorMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209f408[];

extern "C" void sub_141751bb0() {
    DestroySetting<GameSettings>(DAT_14209f408);
}
