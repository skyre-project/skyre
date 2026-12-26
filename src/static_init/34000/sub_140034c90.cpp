// name: Setting_fCombatAimMeleeUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a30e0 is the setting "fCombatAimMeleeUpdateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a30e0[];
extern "C" void dtor_141758af0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034c90() throw(...) {
    AddSetting<GameSettings>(desc_1420a30e0);
    atexit(dtor_141758af0);
}
