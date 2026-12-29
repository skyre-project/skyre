// name: Setting_fBribeMoralityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f6a8 is the setting "fBribeMoralityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f6a8[];
extern "C" void dtor_1417516b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400296c0() throw(...) {
    AddSetting<GameSettings>(fBribeMoralityMult_Setting);
    crt_atexit(dtor_1417516b0);
}
