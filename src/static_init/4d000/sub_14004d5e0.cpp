// name: Setting_fKnockdownDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7248 is the setting "fKnockdownDamageMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7248[];
extern "C" void dtor_141768130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d5e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7248);
    atexit(dtor_141768130);
}
