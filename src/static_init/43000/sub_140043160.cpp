// name: Setting_fAIMeleeWeaponMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4368 is the setting "fAIMeleeWeaponMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4368[];
extern "C" void dtor_141761a60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043160() throw(...) {
    AddSetting<GameSettings>(desc_1420a4368);
    atexit(dtor_141761a60);
}
