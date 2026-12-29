// name: Setting_fTrackXY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b03b8 is the setting "fTrackXY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b03b8[];
extern "C" void dtor_141789cb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fed0() throw(...) {
    AddSetting<GameSettings>(fTrackXY_Setting);
    crt_atexit(dtor_141789cb0);
}
