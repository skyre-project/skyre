// name: Setting_fMagicTelekinesisDualCastDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3a0 is the setting "fMagicTelekinesisDualCastDamageMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab3a0[];
extern "C" void dtor_141778bc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067680() throw(...) {
    AddSetting<GameSettings>(desc_1420ab3a0);
    atexit(dtor_141778bc0);
}
