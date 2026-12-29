// name: Setting_fFavorRequestRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f5d0 is the setting "fFavorRequestRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f5d0[];
extern "C" void dtor_141752d30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002bac0() throw(...) {
    AddSetting<GameSettings>(fFavorRequestRadius_Setting);
    crt_atexit(dtor_141752d30);
}
