// name: Setting_fTrackEyeZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0418 is the setting "fTrackEyeZ")
#include "types/SettingInit.h"
extern "C" char desc_1420b0418[];
extern "C" void dtor_141789a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fb50() throw(...) {
    AddSetting<GameSettings>(desc_1420b0418);
    atexit(dtor_141789a80);
}
