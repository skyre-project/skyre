// name: Setting_fSweetSpotVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa860 is the setting "fSweetSpotVeryHard")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotVeryHard[];
extern "C" void dtor_141774750();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060ef0() throw(...) {
    AddSetting<GameSettings>(Setting_fSweetSpotVeryHard);
    atexit(dtor_141774750);
}
