// name: Setting_fSneakAmbushTargetMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fab0 is the setting "fSneakAmbushTargetMod")
#include "types/SettingInit.h"
extern "C" char desc_14209fab0[];
extern "C" void dtor_141755760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fe40() throw(...) {
    AddSetting<GameSettings>(desc_14209fab0);
    atexit(dtor_141755760);
}
