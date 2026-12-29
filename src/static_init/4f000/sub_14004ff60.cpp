// name: Setting_fStaggerMassOffsetBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e90 is the setting "fStaggerMassOffsetBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7e90[];
extern "C" void dtor_141769b20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ff60() throw(...) {
    AddSetting<GameSettings>(fStaggerMassOffsetBase_Setting);
    crt_atexit(dtor_141769b20);
}
