// name: Setting_fVATSCamTransRBStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5610 is the setting "fVATSCamTransRBStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5610[];
extern "C" void dtor_14176a2f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050be0() throw(...) {
    AddSetting<GameSettings>(fVATSCamTransRBStart_Setting);
    crt_atexit(dtor_14176a2f0);
}
