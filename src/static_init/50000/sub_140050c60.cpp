// name: Setting_fVATSCamTransRBStrengthCap_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a55e0 is the setting "fVATSCamTransRBStrengthCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55e0[];
extern "C" void dtor_14176a340();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050c60() throw(...) {
    AddSetting<GameSettings>(fVATSCamTransRBStrengthCap_Setting);
    crt_atexit(dtor_14176a340);
}
