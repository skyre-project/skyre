// name: Setting_fVATSStealthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7aa0 is the setting "fVATSStealthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7aa0[];
extern "C" void dtor_14176b2e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052560() throw(...) {
    AddSetting<GameSettings>(fVATSStealthMult_Setting);
    crt_atexit(dtor_14176b2e0);
}
