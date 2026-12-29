// name: Setting_iCombatTargetPlayerSoftCap_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4548 is the setting "iCombatTargetPlayerSoftCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4548[];
extern "C" void dtor_14176d040();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400552f0() throw(...) {
    AddSetting<GameSettings>(iCombatTargetPlayerSoftCap_Setting);
    crt_atexit(dtor_14176d040);
}
