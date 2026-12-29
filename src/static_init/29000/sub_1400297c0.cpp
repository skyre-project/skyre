// name: Setting_fBribeScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f660 is the setting "fBribeScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f660[];
extern "C" void dtor_141751750();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400297c0() throw(...) {
    AddSetting<GameSettings>(fBribeScale_Setting);
    crt_atexit(dtor_141751750);
}
