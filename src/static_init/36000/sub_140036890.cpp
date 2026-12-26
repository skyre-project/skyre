// name: Setting_fCombatBlockTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a90 is the setting "fCombatBlockTimeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1a90[];
extern "C" void dtor_141759c70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036890() throw(...) {
    AddSetting<GameSettings>(desc_1420a1a90);
    atexit(dtor_141759c70);
}
