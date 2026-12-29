// name: Setting_fGameplayImpulseScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e40 is the setting "fGameplayImpulseScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9e40[];
extern "C" void dtor_1417700b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059df0() throw(...) {
    AddSetting<GameSettings>(fGameplayImpulseScale_Setting);
    atexit(dtor_1417700b0);
}
