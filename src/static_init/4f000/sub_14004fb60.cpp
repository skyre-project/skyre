// name: Setting_fStaggerBlockAttackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a61c8 is the setting "fStaggerBlockAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61c8[];
extern "C" void dtor_1417698a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fb60() throw(...) {
    AddSetting<GameSettings>(fStaggerBlockAttackMult_Setting);
    crt_atexit(dtor_1417698a0);
}
