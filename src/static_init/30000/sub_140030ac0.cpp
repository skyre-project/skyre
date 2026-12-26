// name: Setting_fSneakSoundsMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ec28 is the setting "fSneakSoundsMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ec28[];
extern "C" void dtor_141755f30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030ac0() throw(...) {
    AddSetting<GameSettings>(desc_14209ec28);
    atexit(dtor_141755f30);
}
