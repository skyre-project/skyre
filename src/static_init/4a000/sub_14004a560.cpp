// name: Setting_fDamageUnarmedPenalty_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a70f8 is the setting "fDamageUnarmedPenalty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a70f8[];
extern "C" void dtor_1417662e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a560() throw(...) {
    AddSetting<GameSettings>(fDamageUnarmedPenalty_Setting);
    crt_atexit(dtor_1417662e0);
}
