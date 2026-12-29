// name: Setting_fDamageArmConditionBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7128 is the setting "fDamageArmConditionBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7128[];
extern "C" void dtor_141765d40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049c60() throw(...) {
    AddSetting<GameSettings>(fDamageArmConditionBase_Setting);
    crt_atexit(dtor_141765d40);
}
