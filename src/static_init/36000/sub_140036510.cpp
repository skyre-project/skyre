// name: Setting_fCombatBlockChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a00 is the setting "fCombatBlockChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1a00[];
extern "C" void dtor_141759a40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036510() throw(...) {
    AddSetting<GameSettings>(desc_1420a1a00);
    atexit(dtor_141759a40);
}
