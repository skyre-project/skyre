// name: Setting_fCombatBlockAttackChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a19b8 is the setting "fCombatBlockAttackChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a19b8[];
extern "C" void dtor_1417598b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036290() throw(...) {
    AddSetting<GameSettings>(desc_1420a19b8);
    atexit(dtor_1417598b0);
}
