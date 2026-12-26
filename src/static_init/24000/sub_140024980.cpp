// name: Setting_fMasserAngleFadeEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e5f8 is the setting "fMasserAngleFadeEnd")
#include "types/SettingInit.h"
extern "C" char g_14209e5f8[];
extern "C" void dtor_14174e660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024980() throw(...) {
    AddSetting<GameSettings>(g_14209e5f8);
    atexit(dtor_14174e660);
}
