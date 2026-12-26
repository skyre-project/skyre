// name: Setting_fKarmaModMurderingNonEvilNPC_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c68 is the setting "fKarmaModMurderingNonEvilNPC")
#include "types/SettingInit.h"
extern "C" char desc_1420a0c68[];
extern "C" void dtor_141753a00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cf40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0c68);
    atexit(dtor_141753a00);
}
