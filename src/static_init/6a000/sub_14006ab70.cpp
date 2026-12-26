// name: Setting_fStatsRotationRampTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb08 is the setting "fStatsRotationRampTime")
#include "types/SettingInit.h"
extern "C" char desc_1420aeb08[];
extern "C" void dtor_14177ad80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006ab70() throw(...) {
    AddSetting<GameSettings>(desc_1420aeb08);
    atexit(dtor_14177ad80);
}
