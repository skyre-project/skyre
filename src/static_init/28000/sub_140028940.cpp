// name: Setting_fAIUseWeaponDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0638 is the setting "fAIUseWeaponDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0638[];
extern "C" void dtor_141750e40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028940() throw(...) {
    AddSetting<GameSettings>(fAIUseWeaponDistance_Setting);
    crt_atexit(dtor_141750e40);
}
