// name: Setting_fAISpectatorThreatDistRanged_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0230 is the setting "fAISpectatorThreatDistRanged")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0230[];
extern "C" void dtor_141750cb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400286c0() throw(...) {
    AddSetting<GameSettings>(fAISpectatorThreatDistRanged_Setting);
    crt_atexit(dtor_141750cb0);
}
