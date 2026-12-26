// name: Setting_fCombatBlockChanceWeaponMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a30 is the setting "fCombatBlockChanceWeaponMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1a30[];
extern "C" void dtor_141759a90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036590() throw(...) {
    AddSetting<GameSettings>(desc_1420a1a30);
    atexit(dtor_141759a90);
}
