// name: Setting_fGameplayImpulseMultClutter_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ea0 is the setting "fGameplayImpulseMultClutter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ea0[];
extern "C" void dtor_14176ff70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059bf0() throw(...) {
    AddSetting<GameSettings>(fGameplayImpulseMultClutter_Setting);
    atexit(dtor_14176ff70);
}
