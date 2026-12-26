// name: Setting_fNPCGeneticVariation_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209c8a0 is the setting "fNPCGeneticVariation")
#include "types/SettingInit.h"
extern "C" char DAT_14209c8a0[];
extern "C" void Setting_fNPCGeneticVariation_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001faf0() throw(...) {
    AddSetting<GameSettings>(DAT_14209c8a0);
    crt_atexit(Setting_fNPCGeneticVariation_AtExit);
}
