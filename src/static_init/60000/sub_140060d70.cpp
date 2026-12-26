// name: Setting_fSweetSpotEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa818 is the setting "fSweetSpotEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotEasy[];
extern "C" void dtor_141774660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060d70() throw(...) {
    AddSetting<GameSettings>(Setting_fSweetSpotEasy);
    atexit(dtor_141774660);
}
