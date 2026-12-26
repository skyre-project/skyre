// name: Setting_fPhysicsDamage3Mass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6af8 is the setting "fPhysicsDamage3Mass")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6af8[];
extern "C" void dtor_141768900();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e260() throw(...) {
    AddSetting<GameSettings>(DAT_1420a6af8);
    crt_atexit(dtor_141768900);
}
