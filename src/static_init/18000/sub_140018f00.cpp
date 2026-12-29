// name: Setting_fStaggerBowAR_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b4c8 is the setting "fStaggerBowAR")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4c8[];
extern "C" void Setting_fStaggerBowAR_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018f00() throw(...) {
    AddSetting<GameSettings>(fStaggerBowAR_Setting);
    crt_atexit(Setting_fStaggerBowAR_AtExit);
}
