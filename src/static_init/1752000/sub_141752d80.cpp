// name: Setting_fFavorRequestWaitTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f5b8 is the setting "fFavorRequestWaitTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f5b8[];

extern "C" void sub_141752d80() {
    DestroySetting<GameSettings>(fFavorRequestWaitTimer_Setting);
}
