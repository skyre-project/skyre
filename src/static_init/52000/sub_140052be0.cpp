// name: Setting_fVATSTargetScanRotateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a62b8 is the setting "fVATSTargetScanRotateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a62b8[];
extern "C" void dtor_14176b6f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052be0() throw(...) {
    AddSetting<GameSettings>(fVATSTargetScanRotateMult_Setting);
    crt_atexit(dtor_14176b6f0);
}
