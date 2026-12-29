// name: Setting_fProjectileKnockMultClutter_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6438 is the setting "fProjectileKnockMultClutter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6438[];
extern "C" void dtor_1417691c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f060() throw(...) {
    AddSetting<GameSettings>(fProjectileKnockMultClutter_Setting);
    crt_atexit(dtor_1417691c0);
}
