// name: Setting_fVATSCameraCutAwayDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bed0 is the setting "fVATSCameraCutAwayDistance")
#include "types/SettingInit.h"
extern "C" char DAT_14207bed0[];
extern "C" void Setting_fVATSCameraCutAwayDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001c1a0() throw(...) {
    AddSetting<GameSettings>(DAT_14207bed0);
    crt_atexit(Setting_fVATSCameraCutAwayDistance_AtExit);
}
