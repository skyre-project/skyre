// name: Setting_fActorArmorDesirabilityDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8838 is the setting "fActorArmorDesirabilityDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8838[];
extern "C" void dtor_14176dd10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400564f0() throw(...) {
    AddSetting<GameSettings>(fActorArmorDesirabilityDamageMult_Setting);
    crt_atexit(dtor_14176dd10);
}
