// name: Setting_fStaggerMassOffsetMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ea8 is the setting "fStaggerMassOffsetMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7ea8[];
extern "C" void dtor_141769b70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ffe0() throw(...) {
    AddSetting<GameSettings>(DAT_1420a7ea8);
    crt_atexit(dtor_141769b70);
}
