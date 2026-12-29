// name: Setting_fUnarmedDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a78a8 is the setting "fUnarmedDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a78a8[];
extern "C" void dtor_14176a110();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400508e0() throw(...) {
    AddSetting<GameSettings>(fUnarmedDamageMult_Setting);
    crt_atexit(dtor_14176a110);
}
