// name: Setting_fSecundaZOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e6d0 is the setting "fSecundaZOffset")
#include "types/SettingInit.h"
extern "C" char g_14209e6d0[];
extern "C" void dtor_14174e9d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024f00() throw(...) {
    AddSetting<GameSettings>(g_14209e6d0);
    atexit(dtor_14174e9d0);
}
