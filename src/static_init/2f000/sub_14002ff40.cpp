// name: Setting_fSneakCombatMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fa98 is the setting "fSneakCombatMod")
#include "types/SettingInit.h"
extern "C" char desc_14209fa98[];
extern "C" void dtor_141755800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ff40() throw(...) {
    AddSetting<GameSettings>(desc_14209fa98);
    atexit(dtor_141755800);
}
