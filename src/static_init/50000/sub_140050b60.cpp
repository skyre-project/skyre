// name: Setting_fVATSCamTransRBRampup_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a55f8 is the setting "fVATSCamTransRBRampup")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55f8[];
extern "C" void dtor_14176a2a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050b60() throw(...) {
    AddSetting<GameSettings>(fVATSCamTransRBRampup_Setting);
    crt_atexit(dtor_14176a2a0);
}
