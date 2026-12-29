// name: Setting_fAutoDoorDisplayDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b0a8 is the setting "fAutoDoorDisplayDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b0a8[];
extern "C" void Setting_fAutoDoorDisplayDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400181b0() throw(...) {
    AddSetting<GameSettings>(fAutoDoorDisplayDistance_Setting);
    crt_atexit(Setting_fAutoDoorDisplayDistance_AtExit);
}
