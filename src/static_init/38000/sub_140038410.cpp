// name: Setting_fCombatCoverWaitTimeMid_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2660 is the setting "fCombatCoverWaitTimeMid")
#include "types/SettingInit.h"
extern "C" char desc_1420a2660[];
extern "C" void dtor_14175ada0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038410() throw(...) {
    AddSetting<GameSettings>(desc_1420a2660);
    atexit(dtor_14175ada0);
}
