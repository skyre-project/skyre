// name: Setting_fMoveCharRunBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4a0 is the setting "fMoveCharRunBase")
#include "types/SettingInit.h"
extern "C" char g_1420aa4a0[];
extern "C" void dtor_141771320();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bb70() throw(...) {
    AddSetting<GameSettings>(g_1420aa4a0);
    atexit(dtor_141771320);
}
