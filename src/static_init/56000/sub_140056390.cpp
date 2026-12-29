// name: Setting_sNormalWeaponsResisted_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6798 is the setting "sNormalWeaponsResisted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6798[];
extern "C" void dtor_14176dc20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140056390() throw(...) {
    AddSetting<GameSettings>(sNormalWeaponsResisted_Setting);
    crt_atexit(dtor_14176dc20);
}
