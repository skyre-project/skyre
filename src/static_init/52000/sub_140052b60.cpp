// name: Setting_fVATSTargetRotateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a62a0 is the setting "fVATSTargetRotateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a62a0[];
extern "C" void dtor_14176b6a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052b60() throw(...) {
    AddSetting<GameSettings>(fVATSTargetRotateMult_Setting);
    crt_atexit(dtor_14176b6a0);
}
