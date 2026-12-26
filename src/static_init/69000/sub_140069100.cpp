// name: Setting_fSummonDistanceCheckThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aba00 is the setting "fSummonDistanceCheckThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420aba00[];
extern "C" void dtor_141779c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069100() throw(...) {
    AddSetting<GameSettings>(desc_1420aba00);
    atexit(dtor_141779c50);
}
