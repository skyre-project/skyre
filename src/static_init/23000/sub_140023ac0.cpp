// name: Setting_fPrecipWindMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e558 is the setting "fPrecipWindMult")
#include "types/SettingInit.h"
extern "C" char g_14209e558[];
extern "C" void dtor_14174e040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140023ac0() throw(...) {
    AddSetting<GameSettings>(g_14209e558);
    atexit(dtor_14174e040);
}
