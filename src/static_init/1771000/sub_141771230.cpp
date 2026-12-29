// name: Setting_fMapQuestMarkerMinPercentSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9648 is the setting "fMapQuestMarkerMinPercentSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9648[];

extern "C" void sub_141771230() {
    DestroySetting<GameSettings>(fMapQuestMarkerMinPercentSize_Setting);
}
