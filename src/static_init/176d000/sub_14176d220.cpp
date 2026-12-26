// name: Setting_iMessIntactLimbDismemberChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6bd0 is the setting "iMessIntactLimbDismemberChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6bd0[];

extern "C" void sub_14176d220() {
    DestroySetting<GameSettings>(DAT_1420a6bd0);
}
