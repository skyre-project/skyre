// name: Setting_fStaggerMaxDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fa8 is the setting "fStaggerMaxDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6fa8[];
extern "C" void dtor_141769bc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050060() throw(...) {
    AddSetting<GameSettings>(fStaggerMaxDuration_Setting);
    crt_atexit(dtor_141769bc0);
}
