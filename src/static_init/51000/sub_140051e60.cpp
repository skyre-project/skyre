// name: Setting_fVATSPlayerMagicTimeSlowdownMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a54c0 is the setting "fVATSPlayerMagicTimeSlowdownMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a54c0[];
extern "C" void dtor_14176ae80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051e60() throw(...) {
    AddSetting<GameSettings>(fVATSPlayerMagicTimeSlowdownMult_Setting);
    crt_atexit(dtor_14176ae80);
}
