// name: Setting_fDetectionLOSDistanceMultExterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f0c0 is the setting "fDetectionLOSDistanceMultExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f0c0[];
extern "C" void dtor_1417521a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a840() throw(...) {
    AddSetting<GameSettings>(fDetectionLOSDistanceMultExterior_Setting);
    crt_atexit(dtor_1417521a0);
}
