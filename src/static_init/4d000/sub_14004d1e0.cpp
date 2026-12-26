// name: Setting_fKnockbackForceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a72d8 is the setting "fKnockbackForceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a72d8[];
extern "C" void dtor_141767eb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d1e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a72d8);
    atexit(dtor_141767eb0);
}
