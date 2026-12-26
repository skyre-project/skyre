// name: Setting_fFavorRequestPickDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5e8 is the setting "fFavorRequestPickDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fFavorRequestPickDistance[];

extern "C" void sub_141752ce0() {
    DestroySetting<GameSettings>(Setting_fFavorRequestPickDistance);
}
