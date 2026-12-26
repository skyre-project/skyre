// name: Setting_fMoveWeightMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3f8 is the setting "fMoveWeightMax")
#include "types/SettingInit.h"
extern "C" char g_1420aa3f8[];
extern "C" void dtor_1417715a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bf70() throw(...) {
    AddSetting<GameSettings>(g_1420aa3f8);
    atexit(dtor_1417715a0);
}
