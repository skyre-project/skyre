// name: Setting_fTrackMinZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b03d0 is the setting "fTrackMinZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b03d0[];
extern "C" void dtor_141789c10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fdd0() throw(...) {
    AddSetting<GameSettings>(fTrackMinZ_Setting);
    crt_atexit(dtor_141789c10);
}
