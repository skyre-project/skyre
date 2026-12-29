// name: Setting_sLackRequiredPerkToImproveMagical_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afe28 is the setting "sLackRequiredPerkToImproveMagical")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afe28[];
extern "C" void dtor_141780e10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400733f0() throw(...) {
    AddSetting<GameSettings>(sLackRequiredPerkToImproveMagical_Setting);
    crt_atexit(dtor_141780e10);
}
