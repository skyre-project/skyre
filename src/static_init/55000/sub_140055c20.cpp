// name: Setting_iStaggerAttackChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6078 is the setting "iStaggerAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6078[];
extern "C" void dtor_14176d6d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055c20() throw(...) {
    AddSetting<GameSettings>(iStaggerAttackChance_Setting);
    crt_atexit(dtor_14176d6d0);
}
