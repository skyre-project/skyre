// name: Setting_fCombatAcquireWeaponAvoidTargetRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4118 is the setting "fCombatAcquireWeaponAvoidTargetRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a4118[];
extern "C" void dtor_141758000();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033b10() throw(...) {
    AddSetting<GameSettings>(desc_1420a4118);
    atexit(dtor_141758000);
}
