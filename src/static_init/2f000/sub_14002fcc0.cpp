// name: Setting_fSneakActionMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eca0 is the setting "fSneakActionMult")
#include "types/SettingInit.h"
extern "C" char desc_14209eca0[];
extern "C" void dtor_141755670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fcc0() throw(...) {
    AddSetting<GameSettings>(desc_14209eca0);
    atexit(dtor_141755670);
}
