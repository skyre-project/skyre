// name: Setting_fCombatAttackChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1748 is the setting "fCombatAttackChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1748[];
extern "C" void dtor_141759450();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035b90() throw(...) {
    AddSetting<GameSettings>(desc_1420a1748);
    atexit(dtor_141759450);
}
