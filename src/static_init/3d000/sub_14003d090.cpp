// name: Setting_fCombatMagicDefaultShortDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a38 is the setting "fCombatMagicDefaultShortDuration")
#include "types/SettingInit.h"
extern "C" char g_1420a2a38[];
extern "C" void dtor_14175dd70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d090() throw(...) {
    AddSetting<GameSettings>(g_1420a2a38);
    atexit(dtor_14175dd70);
}
