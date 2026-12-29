// name: Setting_fHazardMinimumSpawnInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a850 is the setting "fHazardMinimumSpawnInterval")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a850[];

extern "C" void sub_141745900() {
    DestroySetting<GameSettings>(fHazardMinimumSpawnInterval_Setting);
}
