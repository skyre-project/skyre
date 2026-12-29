// name: Setting_fFavorRequestRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5d0 is the setting "fFavorRequestRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f5d0[];

extern "C" void sub_141752d30() {
    DestroySetting<GameSettings>(fFavorRequestRadius_Setting);
}
