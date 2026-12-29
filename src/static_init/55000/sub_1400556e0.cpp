// name: Setting_iMessTorsoExplodeChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c30 is the setting "iMessTorsoExplodeChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c30[];
extern "C" void dtor_14176d310();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400556e0() throw(...) {
    AddSetting<GameSettings>(iMessTorsoExplodeChance_Setting);
    crt_atexit(dtor_14176d310);
}
