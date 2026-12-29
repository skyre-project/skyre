// name: Setting_fGameplayImpulseMultTrap_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e58 is the setting "fGameplayImpulseMultTrap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e58[];
extern "C" void dtor_141770060();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059d70() throw(...) {
    AddSetting<GameSettings>(fGameplayImpulseMultTrap_Setting);
    atexit(dtor_141770060);
}
