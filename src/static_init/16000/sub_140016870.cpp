// name: Setting_fDefAmmoWeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a990 is the setting "fDefAmmoWeight")
#include "types/SettingInit.h"
extern "C" char DAT_14207a990[];
extern "C" void Setting_fDefAmmoWeight_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140016870() throw(...) {
    AddSetting<GameSettings>(DAT_14207a990);
    crt_atexit(Setting_fDefAmmoWeight_AtExit);
}
