// name: Setting_fFavorRequestPickDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f5e8 is the setting "fFavorRequestPickDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fFavorRequestPickDistance[];
extern "C" void dtor_141752ce0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ba40() throw(...) {
    AddSetting<GameSettings>(Setting_fFavorRequestPickDistance);
    crt_atexit(dtor_141752ce0);
}
