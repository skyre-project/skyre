// name: Setting_fMagicNightEyeAmbient_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab448 is the setting "fMagicNightEyeAmbient")
#include "types/SettingInit.h"
extern "C" char desc_1420ab448[];
extern "C" void dtor_141778530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066c00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab448);
    atexit(dtor_141778530);
}
