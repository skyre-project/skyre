// name: Setting_fDamageArmConditionMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7110 is the setting "fDamageArmConditionMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7110[];
extern "C" void dtor_141765d90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049ce0() throw(...) {
    AddSetting<GameSettings>(fDamageArmConditionMult_Setting);
    crt_atexit(dtor_141765d90);
}
