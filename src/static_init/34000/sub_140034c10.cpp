// name: Setting_fCombatAimMeleeHighPriorityUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a30f8 is the setting "fCombatAimMeleeHighPriorityUpdateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a30f8[];
extern "C" void dtor_141758aa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034c10() throw(...) {
    AddSetting<GameSettings>(desc_1420a30f8);
    atexit(dtor_141758aa0);
}
