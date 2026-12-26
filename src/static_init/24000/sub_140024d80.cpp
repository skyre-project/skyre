// name: Setting_fSecundaAngleFadeStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e670 is the setting "fSecundaAngleFadeStart")
#include "types/SettingInit.h"
extern "C" char g_14209e670[];
extern "C" void dtor_14174e8e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024d80() throw(...) {
    AddSetting<GameSettings>(g_14209e670);
    atexit(dtor_14174e8e0);
}
