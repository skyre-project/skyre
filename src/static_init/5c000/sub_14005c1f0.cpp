// name: Setting_fDiffMultXPVH_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa698 is the setting "fDiffMultXPVH")
#include "types/SettingInit.h"
extern "C" char g_1420aa698[];
extern "C" void dtor_141771730();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c1f0() throw(...) {
    AddSetting<GameSettings>(g_1420aa698);
    atexit(dtor_141771730);
}
