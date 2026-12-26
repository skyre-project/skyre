// name: Setting_iTrainingJourneymanCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa308 is the setting "iTrainingJourneymanCost")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa308[];

extern "C" void sub_141776b40() {
    DestroySetting<GameSettings>(DAT_1420aa308);
}
