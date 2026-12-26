// name: Setting_fPhysicsDamage1Mass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ac8 is the setting "fPhysicsDamage1Mass")
#include "types/SettingInit.h"
extern "C" char desc_1420a6ac8[];
extern "C" void dtor_1417687c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e060() throw(...) {
    AddSetting<GameSettings>(desc_1420a6ac8);
    atexit(dtor_1417687c0);
}
