// name: Setting_fDetectEventSneakDistanceVeryLoud_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209efb8 is the setting "fDetectEventSneakDistanceVeryLoud")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209efb8[];
extern "C" void dtor_141751f70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a4c0() throw(...) {
    AddSetting<GameSettings>(fDetectEventSneakDistanceVeryLoud_Setting);
    crt_atexit(dtor_141751f70);
}
