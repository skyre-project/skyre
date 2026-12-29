// name: Setting_fStaggerMassOffsetMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ea8 is the setting "fStaggerMassOffsetMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ea8[];
extern "C" void dtor_141769b70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ffe0() throw(...) {
    AddSetting<GameSettings>(fStaggerMassOffsetMult_Setting);
    crt_atexit(dtor_141769b70);
}
