// name: Setting_fPhysicsDamageSpeedBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b58 is the setting "fPhysicsDamageSpeedBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b58[];
extern "C" void dtor_141768950();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e2e0() throw(...) {
    AddSetting<GameSettings>(fPhysicsDamageSpeedBase_Setting);
    crt_atexit(dtor_141768950);
}
