// name: Setting_fCrimeDispAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8df0 is the setting "fCrimeDispAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8df0[];
extern "C" void dtor_14176ecb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057df0() throw(...) {
    AddSetting<GameSettings>(fCrimeDispAttack_Setting);
    atexit(dtor_14176ecb0);
}
