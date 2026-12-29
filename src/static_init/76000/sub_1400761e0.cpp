// name: Setting_sNoSleepInOwnedBed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af438 is the setting "sNoSleepInOwnedBed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af438[];
extern "C" void dtor_141782ee0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400761e0() throw(...) {
    AddSetting<GameSettings>(sNoSleepInOwnedBed_Setting);
    crt_atexit(dtor_141782ee0);
}
