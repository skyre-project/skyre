// name: Setting_fAIPursueDistanceLineOfSight_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fe58 is the setting "fAIPursueDistanceLineOfSight")
#include "types/SettingInit.h"
extern "C" char Setting_fAIPursueDistanceLineOfSight[];
extern "C" void dtor_1417506c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027d40() throw(...) {
    AddSetting<GameSettings>(Setting_fAIPursueDistanceLineOfSight);
    crt_atexit(dtor_1417506c0);
}
