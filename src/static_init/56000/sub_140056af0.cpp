// name: Setting_fArmorWeightLightMaxMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8790 is the setting "fArmorWeightLightMaxMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8790[];
extern "C" void dtor_14176e0d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056af0() throw(...) {
    AddSetting<GameSettings>(fArmorWeightLightMaxMod_Setting);
    crt_atexit(dtor_14176e0d0);
}
