// name: Setting_fStatsRotationSpeedMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ada70 is the setting "fStatsRotationSpeedMax")
#include "types/SettingInit.h"
extern "C" char desc_1420ada70[];
extern "C" void dtor_14177add0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006abf0() throw(...) {
    AddSetting<GameSettings>(desc_1420ada70);
    atexit(dtor_14177add0);
}
