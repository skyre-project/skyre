// name: Setting_fEssentialHealthPercentReGain_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ab0 is the setting "fEssentialHealthPercentReGain")
#include "types/SettingInit.h"
extern "C" char Setting_fEssentialHealthPercentReGain[];
extern "C" void dtor_14176fa20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059370() throw(...) {
    AddSetting<GameSettings>(Setting_fEssentialHealthPercentReGain);
    atexit(dtor_14176fa20);
}
