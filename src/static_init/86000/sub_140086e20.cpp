// name: Setting_sCrimeTypeAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c18 is the setting "sCrimeTypeAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2c18[];
extern "C" void dtor_14178cc40();
extern "C" int atexit(void (*)());

extern "C" void sub_140086e20() throw(...) {
    AddSetting<GameSettings>(sCrimeTypeAttack_Setting);
    atexit(dtor_14178cc40);
}
