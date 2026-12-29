// name: Setting_sLackRequiredPerksToImprove_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afe10 is the setting "sLackRequiredPerksToImprove")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afe10[];
extern "C" void dtor_141780e60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073460() throw(...) {
    AddSetting<GameSettings>(sLackRequiredPerksToImprove_Setting);
    crt_atexit(dtor_141780e60);
}
