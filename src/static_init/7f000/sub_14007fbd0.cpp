// name: Setting_fTrackFudgeXY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0460 is the setting "fTrackFudgeXY")
#include "types/SettingInit.h"
extern "C" char desc_1420b0460[];
extern "C" void dtor_141789ad0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fbd0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0460);
    atexit(dtor_141789ad0);
}
