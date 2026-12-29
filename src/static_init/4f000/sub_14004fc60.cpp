// name: Setting_fStaggerBlockAttackShieldMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a61f8 is the setting "fStaggerBlockAttackShieldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61f8[];
extern "C" void dtor_141769940();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fc60() throw(...) {
    AddSetting<GameSettings>(fStaggerBlockAttackShieldMult_Setting);
    crt_atexit(dtor_141769940);
}
