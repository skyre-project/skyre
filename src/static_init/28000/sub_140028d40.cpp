// name: Setting_fActorAlphaFadeSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f240 is the setting "fActorAlphaFadeSeconds")
#include "types/SettingInit.h"
extern "C" char DAT_14209f240[];
extern "C" void dtor_1417510c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028d40() throw(...) {
    AddSetting<GameSettings>(DAT_14209f240);
    crt_atexit(dtor_1417510c0);
}
