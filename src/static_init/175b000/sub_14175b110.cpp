// name: Setting_fCombatDetectionNoticedTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3908 is the setting "fCombatDetectionNoticedTimeLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3908[];

extern "C" void sub_14175b110() {
    DestroySetting<GameSettings>(fCombatDetectionNoticedTimeLimit_Setting);
}
