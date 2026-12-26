// name: Setting_fAiAcquirePickBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f780 is the setting "fAiAcquirePickBase")
#include "types/SettingInit.h"
extern "C" char DAT_14209f780[];
extern "C" void dtor_141751250();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028fc0() throw(...) {
    AddSetting<GameSettings>(DAT_14209f780);
    crt_atexit(dtor_141751250);
}
