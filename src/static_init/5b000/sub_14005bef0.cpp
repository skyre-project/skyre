// name: Setting_fMoveSwimMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa458 is the setting "fMoveSwimMult")
#include "types/SettingInit.h"
extern "C" char g_1420aa458[];
extern "C" void dtor_141771550();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bef0() throw(...) {
    AddSetting<GameSettings>(g_1420aa458);
    atexit(dtor_141771550);
}
