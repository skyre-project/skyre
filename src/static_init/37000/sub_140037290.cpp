// name: Setting_fCombatCircleChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1da8 is the setting "fCombatCircleChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1da8[];
extern "C" void dtor_14175a2b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037290() throw(...) {
    AddSetting<GameSettings>(desc_1420a1da8);
    atexit(dtor_14175a2b0);
}
