// name: Setting_fGrenadeAgeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6048 is the setting "fGrenadeAgeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a6048[];
extern "C" void dtor_141766ce0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b560() throw(...) {
    AddSetting<GameSettings>(desc_1420a6048);
    atexit(dtor_141766ce0);
}
