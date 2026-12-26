// name: Setting_fCombatAcquireWeaponFindAmmoDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4010 is the setting "fCombatAcquireWeaponFindAmmoDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a4010[];
extern "C" void dtor_141758280();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033f10() throw(...) {
    AddSetting<GameSettings>(desc_1420a4010);
    atexit(dtor_141758280);
}
