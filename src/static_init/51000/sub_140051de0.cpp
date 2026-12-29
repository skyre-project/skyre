// name: Setting_fVATSPlayerDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5658 is the setting "fVATSPlayerDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5658[];
extern "C" void dtor_14176ae30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051de0() throw(...) {
    AddSetting<GameSettings>(fVATSPlayerDamageMult_Setting);
    crt_atexit(dtor_14176ae30);
}
