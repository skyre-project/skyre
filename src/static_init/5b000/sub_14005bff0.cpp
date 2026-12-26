// name: Setting_fMoveWeightMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3e0 is the setting "fMoveWeightMin")
#include "types/SettingInit.h"
extern "C" char g_1420aa3e0[];
extern "C" void dtor_1417715f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bff0() throw(...) {
    AddSetting<GameSettings>(g_1420aa3e0);
    atexit(dtor_1417715f0);
}
