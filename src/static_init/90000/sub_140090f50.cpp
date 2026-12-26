// name: Setting_fDragonMaxUpwardPitch_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b3ec8 is the setting "fDragonMaxUpwardPitch")
#include "types/SettingInit.h"
extern "C" char desc_1420b3ec8[];
extern "C" void dtor_141790990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090f50() throw(...) {
    AddSetting<GameSettings>(desc_1420b3ec8);
    atexit(dtor_141790990);
}
