// name: Setting_fResetTransitSoundRotationSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aec10 is the setting "fResetTransitSoundRotationSpeed")
#include "types/SettingInit.h"
extern "C" char desc_1420aec10[];
extern "C" void dtor_14177abf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a8f0() throw(...) {
    AddSetting<GameSettings>(desc_1420aec10);
    atexit(dtor_14177abf0);
}
