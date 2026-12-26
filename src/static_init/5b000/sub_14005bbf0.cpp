// name: Setting_fMoveCharWalkBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa440 is the setting "fMoveCharWalkBase")
#include "types/SettingInit.h"
extern "C" char g_1420aa440[];
extern "C" void dtor_141771370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005bbf0() throw(...) {
    AddSetting<GameSettings>(g_1420aa440);
    atexit(dtor_141771370);
}
