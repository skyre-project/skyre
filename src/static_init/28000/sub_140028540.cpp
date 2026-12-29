// name: Setting_fAISpectatorThreatDistExplosion_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0248 is the setting "fAISpectatorThreatDistExplosion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0248[];
extern "C" void dtor_141750bc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028540() throw(...) {
    AddSetting<GameSettings>(fAISpectatorThreatDistExplosion_Setting);
    crt_atexit(dtor_141750bc0);
}
