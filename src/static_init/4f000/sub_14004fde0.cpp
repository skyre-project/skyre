// name: Setting_fStaggerBlockingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6168 is the setting "fStaggerBlockingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6168[];
extern "C" void dtor_141769a30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fde0() throw(...) {
    AddSetting<GameSettings>(fStaggerBlockingMult_Setting);
    crt_atexit(dtor_141769a30);
}
