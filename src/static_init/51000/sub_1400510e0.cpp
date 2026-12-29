// name: Setting_fVATSGrenadeChanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b00 is the setting "fVATSGrenadeChanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b00[];
extern "C" void dtor_14176a610();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400510e0() throw(...) {
    AddSetting<GameSettings>(fVATSGrenadeChanceMult_Setting);
    crt_atexit(dtor_14176a610);
}
