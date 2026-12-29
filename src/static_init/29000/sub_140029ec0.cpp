// name: Setting_fCrimeFavorMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f408 is the setting "fCrimeFavorMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f408[];
extern "C" void dtor_141751bb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029ec0() throw(...) {
    AddSetting<GameSettings>(fCrimeFavorMult_Setting);
    crt_atexit(dtor_141751bb0);
}
