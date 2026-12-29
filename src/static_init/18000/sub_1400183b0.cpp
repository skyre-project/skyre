// name: Setting_fRandomDoorDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b078 is the setting "fRandomDoorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b078[];
extern "C" void Setting_fRandomDoorDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400183b0() throw(...) {
    AddSetting<GameSettings>(fRandomDoorDistance_Setting);
    crt_atexit(Setting_fRandomDoorDistance_AtExit);
}
