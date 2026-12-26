// name: Setting_fMagicLightForwardOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab160 is the setting "fMagicLightForwardOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420ab160[];
extern "C" void dtor_1417783f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066a00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab160);
    atexit(dtor_1417783f0);
}
