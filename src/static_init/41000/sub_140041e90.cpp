// name: Setting_fCombatThreatAnticipateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3788 is the setting "fCombatThreatAnticipateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3788[];
extern "C" void dtor_141760e30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041e90() throw(...) {
    AddSetting<GameSettings>(desc_1420a3788);
    atexit(dtor_141760e30);
}
