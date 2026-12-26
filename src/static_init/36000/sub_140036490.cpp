// name: Setting_fCombatBlockChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a18 is the setting "fCombatBlockChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1a18[];
extern "C" void dtor_1417599f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036490() throw(...) {
    AddSetting<GameSettings>(desc_1420a1a18);
    atexit(dtor_1417599f0);
}
