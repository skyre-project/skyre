// name: Setting_fMoveFlyWalkMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa470 is the setting "fMoveFlyWalkMult")
#include "types/SettingInit.h"
extern "C" char g_1420aa470[];
extern "C" void dtor_1417714b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bdf0() throw(...) {
    AddSetting<GameSettings>(g_1420aa470);
    atexit(dtor_1417714b0);
}
