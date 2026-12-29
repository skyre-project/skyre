// name: Setting_fStaggerPlayerMassMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ec0 is the setting "fStaggerPlayerMassMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ec0[];
extern "C" void dtor_141769c60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050160() throw(...) {
    AddSetting<GameSettings>(fStaggerPlayerMassMult_Setting);
    crt_atexit(dtor_141769c60);
}
