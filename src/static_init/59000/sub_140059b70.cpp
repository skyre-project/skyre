// name: Setting_fGameplayImpulseMultBiped_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e70 is the setting "fGameplayImpulseMultBiped")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e70[];
extern "C" void dtor_14176ff20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059b70() throw(...) {
    AddSetting<GameSettings>(fGameplayImpulseMultBiped_Setting);
    atexit(dtor_14176ff20);
}
