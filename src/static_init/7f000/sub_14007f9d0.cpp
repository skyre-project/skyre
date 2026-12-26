// name: Setting_fTrackDeadZoneXY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0430 is the setting "fTrackDeadZoneXY")
#include "types/SettingInit.h"
extern "C" char desc_1420b0430[];
extern "C" void dtor_141789990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f9d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0430);
    atexit(dtor_141789990);
}
