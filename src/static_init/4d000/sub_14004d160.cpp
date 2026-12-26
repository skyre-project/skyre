// name: Setting_fKnockbackDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a72c0 is the setting "fKnockbackDamageMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a72c0[];
extern "C" void dtor_141767e60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004d160() throw(...) {
    AddSetting<GameSettings>(desc_1420a72c0);
    atexit(dtor_141767e60);
}
