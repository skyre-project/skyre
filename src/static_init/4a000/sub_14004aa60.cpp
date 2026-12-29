// name: Setting_fDeathForceMassBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a75d8 is the setting "fDeathForceMassBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a75d8[];
extern "C" void dtor_141766600();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004aa60() throw(...) {
    AddSetting<GameSettings>(fDeathForceMassBase_Setting);
    crt_atexit(dtor_141766600);
}
