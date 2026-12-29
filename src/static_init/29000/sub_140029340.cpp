// name: Setting_fBleedoutCheck_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a13e8 is the setting "fBleedoutCheck")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a13e8[];
extern "C" void dtor_141751480();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029340() throw(...) {
    AddSetting<GameSettings>(fBleedoutCheck_Setting);
    crt_atexit(dtor_141751480);
}
