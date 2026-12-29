// name: Setting_fStaggerShieldMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6120 is the setting "fStaggerShieldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6120[];
extern "C" void dtor_141769d50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400502e0() throw(...) {
    AddSetting<GameSettings>(fStaggerShieldMult_Setting);
    crt_atexit(dtor_141769d50);
}
