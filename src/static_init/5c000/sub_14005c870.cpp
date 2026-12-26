// name: Setting_fPartialPickVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8a8 is the setting "fPartialPickVeryEasy")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickVeryEasy[];
extern "C" void dtor_141771b40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c870() throw(...) {
    AddSetting<GameSettings>(Setting_fPartialPickVeryEasy);
    atexit(dtor_141771b40);
}
