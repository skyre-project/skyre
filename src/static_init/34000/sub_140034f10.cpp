// name: Setting_fCombatAimTrackTargetUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a30c8 is the setting "fCombatAimTrackTargetUpdateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a30c8[];
extern "C" void dtor_141758c80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034f10() throw(...) {
    AddSetting<GameSettings>(desc_1420a30c8);
    atexit(dtor_141758c80);
}
