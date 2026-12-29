// name: Setting_fVATSCameraDollyMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207beb8 is the setting "fVATSCameraDollyMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207beb8[];
extern "C" void Setting_fVATSCameraDollyMin_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14001c220() throw(...) {
    AddSetting<GameSettings>(fVATSCameraDollyMin_Setting);
    crt_atexit(Setting_fVATSCameraDollyMin_AtExit);
}
