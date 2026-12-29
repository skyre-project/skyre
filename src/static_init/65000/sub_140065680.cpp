// name: Setting_fMagicCloudAreaMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab040 is the setting "fMagicCloudAreaMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab040[];
extern "C" void dtor_1417777c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065680() throw(...) {
    AddSetting<GameSettings>(fMagicCloudAreaMin_Setting);
    crt_atexit(dtor_1417777c0);
}
