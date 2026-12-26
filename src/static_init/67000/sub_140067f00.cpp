// name: Setting_fMagicTrackingMultFog_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab520 is the setting "fMagicTrackingMultFog")
#include "types/SettingInit.h"
extern "C" char desc_1420ab520[];
extern "C" void dtor_141779110();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140067f00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab520);
    atexit(dtor_141779110);
}
