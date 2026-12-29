// name: Setting_fVATSCamTransRBDownStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5640 is the setting "fVATSCamTransRBDownStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5640[];
extern "C" void dtor_14176a200();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050a60() throw(...) {
    AddSetting<GameSettings>(fVATSCamTransRBDownStart_Setting);
    crt_atexit(dtor_14176a200);
}
