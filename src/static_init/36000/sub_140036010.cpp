// name: Setting_fCombatBackoffChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ec8 is the setting "fCombatBackoffChance")
#include "types/SettingInit.h"
extern "C" char desc_1420a1ec8[];
extern "C" void dtor_141759720();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036010() throw(...) {
    AddSetting<GameSettings>(desc_1420a1ec8);
    atexit(dtor_141759720);
}
