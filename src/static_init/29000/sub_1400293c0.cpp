// name: Setting_fBleedoutDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a13a0 is the setting "fBleedoutDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a13a0[];
extern "C" void dtor_1417514d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400293c0() throw(...) {
    AddSetting<GameSettings>(fBleedoutDefault_Setting);
    crt_atexit(dtor_1417514d0);
}
