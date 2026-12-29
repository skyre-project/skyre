// name: Setting_fDetectEventDistanceVeryLoudMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209efa0 is the setting "fDetectEventDistanceVeryLoudMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209efa0[];
extern "C" void dtor_141751f20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a440() throw(...) {
    AddSetting<GameSettings>(fDetectEventDistanceVeryLoudMult_Setting);
    crt_atexit(dtor_141751f20);
}
