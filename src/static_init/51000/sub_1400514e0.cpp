// name: Setting_fVATSGrenadeTargetMelee_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ad0 is the setting "fVATSGrenadeTargetMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ad0[];
extern "C" void dtor_14176a890();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400514e0() throw(...) {
    AddSetting<GameSettings>(fVATSGrenadeTargetMelee_Setting);
    crt_atexit(dtor_14176a890);
}
