// name: Setting_fStaminaPowerBashBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bd8 is the setting "fStaminaPowerBashBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7bd8[];
extern "C" void dtor_141769f80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050660() throw(...) {
    AddSetting<GameSettings>(fStaminaPowerBashBase_Setting);
    crt_atexit(dtor_141769f80);
}
