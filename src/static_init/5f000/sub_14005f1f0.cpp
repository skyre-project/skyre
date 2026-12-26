// name: Setting_fRepairMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9138 is the setting "fRepairMax")
#include "types/SettingInit.h"
extern "C" char g_1420a9138[];
extern "C" void dtor_141773530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f1f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9138);
    atexit(dtor_141773530);
}
