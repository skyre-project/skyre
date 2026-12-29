// name: Setting_fHazardDefaultTargetInterval_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a838 is the setting "fHazardDefaultTargetInterval")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a838[];
extern "C" void Setting_fHazardDefaultTargetInterval_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140016260() throw(...) {
    AddSetting<GameSettings>(fHazardDefaultTargetInterval_Setting);
    crt_atexit(Setting_fHazardDefaultTargetInterval_AtExit);
}
