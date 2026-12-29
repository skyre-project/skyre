// name: Setting_fStaggerAttackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a60a8 is the setting "fStaggerAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a60a8[];
extern "C" void dtor_141769800();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fa60() throw(...) {
    AddSetting<GameSettings>(fStaggerAttackMult_Setting);
    crt_atexit(dtor_141769800);
}
