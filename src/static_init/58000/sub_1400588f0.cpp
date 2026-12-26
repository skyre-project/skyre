// name: Setting_fDiffMultHPToPCE_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa590 is the setting "fDiffMultHPToPCE")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa590[];
extern "C" void dtor_14176f390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400588f0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aa590);
    atexit(dtor_14176f390);
}
