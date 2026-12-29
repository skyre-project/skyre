// name: Setting_fVATSHitChanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a79e0 is the setting "fVATSHitChanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a79e0[];
extern "C" void dtor_14176a930();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400515e0() throw(...) {
    AddSetting<GameSettings>(fVATSHitChanceMult_Setting);
    crt_atexit(dtor_14176a930);
}
