// name: Setting_fDiffMultXPH_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa6b0 is the setting "fDiffMultXPH")
#include "types/SettingInit.h"
extern "C" char g_1420aa6b0[];
extern "C" void dtor_141771780();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c270() throw(...) {
    AddSetting<GameSettings>(g_1420aa6b0);
    atexit(dtor_141771780);
}
