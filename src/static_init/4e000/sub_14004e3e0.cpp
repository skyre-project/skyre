// name: Setting_fPhysicsDamageSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b70 is the setting "fPhysicsDamageSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6b70[];
extern "C" void dtor_1417689f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e3e0() throw(...) {
    AddSetting<GameSettings>(fPhysicsDamageSpeedMult_Setting);
    crt_atexit(dtor_1417689f0);
}
