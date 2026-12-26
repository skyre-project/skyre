// name: Setting_fMagicVACNoPartTargetedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8e0 is the setting "fMagicVACNoPartTargetedMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab8e0[];
extern "C" void dtor_1417791b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068000() throw(...) {
    AddSetting<GameSettings>(desc_1420ab8e0);
    atexit(dtor_1417791b0);
}
