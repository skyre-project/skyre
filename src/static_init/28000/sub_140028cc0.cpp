// name: Setting_fActorAlertSoundTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eec8 is the setting "fActorAlertSoundTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eec8[];
extern "C" void dtor_141751070();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028cc0() throw(...) {
    AddSetting<GameSettings>(fActorAlertSoundTimer_Setting);
    crt_atexit(dtor_141751070);
}
