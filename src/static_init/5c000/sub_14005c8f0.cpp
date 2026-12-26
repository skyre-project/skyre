// name: Setting_fPartialPickVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa908 is the setting "fPartialPickVeryHard")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickVeryHard[];
extern "C" void dtor_141771b90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c8f0() throw(...) {
    AddSetting<GameSettings>(Setting_fPartialPickVeryHard);
    atexit(dtor_141771b90);
}
