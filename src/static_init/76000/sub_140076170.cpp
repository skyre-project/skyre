// name: Setting_sNoSleepInCell_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af3f0 is the setting "sNoSleepInCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af3f0[];
extern "C" void dtor_141782e90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076170() throw(...) {
    AddSetting<GameSettings>(sNoSleepInCell_Setting);
    crt_atexit(dtor_141782e90);
}
