// name: Setting_fMagicTrackingLimitComplex_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4d8 is the setting "fMagicTrackingLimitComplex")
#include "types/SettingInit.h"
extern "C" char desc_1420ab4d8[];
extern "C" void dtor_141779020();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067d80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab4d8);
    atexit(dtor_141779020);
}
