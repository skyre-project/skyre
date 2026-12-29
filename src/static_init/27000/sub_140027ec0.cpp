// name: Setting_fAIShoutMinAimSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0698 is the setting "fAIShoutMinAimSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0698[];
extern "C" void dtor_1417507b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027ec0() throw(...) {
    AddSetting<GameSettings>(fAIShoutMinAimSeconds_Setting);
    crt_atexit(dtor_1417507b0);
}
