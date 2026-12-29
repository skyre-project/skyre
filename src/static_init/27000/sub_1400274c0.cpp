// name: Setting_fAIInteriorSpectatorDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0200 is the setting "fAIInteriorSpectatorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0200[];
extern "C" void dtor_141750170();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400274c0() throw(...) {
    AddSetting<GameSettings>(fAIInteriorSpectatorDistance_Setting);
    crt_atexit(dtor_141750170);
}
