// name: Setting_fDetectionLOSDistanceAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f0a8 is the setting "fDetectionLOSDistanceAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f0a8[];
extern "C" void dtor_141752150();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a7c0() throw(...) {
    AddSetting<GameSettings>(fDetectionLOSDistanceAngle_Setting);
    crt_atexit(dtor_141752150);
}
