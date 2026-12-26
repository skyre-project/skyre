// name: Setting_fTrackFudgeZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0478 is the setting "fTrackFudgeZ")
#include "types/SettingInit.h"
extern "C" char desc_1420b0478[];
extern "C" void dtor_141789b20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fc50() throw(...) {
    AddSetting<GameSettings>(desc_1420b0478);
    atexit(dtor_141789b20);
}
