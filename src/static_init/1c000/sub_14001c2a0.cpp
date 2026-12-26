// name: Setting_fVATSCameraDollyTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bea0 is the setting "fVATSCameraDollyTime")
#include "types/SettingInit.h"
extern "C" char DAT_14207bea0[];
extern "C" void Setting_fVATSCameraDollyTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001c2a0() throw(...) {
    AddSetting<GameSettings>(DAT_14207bea0);
    crt_atexit(Setting_fVATSCameraDollyTime_AtExit);
}
