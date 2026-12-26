// name: Setting_fMagicTrackingLimit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4c0 is the setting "fMagicTrackingLimit")
#include "types/SettingInit.h"
extern "C" char desc_1420ab4c0[];
extern "C" void dtor_141778fd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067d00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab4c0);
    atexit(dtor_141778fd0);
}
