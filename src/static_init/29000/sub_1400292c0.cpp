// name: Setting_fBigBumpSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ef40 is the setting "fBigBumpSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ef40[];
extern "C" void dtor_141751430();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400292c0() throw(...) {
    AddSetting<GameSettings>(fBigBumpSpeed_Setting);
    crt_atexit(dtor_141751430);
}
