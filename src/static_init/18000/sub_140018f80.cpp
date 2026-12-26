// name: Setting_fStaggerDaggerAR_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b480 is the setting "fStaggerDaggerAR")
#include "types/SettingInit.h"
extern "C" char DAT_14207b480[];
extern "C" void Setting_fStaggerDaggerAR_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018f80() throw(...) {
    AddSetting<GameSettings>(DAT_14207b480);
    crt_atexit(Setting_fStaggerDaggerAR_AtExit);
}
