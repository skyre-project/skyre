// name: Setting_fSecundaAngleFadeEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e688 is the setting "fSecundaAngleFadeEnd")
#include "types/SettingInit.h"
extern "C" char g_14209e688[];
extern "C" void dtor_14174e890();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024d00() throw(...) {
    AddSetting<GameSettings>(g_14209e688);
    atexit(dtor_14174e890);
}
