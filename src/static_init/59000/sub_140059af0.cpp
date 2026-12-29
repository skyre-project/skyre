// name: Setting_fGameplayImpulseMinMass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9eb8 is the setting "fGameplayImpulseMinMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9eb8[];
extern "C" void dtor_14176fed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059af0() throw(...) {
    AddSetting<GameSettings>(fGameplayImpulseMinMass_Setting);
    atexit(dtor_14176fed0);
}
