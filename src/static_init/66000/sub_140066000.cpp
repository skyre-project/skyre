// name: Setting_fMagicDualCastingTimeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abb80 is the setting "fMagicDualCastingTimeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420abb80[];
extern "C" void dtor_141777db0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066000() throw(...) {
    AddSetting<GameSettings>(DAT_1420abb80);
    crt_atexit(dtor_141777db0);
}
