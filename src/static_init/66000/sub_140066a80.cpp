// name: Setting_fMagicLightHeightOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab178 is the setting "fMagicLightHeightOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420ab178[];
extern "C" void dtor_141778440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066a80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab178);
    atexit(dtor_141778440);
}
