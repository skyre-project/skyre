// name: Setting_fFavorEventStopDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f618 is the setting "fFavorEventStopDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f618[];

extern "C" void sub_141752c40() {
    DestroySetting<GameSettings>(fFavorEventStopDistance_Setting);
}
