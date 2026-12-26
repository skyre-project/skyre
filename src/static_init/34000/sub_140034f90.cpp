// name: Setting_fCombatAnticipateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a15b0 is the setting "fCombatAnticipateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a15b0[];
extern "C" void dtor_141758cd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034f90() throw(...) {
    AddSetting<GameSettings>(desc_1420a15b0);
    atexit(dtor_141758cd0);
}
