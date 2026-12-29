// name: Setting_fDetectEventDistancePlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ef70 is the setting "fDetectEventDistancePlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef70[];
extern "C" void dtor_141751ed0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a3c0() throw(...) {
    AddSetting<GameSettings>(fDetectEventDistancePlayer_Setting);
    crt_atexit(dtor_141751ed0);
}
