// name: Setting_fAmbushOverRideRadiusforPlayerDetection_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0878 is the setting "fAmbushOverRideRadiusforPlayerDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0878[];
extern "C" void dtor_141751390();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400291c0() throw(...) {
    AddSetting<GameSettings>(fAmbushOverRideRadiusforPlayerDetection_Setting);
    crt_atexit(dtor_141751390);
}
