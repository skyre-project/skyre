// name: Setting_fPartialPickHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa8f0 is the setting "fPartialPickHard")
#include "types/SettingInit.h"
extern "C" char Setting_fPartialPickHard[];
extern "C" void dtor_141771af0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c7f0() throw(...) {
    AddSetting<GameSettings>(Setting_fPartialPickHard);
    atexit(dtor_141771af0);
}
