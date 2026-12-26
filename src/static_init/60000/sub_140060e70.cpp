// name: Setting_fSweetSpotVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa800 is the setting "fSweetSpotVeryEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotVeryEasy[];
extern "C" void dtor_141774700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060e70() throw(...) {
    AddSetting<GameSettings>(Setting_fSweetSpotVeryEasy);
    atexit(dtor_141774700);
}
