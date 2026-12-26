// name: Setting_fMoveSprintMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4b8 is the setting "fMoveSprintMult")
#include "types/SettingInit.h"
extern "C" char g_1420aa4b8[];
extern "C" void dtor_141771500();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005be70() throw(...) {
    AddSetting<GameSettings>(g_1420aa4b8);
    atexit(dtor_141771500);
}
