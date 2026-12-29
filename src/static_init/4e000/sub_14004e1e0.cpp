// name: Setting_fPhysicsDamage3Damage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b40 is the setting "fPhysicsDamage3Damage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b40[];
extern "C" void dtor_1417688b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e1e0() throw(...) {
    AddSetting<GameSettings>(fPhysicsDamage3Damage_Setting);
    crt_atexit(dtor_1417688b0);
}
