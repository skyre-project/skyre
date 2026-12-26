// name: Setting_sJourneyman_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7a8 is the setting "sJourneyman")
#include "types/SettingInit.h"
extern "C" char Setting_sJourneyman[];
extern "C" void dtor_141780b90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073070() throw(...) {
    AddSetting<GameSettings>(Setting_sJourneyman);
    crt_atexit(dtor_141780b90);
}
