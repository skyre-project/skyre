// name: Setting_sJourneymanDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079100 is the setting "sJourneymanDisplayName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079100[];

extern "C" void sub_1417414c0() {
    DestroySetting<GameSettings>(sJourneymanDisplayName_Setting);
}
