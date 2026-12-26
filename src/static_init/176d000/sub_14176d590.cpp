// name: Setting_iPerkMarksmanKnockdownChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6840 is the setting "iPerkMarksmanKnockdownChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6840[];

extern "C" void sub_14176d590() {
    DestroySetting<GameSettings>(DAT_1420a6840);
}
