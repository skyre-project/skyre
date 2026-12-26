// name: Setting_fPersAdmireAggr_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f98 is the setting "fPersAdmireAggr")
#include "types/SettingInit.h"
extern "C" char g_1420a7f98[];
extern "C" void dtor_141771e60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005cd70() throw(...) {
    AddSetting<GameSettings>(g_1420a7f98);
    atexit(dtor_141771e60);
}
