// name: Setting_fAutoDoorActivateDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b090 is the setting "fAutoDoorActivateDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b090[];
extern "C" void Setting_fAutoDoorActivateDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018130() throw(...) {
    AddSetting<GameSettings>(fAutoDoorActivateDistance_Setting);
    crt_atexit(Setting_fAutoDoorActivateDistance_AtExit);
}
