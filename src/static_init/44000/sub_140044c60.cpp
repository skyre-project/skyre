// name: Setting_fBloodSplatterCountRandomMargin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e70 is the setting "fBloodSplatterCountRandomMargin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e70[];
extern "C" void dtor_141762b40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044c60() throw(...) {
    AddSetting<GameSettings>(fBloodSplatterCountRandomMargin_Setting);
    crt_atexit(dtor_141762b40);
}
