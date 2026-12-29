// name: Setting_fGameplayImpulseMultDebrisLarge_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ed0 is the setting "fGameplayImpulseMultDebrisLarge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ed0[];
extern "C" void dtor_14176ffc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059c70() throw(...) {
    AddSetting<GameSettings>(fGameplayImpulseMultDebrisLarge_Setting);
    atexit(dtor_14176ffc0);
}
