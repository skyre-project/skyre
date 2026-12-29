// name: Setting_fVATSSpreadMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a10 is the setting "fVATSSpreadMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a10[];
extern "C" void dtor_14176b290();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400524e0() throw(...) {
    AddSetting<GameSettings>(fVATSSpreadMult_Setting);
    crt_atexit(dtor_14176b290);
}
