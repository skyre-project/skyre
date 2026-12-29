// name: Setting_fFavorEventTriggerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f600 is the setting "fFavorEventTriggerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f600[];

extern "C" void sub_141752c90() {
    DestroySetting<GameSettings>(fFavorEventTriggerDistance_Setting);
}
