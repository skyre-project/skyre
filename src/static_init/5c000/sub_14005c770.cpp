// name: Setting_fPartialPickEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8c0 is the setting "fPartialPickEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickEasy[];
extern "C" void dtor_141771aa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c770() throw(...) {
    AddSetting<GameSettings>(Setting_fPartialPickEasy);
    atexit(dtor_141771aa0);
}
