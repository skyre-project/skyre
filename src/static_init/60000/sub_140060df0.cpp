// name: Setting_fSweetSpotHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa848 is the setting "fSweetSpotHard")
#include "types/SettingInit.h"
extern "C" char Setting_fSweetSpotHard[];
extern "C" void dtor_1417746b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060df0() throw(...) {
    AddSetting<GameSettings>(Setting_fSweetSpotHard);
    atexit(dtor_1417746b0);
}
