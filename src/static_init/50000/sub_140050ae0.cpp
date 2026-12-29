// name: Setting_fVATSCamTransRBRampDown_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5628 is the setting "fVATSCamTransRBRampDown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5628[];
extern "C" void dtor_14176a250();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050ae0() throw(...) {
    AddSetting<GameSettings>(fVATSCamTransRBRampDown_Setting);
    crt_atexit(dtor_14176a250);
}
