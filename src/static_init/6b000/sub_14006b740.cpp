// name: Setting_iAttractModeIdleTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae598 is the setting "iAttractModeIdleTime")
#include "types/SettingInit.h"
extern "C" char desc_1420ae598[];
extern "C" void dtor_14177b500();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b740() throw(...) {
    AddSetting<GameSettings>(desc_1420ae598);
    atexit(dtor_14177b500);
}
