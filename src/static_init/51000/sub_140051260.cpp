// name: Setting_fVATSGrenadeRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b18 is the setting "fVATSGrenadeRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b18[];
extern "C" void dtor_14176a700();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051260() throw(...) {
    AddSetting<GameSettings>(fVATSGrenadeRangeMult_Setting);
    crt_atexit(dtor_14176a700);
}
