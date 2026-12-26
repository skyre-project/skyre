// name: Setting_fKnockbackDamageBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a72a8 is the setting "fKnockbackDamageBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a72a8[];
extern "C" void dtor_141767e10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d0e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a72a8);
    atexit(dtor_141767e10);
}
