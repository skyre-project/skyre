// name: Setting_fMagicTelekinesiDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab310 is the setting "fMagicTelekinesiDistanceMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab310[];
extern "C" void dtor_1417788f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067200() throw(...) {
    AddSetting<GameSettings>(desc_1420ab310);
    atexit(dtor_1417788f0);
}
