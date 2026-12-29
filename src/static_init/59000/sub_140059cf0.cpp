// name: Setting_fGameplayImpulseMultProp_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e88 is the setting "fGameplayImpulseMultProp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e88[];
extern "C" void dtor_141770010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059cf0() throw(...) {
    AddSetting<GameSettings>(fGameplayImpulseMultProp_Setting);
    atexit(dtor_141770010);
}
