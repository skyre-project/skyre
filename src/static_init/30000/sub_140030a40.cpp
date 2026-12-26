// name: Setting_fSneakSoundLosMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ebc8 is the setting "fSneakSoundLosMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ebc8[];
extern "C" void dtor_141755ee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030a40() throw(...) {
    AddSetting<GameSettings>(desc_14209ebc8);
    atexit(dtor_141755ee0);
}
