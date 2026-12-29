// name: Setting_fVATSGrenadeSuccessExplodeTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5700 is the setting "fVATSGrenadeSuccessExplodeTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5700[];
extern "C" void dtor_14176a7a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051360() throw(...) {
    AddSetting<GameSettings>(fVATSGrenadeSuccessExplodeTimer_Setting);
    crt_atexit(dtor_14176a7a0);
}
