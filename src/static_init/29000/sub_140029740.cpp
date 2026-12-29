// name: Setting_fBribeNPCLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f648 is the setting "fBribeNPCLevelMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f648[];
extern "C" void dtor_141751700();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029740() throw(...) {
    AddSetting<GameSettings>(fBribeNPCLevelMult_Setting);
    crt_atexit(dtor_141751700);
}
