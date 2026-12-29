// name: Setting_fLevelScalingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b5f0 is the setting "fLevelScalingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b5f0[];
extern "C" void Setting_fLevelScalingMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140019520() throw(...) {
    AddSetting<GameSettings>(fLevelScalingMult_Setting);
    crt_atexit(Setting_fLevelScalingMult_AtExit);
}
