// name: Setting_fHazardMinimumSpawnInterval_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a850 is the setting "fHazardMinimumSpawnInterval")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a850[];
extern "C" void Setting_fHazardMinimumSpawnInterval_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400162e0() throw(...) {
    AddSetting<GameSettings>(fHazardMinimumSpawnInterval_Setting);
    crt_atexit(Setting_fHazardMinimumSpawnInterval_AtExit);
}
