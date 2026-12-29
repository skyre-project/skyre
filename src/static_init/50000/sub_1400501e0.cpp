// name: Setting_fStaggerRecoilingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6198 is the setting "fStaggerRecoilingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6198[];
extern "C" void dtor_141769cb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400501e0() throw(...) {
    AddSetting<GameSettings>(fStaggerRecoilingMult_Setting);
    crt_atexit(dtor_141769cb0);
}
