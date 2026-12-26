// name: Setting_fSecundaSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209e6b8 is the setting "fSecundaSpeed")
#include "types/SettingInit.h"
extern "C" char g_14209e6b8[];
extern "C" void dtor_14174e980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140024e80() throw(...) {
    AddSetting<GameSettings>(g_14209e6b8);
    atexit(dtor_14174e980);
}
