// name: Setting_fDamageSneakAttackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a70e0 is the setting "fDamageSneakAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a70e0[];
extern "C" void dtor_141766060();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a160() throw(...) {
    AddSetting<GameSettings>(fDamageSneakAttackMult_Setting);
    crt_atexit(dtor_141766060);
}
