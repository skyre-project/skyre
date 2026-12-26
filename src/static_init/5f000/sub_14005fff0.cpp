// name: Setting_fSmithingArmorMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aab78 is the setting "fSmithingArmorMax")
#include "types/SettingInit.h"
extern "C" char g_1420aab78[];
extern "C" void dtor_141773df0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005fff0() throw(...) {
    AddSetting<GameSettings>(g_1420aab78);
    atexit(dtor_141773df0);
}
