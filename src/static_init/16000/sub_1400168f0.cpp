// name: Setting_fMinAmmoWeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a978 is the setting "fMinAmmoWeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a978[];
extern "C" void Setting_fMinAmmoWeight_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400168f0() throw(...) {
    AddSetting<GameSettings>(fMinAmmoWeight_Setting);
    crt_atexit(Setting_fMinAmmoWeight_AtExit);
}
